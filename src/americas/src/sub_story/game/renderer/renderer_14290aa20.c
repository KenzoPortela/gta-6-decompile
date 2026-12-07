#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a210.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14290aa20(uint128_t a1, float a2, struct s_14290aa20_2 *a3)
{
    float v1;
    struct s_14290aa20_34 *v2;
    struct s_14290aa20_35 *v3;
    uint128_t v4;
    uint32_t v5, v6;
    uint16_t v7, v9;
    uint64_t v8, v10, v11, v12;
    uint8_t local_88[80];

    if ((uint8_t)sub_140118b80(a3) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (float)*(int32_u *)&g_1499fecfc;
    *(uint64_u *)&local_88[68] = 0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_88[76] = 0;
    *(uint32_u *)local_88 = a1;
    *(float_u *)&local_88[4] = a2;
    v3 = (struct s_14290aa20_35 *)v2->f0x12a8_64;
    *(float_u *)&local_88[8] = 1440.0f / v1;
    *(uint64_u *)&local_88[12] = v_fmul32x4(v_shuffle32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.0005f), 0, 32), 0, 4, 2, 3), (uint128_t)a3->f0x8_64);
    v4 = *(uint128_t *)((void *)a3 + 16);
    *(uint64_u *)&local_88[20] = v4;
    *(uint32_u *)&local_88[28] = (uint32_t)(v4 >> 64);
    *(uint32_u *)&local_88[32] = a3->f0x68_32;
    *(uint32_u *)&local_88[36] = a3->f0x20_32;
    *(uint32_u *)&local_88[40] = a3->f0x2c_32;
    *(uint32_u *)&local_88[44] = a3->f0x34_8;
    if (a3->f0x60_8 != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = 0;
    }
    *(uint32_u *)&local_88[48] = v5;
    *(uint32_u *)&local_88[52] = a3->f0x30_32;
    *(uint32_u *)&local_88[56] = a3->f0x4_32;
    if (a3->f0x24_8 != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    *(uint32_u *)&local_88[60] = v6;
    *(uint32_u *)&local_88[64] = a3->f0x28_32;
    v7 = *(uint16_u *)&g_149164e3a;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        sub_144da8e20(v3, v7, sub_144e3d460(v3, v7, local_88, 80));
        *(uint16_u *)((void *)v3 + (v8 << 1) + 0x70c0) = 0;
    }
    v9 = *(uint16_u *)&g_149164e38;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = *(uint64_u *)(*(uint64_u *)&g_149164e40 + 40);
        v12 = (uint64_t)v3 + (v10 << 3) + 64;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v3, v9, 0);
            *(uint16_u *)((void *)v3 + (v10 << 1) + 0x6200) = 0;
        }
    }
    return;
}
