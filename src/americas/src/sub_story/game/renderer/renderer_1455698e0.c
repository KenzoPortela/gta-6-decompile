#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"

void sub_1455698e0(struct s_1455698e0_0 *a1, uint64_t a2, struct s_1455698e0_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5, v8;
    uint16_t v6, v9, v12, v15;
    uint64_t v7, v10, v11, v14, v16, v17;
    uint32_t v13;
    uint8_t local_b0[128];

    v1 = *(uint128_t *)a10;
    v2 = *(uint128_t *)a9;
    v3 = *(uint128_t *)a8;
    v4 = *(uint128_t *)a7;
    *(uint128_u *)&local_b0[104] = 0;
    *(uint64_u *)&local_b0[120] = 0;
    v5 = a6;
    *(uint32_u *)&local_b0[64] = a3->f0x0_32;
    *(uint32_u *)&local_b0[72] = a3->f0x4_32;
    *(uint32_u *)&local_b0[80] = a3->f0x8_32;
    *(uint32_u *)&local_b0[88] = a3->f0x10_32;
    *(uint32_u *)&local_b0[96] = a3->f0xc_32;
    *(uint32_u *)&local_b0[68] = a3->f0x20_32;
    *(uint32_u *)&local_b0[76] = a3->f0x24_32;
    *(uint32_u *)&local_b0[84] = a3->f0x28_32;
    *(uint32_u *)&local_b0[92] = a3->f0x30_32;
    *(uint32_u *)&local_b0[100] = a3->f0x2c_32;
    if (v5 != 0) {
        *(uint32_u *)&local_b0[104] = a3->f0x14_32;
        *(uint32_u *)&local_b0[112] = a3->f0x18_32;
        *(uint32_u *)&local_b0[108] = a3->f0x34_32;
        *(uint32_u *)&local_b0[116] = a3->f0x38_32;
    }
    v6 = *(uint16_u *)&g_147b9a406;
    *(uint64_u *)local_b0 = v4;
    *(uint32_u *)&local_b0[8] = (uint32_t)(v4 >> 64);
    *(uint32_u *)&local_b0[12] = 0;
    *(uint64_u *)&local_b0[16] = v3;
    *(uint32_u *)&local_b0[24] = (uint32_t)(v3 >> 64);
    *(uint32_u *)&local_b0[28] = 0;
    *(uint64_u *)&local_b0[32] = v2;
    *(uint32_u *)&local_b0[40] = (uint32_t)(v2 >> 64);
    *(uint32_u *)&local_b0[44] = 0;
    *(uint64_u *)&local_b0[48] = v1;
    *(uint32_u *)&local_b0[56] = (uint32_t)(v1 >> 64);
    *(uint32_u *)&local_b0[60] = 0;
    *(uint32_u *)&local_b0[120] = a4 != 0;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        sub_144da8e20(a1, v6, sub_144e3d460(a1, v6, local_b0, 128));
        *(uint16_u *)((void *)a1 + (v7 << 1) + 0x70c0) = 0;
    }
    v8 = a5;
    v9 = *(uint16_u *)&g_147b9a408;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = (uint64_t)a1 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != a2) {
            *(uint64_u *)v11 = a2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(a1, v9, 0);
            *(uint16_u *)((void *)a1 + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (v8 == 0) {
        v12 = *(uint16_u *)&g_147b9a40a;
        if (((v12 == 0) | (a4 == 0)) != 0) {
            return;
        }
        v13 = v12;
        v14 = v12;
    } else {
        if (a4 == 0) {
            return;
        }
        v15 = *(uint16_u *)&g_147b9a40c;
        if (v15 == 0) {
            return;
        }
        v13 = v15;
        v14 = v15;
    }
    v16 = v13 >> 2;
    v17 = (uint64_t)a1 + (v16 << 3) + 64;
    if (*(uint64_u *)v17 == a4) {
        return;
    }
    *(uint64_u *)v17 = a4;
    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
    sub_144d9dcb0(a1, v14, 0);
    *(uint16_u *)((void *)a1 + (v16 << 1) + 0x6200) = 0;
    return;
}
