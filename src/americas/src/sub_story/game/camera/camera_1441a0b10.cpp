#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a0b10.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

int8_t class_1465b16e0::vf5()
{
    if (__builtin_expect(!!(this->f0x30_64 != 0), 0)) {
        if (this->f0x20_64 != 0) {
            if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958358 - this->f0x48_32) > *(float_u *)(this->f0x58_64 + 32)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
