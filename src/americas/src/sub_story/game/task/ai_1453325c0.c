#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2720.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a60.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_1453325c0(struct s_1453325c0_0 *a1, struct s_1453325c0_1 *a2, struct s_1453325c0_2 *a3)
{
    float v1, v17, v18;
    uint64_t v2, v6, v10, v20, v22, v23, v24, v25;
    uint32_t v3, v9, v16, v19;
    void *v4, *v5, *v7, *v8;
    uint128_t v11, v12, v15;
    bool v13, v14;
    struct s_1453325c0_32 *v21;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_23c[4];
    uint64_t local_238;
    uint8_t local_230[8];
    uint8_t local_228[252];
    uint8_t local_128[112];
    uint8_t local_b8[76];

    v1 = a2->f0x14_f32;
    v2 = a3->f0x0_64;
    v3 = a2->f0x10_32;
    v4 = (void *)a3->f0x8_64;
    v5 = (void *)a3->f0x10_64;
    v6 = a3->f0x28_64;
    v7 = (void *)a3->f0x20_64;
    v8 = (void *)a3->f0x18_64;
    v9 = a1->f0x20_32;
    v10 = v2 != 0 ? v2 : (uint64_t)local_23c;
    if ((int32_t)(a1->f0x28_32 - v9) >= 0 && (int32_t)(*(uint32_u *)&g_14abbef40 - a1->f0x2c_32) >= 0 && v6 == 0) {
        v11 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 80));
        v12 = v_fmul32x4(v11, v11);
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            if (v4 != NULL) {
                *(uint32_u *)v4 = a1->f0xc_32;
            }
            v13 = v7 != NULL;
            if (v13) {
                *(uint128_t *)v7 = *(uint128_t *)((void *)a1 + 64);
            }
            *(uint32_u *)v10 = a1->f0xc_32;
            sub_144f414d0(local_228);
            v14 = v8 != NULL;
            if (v14) {
                if (a1->f0x4_32 == 2) {
                    v15 = *(uint128_t *)((void *)a1 + 144);
                } else {
                    v15 = u128(0x3f800000, 0x0);
                }
                *(uint128_t *)v8 = v15;
            }
            *(uint128_t *)local_128 = *(uint128_t *)a2;
            *(uint32_u *)&local_128[52] = 0xccbebc20;
            *(uint64_u *)&local_128[64] = 0;
            *(uint64_u *)&local_128[72] = 0x3f800000;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[48] = *(uint32_u *)v10;
            v16 = a1->f0x8_32;
            *(uint32_u *)&local_128[16] = v16;
            *(uint128_t *)&local_128[32] = *(uint128_t *)((void *)a1 + 96);
            sub_145362750(local_b8);
            sub_1405f2720(local_228, -100000000.0f, v3, v16, a1->f0xc_32, v13, 0, v14, v14, local_128, 1, a1->f0x4_32, *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
            v17 = *(float_u *)&local_128[48];
            v18 = a1->f0x10_f32;
            if (v17 >= v18) {
                *(uint64_u *)&local_128[64] = 0;
                *(uint64_u *)&local_128[72] = 0x3f800000;
                *(uint32_u *)&local_128[88] = 0;
                v19 = as_u32(v18);
            } else {
                v19 = as_u32(v17);
            }
            *(uint32_u *)v10 = v19;
            if (v13) {
                *(uint128_t *)v7 = *(uint128_t *)&local_128[80];
            }
            if (v14) {
                *(uint128_t *)v8 = *(uint128_t *)&local_128[64];
            }
            if (v5 != NULL) {
                *(uint32_u *)v5 = a1->f0x10_32;
            }
            return (uint64_t)a1->f0x4_32;
        }
    }
    local_248 = (uint64_t)v7;
    local_250 = (uint64_t)v4;
    v20 = sub_145332a60(v9);
    v21 = (struct s_1453325c0_32 *)a2->f0x20_64;
    if (v21 != NULL) {
        *(v256_u *)local_228 = *(v256_u *)v21;
        *(uint128_t *)&local_228[32] = *(uint128_t *)((void *)v21 + 32);
        *(ptr_u *)&local_228[48] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_228[56] = *(uint128_u *)((void *)v21 + 56);
        *(uint64_u *)&local_228[72] = v21->f0x48_64;
        *(ptr_u *)&local_228[80] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_228[88] = *(uint128_u *)((void *)v21 + 88);
        *(uint64_u *)&local_228[104] = v21->f0x68_64;
        *(ptr_u *)&local_228[112] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_228[120] = *(uint128_u *)((void *)v21 + 120);
        *(uint64_u *)&local_228[136] = v21->f0x88_64;
        *(ptr_u *)&local_228[144] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_228[152] = *(uint128_u *)((void *)v21 + 152);
        *(uint64_u *)&local_228[168] = v21->f0xa8_64;
        *(ptr_u *)&local_228[176] = (void *)&g_14652cdc0;
        *(uint64_u *)&local_228[200] = v21->f0xc8_64;
        *(uint128_u *)&local_228[184] = *(uint128_u *)((void *)v21 + 184);
        *(ptr_u *)&local_228[208] = (void *)&g_14652cdc0;
        *(uint64_u *)&local_228[232] = v21->f0xe8_64;
        *(uint128_u *)&local_228[216] = *(uint128_u *)((void *)v21 + 216);
        *(uint64_u *)&local_228[240] = v21->f0xf0_64;
        *(uint32_u *)&local_228[248] = v21->f0xf8_32;
    } else {
        sub_144f414d0(local_228);
    }
    *(float_u *)local_230 = v1;
    *(uint32_u *)&local_b8[60] = 0xccbebc20;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[72] = 0;
    *(float_u *)&local_230[4] = v1;
    *(uint32_u *)&local_b8[16] = v3;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    *(ptr_u *)&local_b8[32] = local_228;
    *(ptr_u *)&local_b8[40] = a1;
    *(uint64_u *)&local_b8[24] = a2->f0x18_64;
    *(uint8_t *)&local_b8[56] = v20;
    *(uint16_u *)&local_b8[57] = 257;
    *(ptr_u *)&local_b8[48] = local_230;
    v22 = a1->f0xb8_64;
    *(uint128_u *)&local_128[25] = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[80] = 0;
    v23 = local_248;
    *(uint64_u *)local_128 = v10;
    *(ptr_u *)&local_128[48] = v5;
    *(ptr_u *)&local_128[64] = v8;
    local_238 = v22;
    v24 = local_250;
    *(uint64_u *)&local_128[72] = v23;
    *(uint64_u *)&local_128[24] = v6;
    *(uint64_u *)&local_128[8] = v24;
    *(ptr_u *)&local_128[56] = &local_238;
    v25 = sub_1400b47e0(local_b8, local_128);
    return v25;
}
