#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14172d6a0(struct s_14172d6b0_0 *a1)
{
    return sub_14172d6b0(a1);
}

int32_t sub_14172d6b0(struct s_14172d6b0_0 *a1)
{
    uint64_t v1, v3, v11;
    float v2, v8, v13, v26;
    uint32_t v4, v7, v12, v29;
    uint8_t v5, v6, v9, v27, v28, v30, v31;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_47a8[112];
    uint8_t local_358[688];

    __chkstk();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x5c_f32;
    *(float_u *)&local_47a8[68] = v2;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(float_u *)&local_47a8[84] = v2 * 3.051851e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
    v4 = a1->f0x38_32;
    *(uint32_u *)&local_47a8[88] = (uint32_t)insert128(insert128(insert128((uint128_t)v4, (uint8_t)v4 >> 1, 8, 8), (uint8_t)v4 >> 2, 16, 8), (uint8_t)v4 >> 3, 24, 8) & 0x1010101;
    *(uint8_t *)&local_47a8[92] = ((uint8_t)v4 >> 4) & 1;
    *(uint8_t *)&local_47a8[93] = 1;
    v5 = a1->f0x90_8;
    *(uint32_u *)&local_47a8[94] = (uint32_t)pshufb(v_mul16x8(v_zext8to16x8((uint64_t)v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), u128(0x100010001000100, 0x10002000400080)), 0x7050301) & 0x1010101;
    *(uint8_t *)&local_47a8[98] = (v5 >> 5) & 1;
    *(uint8_t *)&local_47a8[99] = 1;
    *(uint8_t *)&local_47a8[104] = ((uint8_t)v4 >> 6) & 1;
    v6 = a1->f0x39_8 & 1;
    *(uint8_t *)&local_47a8[105] = v6;
    v7 = a1->f0x28_32;
    *(uint32_u *)&local_47a8[100] = v7;
    *(uint8_t *)&local_47a8[106] = (v5 >> 6) & 1;
    *(uint64_u *)&local_47a8[48] = a1->f0x80_64;
    *(uint32_u *)&local_47a8[56] = a1->f0x88_32;
    v8 = a1->f0x20_f32;
    *(uint8_t *)&local_47a8[107] = ((int8_t)v5 < 0) & (v8 > 0.0f);
    *(uint32_u *)&local_47a8[76] = a1->f0x60_32;
    *(uint32_u *)&local_47a8[80] = a1->f0x68_32;
    *(uint8_t *)&local_47a8[108] = v5 & 1;
    v9 = a1->f0x91_8;
    *(uint8_t *)&local_47a8[109] = v9 & 1;
    *(uint8_t *)&local_47a8[110] = (v9 >> 1) & 1;
    *(uint8_t *)&local_47a8[111] = a1->f0x92_8;
    v10 = *(uint128_t *)((void *)a1 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        *(uint64_u *)local_47a8 = v10;
        *(uint32_u *)&local_47a8[8] = (uint32_t)(v10 >> 64);
        if (a1->f0x58_8 == 1) {
            *(uint128_u *)&local_47a8[12] = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0.0f;
        } else {
            v14 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v10), 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0x3f800000);
            v20 = v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v19);
            v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v19);
            v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
            v23 = v_shuffle32x4(v_fadd32x4(v21, v22), v_fsub32x4(v22, v21), 0, 5, 2, 3);
            v24 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v19);
            v25 = (uint32_t)v20;
            *(uint128_u *)&local_47a8[12] = v_shuffle32x4(v19, v_fsub32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24), 0, 1, 2, 5);
            v11 = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
            v12 = v_shuffle64x2(v19, v19, 1, 2);
            v13 = as_f32((uint32_t)v24) + as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        }
        *(uint64_u *)&local_47a8[36] = v11;
        *(uint32_u *)&local_47a8[44] = v12;
        *(float_u *)&local_47a8[28] = v13;
        *(uint32_u *)&local_47a8[32] = v12;
        v26 = a1->f0x50_f32;
        *(float_u *)&local_47a8[60] = v26 * v26;
        *(uint32_u *)&local_47a8[64] = a1->f0x54_32;
    } else {
        *(uint32_u *)&local_47a8[60] = 0;
    }
    v27 = (uint8_t)v4 & 0x40;
    v28 = v27;
    if (v6 == 0) {
        v29 = 0;
    } else if (v27 == 0) {
        v28 = 0;
        v29 = 0;
    } else {
        v29 = (uint32_t)(v7 == 0) << 1;
    }
    v30 = ((uint8_t)v4 >> 5) & 1;
    v31 = (v9 >> 2) & 1;
    *(uint32_u *)&local_358[52] = 11;
    *(uint32_u *)&local_358[648] = 0;
    *(uint32_u *)local_358 = 0;
    *(uint32_u *)&local_358[40] = 0xbf800000;
    *(uint64_u *)&local_358[84] = 0;
    *(uint16_u *)&local_358[80] = 0;
    *(uint8_t *)&local_358[82] = 0;
    *(uint128_t *)&local_358[96] = 0;
    *(uint64_u *)&local_358[112] = 0xbf80000000000000;
    *(uint128_t *)&local_358[656] = 0;
    *(uint128_t *)&local_358[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_358[32] = a1->f0x34_32;
    *(uint32_u *)&local_358[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_358[56] = v29;
    *(uint64_u *)&local_358[128] = a1->f0x0_64;
    *(uint64_u *)&local_358[64] = (uint64_t)(((uint32_t)((int8_t)v4 > -1) << 26) | ((uint32_t)v28 << 19)) ^ 0x2000000;
    *(uint64_u *)&local_358[72] = a1->f0x2c_64;
    *(uint8_t *)&local_358[81] = v30;
    *(ptr_u *)&local_358[120] = local_47a8;
    *(uint32_u *)&local_358[44] = a1->f0x64_32;
    *(uint128_t *)&local_358[672] = *(uint128_t *)((void *)a1 + 112);
    *(uint8_t *)&local_358[60] = v31;
    *(uint32_u *)&local_358[48] = a1->f0x6c_32;
    return ((int32_t (*)(FD_ANYARGS))sub_1402b64e0)(local_358, ((uint64_t)v4 & 0xffffffffffffff00) | v30, ((uint64_t)v4 & 0xffffffffffffff00) | v31);
}
