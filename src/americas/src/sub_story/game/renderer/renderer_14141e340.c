#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141e340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_14141e340(struct s_14141e340_0 *a1, void *a2, struct s_14141e340_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46;
    float v33;
    v256_t v47, v48, v49;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[192];

    v1 = a5;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
        v8 = rcpps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v2);
        v10 = *(uint128_t *)a4;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        v16 = rcpps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v10);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = rcpps(v23);
        *(uint128_t *)((void *)a1 + 16) = v_fmul32x4(v18, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
        *(uint128_t *)((void *)a1 + 32) = v17;
        *(uint128_t *)((void *)a1 + 48) = v9;
        if (a1->f0x0_32 != 1) goto L_b6;
    } else {
        if (a1->f0x0_32 != 1) {
            v25 = *(uint128_t *)a3;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = rcpps(v30);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v25);
            v33 = a3->f0x4_f32;
            if (f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) > 0.95f) {
                v34 = 0x3f800000;
            } else {
                v34 = u128(0x8000000080000000, 0xbf80000080000000);
            }
            v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v37 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 1, 2, 4, 7)));
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
            v43 = rcpps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v37);
            *(uint128_t *)((void *)a1 + 16) = v44;
            *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
            *(uint128_t *)((void *)a1 + 48) = v32;
            goto L_b6;
        }
        *(uint64_u *)((void *)a1 + 16) = 0x80000000bf800000;
        *(uint64_u *)((void *)a1 + 24) = 0x8000000080000000;
        *(uint64_u *)((void *)a1 + 32) = 0xbf80000080000000;
        *(uint64_u *)((void *)a1 + 40) = 0x8000000080000000;
        *(uint64_u *)((void *)a1 + 48) = 0;
        *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    }
    v45 = a1->f0xc_32;
    v46 = a1->f0xd0_32;
    local_7a8 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    local_798 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    sub_14141e710(local_788, &local_798, &local_7a8);
    v47 = *(v256_u *)local_788;
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)&local_788[32];
    *(v256_u *)((void *)a1 + 80) = v47;
    return;
L_b6:
    sub_1451d17a0(local_788);
    sub_1408cbcd0(local_788, a1->f0xc_32, a1->f0xd0_32);
    v48 = *(v256_u *)&local_788[128];
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)&local_788[160];
    *(v256_u *)((void *)a1 + 80) = v48;
    sub_1408cbcd0(local_788, a1->f0xc_32, a1->f0xd0_32);
    v49 = *(v256_u *)&local_788[128];
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)&local_788[160];
    *(v256_u *)((void *)a1 + 144) = v49;
    return;
}

void sub_14141e710(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = rcpps(v3);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v1);
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    v6 = insert128(0, (uint64_t)v_shuffle32x4(v5, 0xbf800000, 0, 4, 2, 3), 64, 64);
    *(uint128_t *)(a1 + 32) = v6;
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v6, v_fmul32x4(v5, v2), -1, -1, 4, -1);
    return;
}
