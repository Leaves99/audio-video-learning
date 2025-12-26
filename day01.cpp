extern "C" {
#include <libavformat/avformat.h>
#include <libavutil/avutil.h>
}

#include <iostream>

int main() {
    av_log_set_level(AV_LOG_QUIET);
    std::cout << "✅ Day 1: FFmpeg C++ 环境验证成功！" << std::endl;
    std::cout << "FFmpeg 版本: " << av_version_info() << std::endl;
    return 0;
}
