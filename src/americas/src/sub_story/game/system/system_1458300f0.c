#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458300f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint128_t sub_1458300f0(struct class_14653ad30 *a1)
{
    uint128_t v1;
    uint64_t v2, v5;
    float v3, v4, v6;

    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)), 56,   &v1);
    if (0.0f > as_f32((uint32_t)v1)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = a1->f0x1bc_f32;
        v4 = a1->f0x1c0_f32;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v4 - v3) * 3.051851e-5f, v3);
        if ((a1->f0x1d4_8 & 8) == 0) {
            v1 = (uint128_t)as_u32(v6);
        } else {
            v1 = (uint128_t)as_u32(v6 * 0.75f);
        }
    }
    return v1;
}
