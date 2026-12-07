#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"

int8_t sub_1456cc2a0(struct s_1456cc2a0_0 *a1)
{
    uint32_t v1;
    float v2, v3, v6, v7;
    uint128_t v4;
    struct s_1456cc2a0_32 *v5;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 8) {
        if (v1 > 15) {
            return 0;
        }
        if (!(((uint32_t)0x8018 >> (v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v2 = a1->f0x29c_f32;
    v3 = a1->f0xd8_f32;
    if (v2 > 0.0f && v3 > v2) {
        return 0;
    }
    v4 = sub_1419a7010(v3, a1->f0x238_32);
    v5 = (struct s_1456cc2a0_32 *)a1->f0x168_64;
    if (v5 != NULL) {
        v6 = v5->f0xc_f32;
        if (v6 > 0.0f) {
            v5 = (struct s_1456cc2a0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
            if (v6 > as_f32((uint32_t)v4)) {
                return (uint64_t)v5;
            }
        }
    }
    if (v1 == 15) {
        v5 = (struct s_1456cc2a0_32 *)sub_145238e00(a1->f0x10_64);
        if (v5 != NULL && v5->f0x236_8 != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    }
    v7 = a1->f0x2bc_f32;
    if (!(v7 > 0.0f) || !(as_f32((uint32_t)v4) > v7)) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
