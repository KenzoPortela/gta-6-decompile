#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141711c50.h"

void sub_141711c50(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32;
    uint64_t v31;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (v5 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v7 = *(uint128_t *)a3;
    v8 = v_fsub32x4(v1, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (v11 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v5, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v6), v_sitof32x4(v_add32x4(v_lshr32x4(v5, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v14 = *(uint128_t *)a4;
    v15 = v_ftosi_rne32x4(v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v16 = v_fsub32x4(v7, v14);
    v17 = v_fsub32x4(v13, v_sitof32x4(v15));
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = (v20 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v22 = v_fmul32x4(v_add32x4(v_shl32x4(v15, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)));
    v23 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v11, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v12), v_sitof32x4(v_add32x4(v_lshr32x4(v11, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v24 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v20, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v21), v_sitof32x4(v_add32x4(v_lshr32x4(v20, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v25 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v23));
    v26 = v_fsub32x4(v23, v_sitof32x4(v25));
    v27 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v24));
    v28 = v_fmul32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v25, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v29 = v_fsub32x4(v24, v_sitof32x4(v27));
    if ((v_fcmp_uge32x4(v28, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v30 = v_fmul32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v27, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((v_fcmp_uge32x4(v22, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = v28;
    }
    v31 = a5;
    if ((v_fcmp_uge32x4(v30, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v30 = v28;
    }
    local_c8 = *(uint128_t *)a2;
    local_b8 = *(uint128_t *)a3;
    v32 = *(uint128_t *)a1;
    local_e8 = v14;
    local_d8 = v32;
    local_f8 = v22;
    local_108 = v28;
    local_118 = v30;
    sub_1417120f0(&local_d8, &local_c8, &local_b8, &local_e8, &local_f8, &local_108, &local_118, v31);
    return;
}

void sub_1417120f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a6;
    v6 = *(uint128_t *)a7;
    v7 = a8;
    v8 = rcpps(v4);
    v9 = rcpps(v5);
    v10 = v_fadd32x4(v5, v4);
    v11 = rcpps(v10);
    v12 = *(uint128_t *)a3;
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v_fsub32x4(v2, v12));
    v14 = v_fadd32x4(v6, v5);
    v15 = rcpps(v14);
    v16 = rcpps(v6);
    local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fsub32x4(v12, v3), v_fmuladd32x4(v_fsub32x4(v2, v3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v13)), v5);
    local_88 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v1, v12), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fsub32x4(v1, v2), v13)), v5);
    local_a8 = *(uint128_t *)a3;
    local_b8 = *(uint128_t *)a2;
    sub_141712290(&local_b8, &local_a8, &local_98, &local_88, v7);
    return;
}

void sub_141712290(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a5;
    *(uint128_t *)v1 = *(uint128_t *)a1;
    *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(v1 + 32) = v_fsub32x4(v_fsub32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)a2, v_fmul32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), *(uint128_u *)a1)), *(uint128_u *)a4), v_fadd32x4(v2, v2));
    *(uint128_t *)(v1 + 48) = v_fadd32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), *(uint128_u *)a4);
    *(uint128_t *)(v1 + 64) = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    *(uint128_t *)(v1 + 80) = v_fsub32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), *(uint128_u *)a2, v_fmuladd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), *(uint128_u *)a3, v_fmul32x4(u128(0xc0c00000c0c00000, 0xc0c00000c0c00000), *(uint128_u *)a1))), v_fadd32x4(v3, v3));
    *(uint128_t *)(v1 + 96) = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)a3), v_fmuladd32x4(u128(0xc0c00000c0c00000, 0xc0c00000c0c00000), *(uint128_u *)a2, v_fmul32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), *(uint128_u *)a1)));
    return;
}
