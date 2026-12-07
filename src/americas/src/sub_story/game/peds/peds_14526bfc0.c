#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526bfc0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_14526bfc0(struct s_14526bfc0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v14, v17;
    struct s_14526bfc0_32 *v16;
    struct s_14526bfc0_33 *v38;
    struct s_14526bfc0_34 *v39;
    uint128_t local_f8;

    v1 = (void *)a6;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a5;
    v5 = (void *)a7;
    *(uint128_t *)v5 = 0;
    v6 = a1->f0x8b_8;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        local_f8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = 0;
        v12 = 0;
        v10 = 0;
        v9 = 0;
        v11 = 0;
        v7 = 0;
        v8 = 0;
        v13 = 0;
        v15 = 0;
        do {
            v16 = (struct s_14526bfc0_32 *)sub_145165400();
            v17 = v16->f0x8_64 + *(uint16_u *)((void *)a1 + (v14 << 1) + 112) * v16->f0x14_32;
            v18 = *(uint128_t *)(v17 + 64);
            v19 = *(uint128_t *)v17;
            v20 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v21 = (uint32_t)v20;
            v22 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            v28 = *(uint32_u *)(v17 + 80);
            v29 = *(uint32_u *)(v17 + 84);
            v30 = *(uint32_u *)(v17 + 88);
            v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7))), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v18)));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            if (__builtin_expect(!!(v_fcmp_olt32x4(*(uint128_t *)a2, v36) == 0), 0)) {
                v37 = *(uint128_t *)(v17 + 16);
            } else {
                v37 = *(uint128_t *)(v17 + 16);
                v12 = v_fadd32x4(v31, v12);
                v10 = v_fmuladd32x4(v19, v36, v10);
                v9 = v_fadd32x4(v9, v36);
                v11 = v_fmuladd32x4(v37, v36, v11);
            }
            v7 = v_fadd32x4(v7, v19);
            v8 = v_fadd32x4(v8, v37);
            v13 = v_fadd32x4(v13, v18);
            v14 = v14 + 1;
            v15 = v_fmax_x86_32x4(v15, v_shuffle32x4(v19, v19, 3, 3, 7, 7));
            *(uint128_t *)v5 = v15;
        } while (v6 != v14);
        v38 = (struct s_14526bfc0_33 *)sub_145165400();
        *(uint16_u *)v3 = *(uint16_u *)(v38->f0x8_64 + a1->f0x70_16 * v38->f0x14_32 + 240);
        v39 = (struct s_14526bfc0_34 *)sub_145165400();
        *(uint16_u *)v2 = *(uint16_u *)(v39->f0x8_64 + a1->f0x70_16 * v39->f0x14_32 + 242);
    }
    v40 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v6);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = rcpps(v41);
    v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
    *(uint128_t *)a4 = v_fmul32x4(v7, v43);
    *(uint128_t *)v4 = v_fmul32x4(v8, v43);
    v44 = v_fcmp_olt32x4(*(uint128_t *)a2, v9);
    if (__builtin_expect(!!(v44 == 0), 0)) {
        *(uint128_t *)v1 = v_fmul32x4(v13, v43);
        *(uint128_t *)a3 = 0;
    } else {
        v45 = rcpps(v9);
        v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
        *(uint128_t *)a4 = v_fmul32x4(v46, v10);
        *(uint128_t *)v4 = v_fmul32x4(v11, v46);
        *(uint128_t *)a3 = v12;
        *(uint128_t *)v1 = v_fmul32x4(v46, v12);
    }
    return v44 != 0;
}
