#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"

void sub_141adddf0(void *a1, struct s_141adddf0_1 *a2, uint64_t a3, int32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v8, v15, v16, v19, v28, v29, v30, v31, v32, v45;
    uint64_t v4, v5, v6, v7, v17, v20, v22, v23, v46, v47;
    float v9, v13, v21, v24, v25, v37, v39;
    uint8_t v10, v12, v14, v18, v42;
    uint128_t v11, v26, v27, v38, v40, v41, v43, v44;
    int32_t v33, v34, v35, v36;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_168[48] = a1;
    *(uint64_u *)&local_168[80] = a3;
    v1 = a4 + 1;
    v2 = a2->f0x138_32;
    v3 = (uint32_t)(a3 + 1) * v1;
    *(uint32_u *)&local_168[88] = v1;
    if (((uint8_t)v2 & 1) != 0) {
        v4 = sub_140f83f70(a2, v3);
    } else {
        v4 = ((v2 >> 2) & 0xff) * v3;
    }
    v5 = a5;
    v6 = ((uint64_t)((uint32_t)v4 + a2->f0x0_32) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)&local_198 - v6;
    *(uint32_u *)&local_168[104] = v3;
    sub_141420f10(a2, v3, 0);
    v8 = a2->f0x0_32;
    *(uint64_u *)&local_168[72] = v8;
    if (v8 != 0) {
        sub_140b69280(a2, v7);
    }
    v9 = (float)*(int32_u *)&local_168[80];
    v10 = a2->f0x104_8;
    v11 = *(uint64_u *)v5;
    v12 = a2->f0x108_8;
    *(uint64_u *)&local_168[72] = *(uint64_u *)&local_168[72] + v7;
    v13 = (float)a4;
    *(uint8_t *)&local_168[126] = v10;
    *(uint32_u *)&local_168[108] = a2->f0xd0_8;
    *(uint8_t *)&local_168[127] = v12;
    *(uint32_u *)&local_168[92] = (uint32_t)sub_14516db00(v12);
    v14 = a2->f0x10c_8;
    v15 = (r14 & 0xffffffffffffff00) | v14;
    *(uint32_u *)&local_168[112] = a2->f0xd4_8;
    *(uint64_u *)&local_168[8] = a2->f0x10_32 + v7;
    *(uint32_u *)&local_168[96] = (uint32_t)sub_14516db00(v14);
    v16 = a2->f0xd8_8;
    v17 = a2->f0x70_32;
    v18 = a2->f0x120_8;
    v19 = (v5 & 0xffffffffffffff00) | v18;
    *(ptr_u *)&local_168[56] = a2;
    *(uint64_u *)&local_168[64] = v7;
    *(uint32_u *)&local_168[116] = v16;
    v20 = a2->f0x20_32;
    *(uint64_u *)&local_168[24] = v17 + v7;
    v21 = 1.0f / v13;
    *(uint64_u *)&local_168[16] = v20 + v7;
    *(uint32_u *)&local_168[120] = a2->f0xec_8;
    *(float_u *)&local_168[100] = 1.0f / v9;
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(float_u *)&local_168[100];
        v25 = (float)(int32_t)v22;
        *(uint64_u *)&local_168[40] = v22;
        v26 = insert128(__clobbered_xmm4, as_u32(v25 * v24), 0, 32);
        v27 = insert128(__clobbered_xmm4, as_u32(f32_fma(-v24, v25, -0.0f)), 0, 32);
        v28 = *(uint32_u *)&local_168[120];
        v29 = *(uint32_u *)&local_168[116];
        v30 = *(uint32_u *)&local_168[112];
        v31 = *(uint32_u *)&local_168[108];
        *(uint64_u *)&local_168[32] = v23;
        v32 = 0;
        v33 = v31 * (uint32_t)v23;
        v34 = v30 * (uint32_t)v23;
        v35 = v29 * (uint32_t)v23;
        v36 = v28 * (uint32_t)v23;
        for (;;) {
            v37 = v21 * (float)(int32_t)v32;
            v38 = insert128(0x3f800000, as_u32(v37), 0, 32);
            v39 = v37 * 6.2831855f;
            v40 = sinf(v39);
            v41 = cosf(v39);
            v42 = *(uint8_t *)&local_168[126];
            v43 = v_shuffle32x4(v_shuffle32x4(v41, v40, 0, -1, 4, 3), v41, 0, 1, 2, 4);
            local_188 = v43;
            v44 = insert128(v_shuffle32x4(0, v40, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v41, v40, 0, 4, -1, -1), 64, 64);
            local_198 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v41, v26, 0, 4, 2, 3), v40, 0, 1, 4, 3), v41, 0, 1, 2, 4);
            local_178 = v44;
            *(uint64_u *)local_168 = v_fmul32x4(v11, v_shuffle32x4(v38, v27, 0, 4, 2, 3));
            if (v42 != 0) {
                sub_1411bdf50(&local_198, v33 + *(uint64_u *)&local_168[72], (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_168[126], 0);
            }
            if (*(uint32_u *)&local_168[92] == 10) {
                local_188 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v43, u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            if (*(uint8_t *)&local_168[127] != 0) {
                sub_1411bdf50(&local_188, v34 + *(uint64_u *)&local_168[8], (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_168[127], 0);
            }
            if (*(uint32_u *)&local_168[96] == 10) {
                local_178 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v44, u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            if (v14 != 0) {
                sub_1411bdf50(&local_178, v35 + *(uint64_u *)&local_168[16], v15, 0);
            }
            if (v18 != 0) {
                sub_1411bdf50(local_168, v36 + *(uint64_u *)&local_168[24], v19, 0);
            }
            v45 = v32 + 1;
            if (*(uint32_u *)&local_168[88] != v45) {
                v32 = v45;
                v33 = v33 + *(uint32_u *)&local_168[108];
                v34 = v34 + *(uint32_u *)&local_168[112];
                v35 = v35 + *(uint32_u *)&local_168[116];
                v36 = v36 + *(uint32_u *)&local_168[120];
            } else {
                break;
            }
        }
        v46 = *(uint64_u *)&local_168[40];
        v22 = (uint32_t)(v46 + 1);
        v23 = (uint32_t)(*(uint64_u *)&local_168[32] + v32 + 1);
    } while ((uint32_t)v46 != *(uint32_u *)&local_168[80]);
    v47 = sub_14582fa80(*(uint32_u *)&local_168[104], *(uint64_u *)&local_168[56], *(uint64_u *)&local_168[64]);
    *(uint64_u *)(*(uint64_u *)&local_168[48] + 8) = v47;
    return;
}
