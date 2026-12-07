#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2ae0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1453cf7f0(uint64_t a1, int32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1453cf7f0_32 *v1;
    uint8_t v2, v11;
    uint64_t v3, v4, v5, v9, v12, v14;
    void *v6;
    uint128_t v7, v8, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    float v10, v20;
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_1453cf7f0_32 *)sub_1451e9270(a1, (uint32_t)a2);
    v2 = v1->f0x20_8;
    v3 = (uint64_t)v2 << 2;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_98 - v4;
    v6 = (void *)memset(v5, 0, v3);
    if (a3 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        v7 = 0;
        do {
            v6 = (void *)sub_1407b2ae0(*(uint64_u *)(a4 + (v9 << 3)), (uint32_t)a2);
            v10 = *(float_u *)(a6 + (v9 << 2));
            if (!(v10 > 0.0f)) goto continue_b7;
            v11 = *(uint8_t *)(v6 + 32);
            if (v11 != 0) {
                v12 = 0;
                do {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + (v12 << 1) + 12),   &v13);
                    v14 = v5 + (v12 << 2);
                    *(float_u *)v14 = f32_fma(v10, as_f32((uint32_t)v13), *(float_u *)v14);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + 2),   &v15);
            v8 = insert128(v8, as_u32(f32_fma(v10, as_f32((uint32_t)v15), as_f32((uint32_t)v8))), 0, 32);
            __unknown("unlifted vcvtph2ps mem=read",   v6,   &v16);
            v17 = v_fmul32x4(v7, v16);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v7 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0), v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16), v7);
        continue_b7:
            v9 = v9 + 1;
        } while (v9 != a3);
    }
    v19 = v_fmul32x4(v7, v7);
    v20 = as_f32(a5);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v7), u128(0x3f80000000000000, 0x0));
    __unknown("unlifted vcvtps2ph",   v24,   &v25);
    v1->f0x4_16 = v25;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v24, v24, 1, 1, 3, 3),   &v26);
    v1->f0x6_16 = v26;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v24, v24, 1, 2),   &v27);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v24, v24, 3, 3, 7, 7),   &v28);
    v1->f0x8_16 = v27;
    v1->f0xa_16 = v28;
    if (v2 != 0) {
        v6 = NULL;
        do {
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v5 + ((uint64_t)v6 << 2)),   &v29);
            *(uint16_u *)((void *)v1 + ((uint64_t)v6 << 1) + 12) = v29;
            v6 = v6 + 1;
        } while (v2 != (uint64_t)v6);
    }
    __unknown("unlifted vcvtps2ph",   v8,   &v30);
    v1->f0x2_16 = v30;
    __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v20, 0.0f), 1.0f),   &v31);
    v1->f0x0_16 = v31;
    return (uint64_t)v6;
}
