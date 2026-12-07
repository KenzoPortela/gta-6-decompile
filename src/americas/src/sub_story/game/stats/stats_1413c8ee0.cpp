#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c8ee0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1413c8f30.h"

int32_t class_14662ba70::vf21()
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        v4 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)sub_1413c8f30(((struct s_140835770_34 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104)))));
            v3 = v3 + 8;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
