#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14210f4f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14210f4f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v12, v18, v20, v21, v22, v23, v24, v28, v29, v30, v31, v32, v33;
    uint64_t v7, v8, v9, v10, v14, v15, v16, v17, v25, v26, v27;
    struct s_14210f4f0_32 *v11;
    uint32_t v13;
    struct s_140851520_1 *v19;
    uint8_t local_a8[32];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    *(ptr_u *)&local_a8[24] = a3;
    if ((uint8_t)a1 == 0) {
        if (a1 == 0) {
            v1 = 0;
            v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v2);
            return;
        }
        v7 = a1;
        v8 = 0;
    } else {
        v9 = (uint32_t)(uint8_t)a1 << 4;
        __chkstk();
        v7 = a1;
        v8 = (uint64_t)local_a8 - v9;
    }
    v10 = v7 * 288 + (uint64_t)a2;
    v11 = *(ptr_u *)&g_14abbf348;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
    v13 = (uint32_t)(uint16_t)v12 | 0x10000;
    v14 = 0;
    v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v15 = v8;
    do {
        v16 = *(uint64_u *)(a2 + 48);
        v17 = v11->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
            v18 = 0;
        } else {
            v19 = *(ptr_u *)v17;
            if (v19 == NULL) {
                v18 = 0;
            } else {
                sub_140851520(local_a8, v19, v16, v13);
                v18 = *(uint128_t *)local_a8;
                v11 = *(ptr_u *)&g_14abbf348;
            }
        }
        a2 = a2 + 288;
        v14 = (uint32_t)v14 + 1;
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v2 = v_fmin_x86_32x4(v2, v24);
        *(uint128_t *)v15 = v_shuffle32x4(v18, v24, 0, 1, 2, 7);
        v15 = v15 + 16;
    } while ((uint64_t)a2 != v10);
    v25 = v14 << 4;
    v26 = 0;
    v1 = 0;
    do {
        v27 = v8 + v26;
        v28 = *(uint32_u *)(v27 + 12);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = rcpps(v29);
        v31 = v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
        v26 = v26 + 16;
        v33 = ~v31 & v_fmul32x4(v32, v2);
        v1 = v_fmuladd32x4(v_select32x4(v31, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v32, *(uint128_u *)v27)), v_fmul32x4(v33, v33), v1);
    } while (v25 != v26);
    a3 = *(ptr_u *)&local_a8[24];
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v2);
    return;
}
