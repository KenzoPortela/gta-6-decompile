#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441980f0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

uint64_t class_1465b0180::vf12()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a958358 - this->f0x40_32;
    if (__builtin_expect(!!(v1 >= *(uint32_u *)(this->f0x70_64 + 80)), 0)) {
        return this->vt->vf13(this);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
