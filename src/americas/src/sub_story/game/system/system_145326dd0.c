#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145326dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/peds/peds_1401ea5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526720.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_145326dd0(struct class_1466d1c00 *a1, void *a2, struct s_145326dd0_2 *a3, struct s_145326dd0_3 *a4)
{
    uint8_t v1, v2, v3, v37, v42, v49, v51;
    void *v4, *v6, *v27, *v34, *v35, *v39, *v45;
    v256_t v5, v43, v50;
    uint32_t v7, v38, v41, v44, v47, v48, v52;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33;
    struct s_145326dd0_32 *v36;
    struct s_145326dd0_34 *v40;
    struct s_145326dd0_33 *v46;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    a4->f0x90_64 = 0;
    a4->f0x98_32 = 0;
    v1 = *(uint8_t *)(a2 + 901);
    a4->f0x9d_8 = v1;
    v2 = *(uint8_t *)(a2 + 899);
    a4->f0x9c_8 = v2;
    v3 = *(uint8_t *)(a2 + 900);
    a4->f0x9e_8 = v3;
    if ((int8_t)(v2 & (v3 & v1)) >= 0) {
        v4 = a2 + 528;
        v5 = *(v256_u *)v4;
        v6 = a2 + 560;
        *(v256_u *)&local_a8[32] = *(v256_u *)v6;
        *(v256_u *)local_a8 = v5;
        sub_144e36710(a3, local_148, local_a8);
        sub_1401ea5c0(local_a8);
        *(uint128_t *)a4 = *(uint128_t *)local_a8;
        v7 = a1->f0x54_32;
        if (__builtin_expect(!!(v7 != 1), 0)) {
            if (__builtin_expect(!!(v7 - 2 < 2), 0)) {
                v8 = *(uint128_t *)local_148;
                v9 = *(uint128_t *)&local_148[16];
                v10 = *(uint128_t *)&local_148[32];
            } else {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
            }
        } else {
            v8 = *(uint128_t *)v4;
            v9 = *(uint128_t *)(a2 + 544);
            v10 = *(uint128_t *)v6;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v8);
        *(uint128_t *)((void *)a4 + 112) = v17;
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v9);
        v21 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)a4 + 96) = v20;
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v10);
        *(uint128_t *)((void *)a4 + 128) = v25;
        v26 = *(uint128_t *)(a2 + 576);
        v27 = (void *)a4 + 16;
        *(uint128_t *)v27 = v26;
        if (__builtin_expect(!!(a1->f0x58_32 - 1 < 2), 0)) {
            v26 = *(uint128_t *)&local_148[48];
            *(uint128_t *)v27 = v26;
        }
        v28 = v_fsub32x4(v26, *(uint128_u *)a4);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        *(uint128_t *)((void *)a4 + 32) = v33;
        if (a1->f0x58_32 != 2 && a1->f0x54_32 != 3) {
            if (__builtin_expect(!!((int8_t)a4->f0x9d_8 >= 0), 0)) {
                local_c8 = v17;
                local_b8 = v33;
                a4->f0x94_32 = (uint32_t)sub_145327290(a1, &local_b8, &local_c8, 8);
            }
            if ((int8_t)a4->f0x9c_8 > -1) {
                local_e8 = v20;
                local_d8 = v33;
                a4->f0x90_32 = (uint32_t)sub_145327290(a1, &local_d8, &local_e8, 16);
            }
            if (a4->f0x98_f32 > -1.0f) {
                local_108 = v25;
                local_f8 = v33;
                a4->f0x98_32 = (uint32_t)sub_145327290(a1, &local_f8, &local_108, 32);
            }
        }
    }
    v34 = (void *)a4 + 48;
    *(uint64_u *)v34 = 0x3f800000;
    *(uint64_u *)(v34 + 8) = 0;
    v35 = (void *)a4 + 64;
    *(uint64_u *)v35 = 0x3f80000000000000;
    *(uint64_u *)(v35 + 8) = 0;
    *(uint64_u *)((void *)a4 + 80) = 0;
    *(uint64_u *)((void *)a4 + 88) = 0x3f800000;
    a4->f0x9f_16 = 0;
    v36 = (struct s_145326dd0_32 *)a3->f0x90_64;
    v37 = v36->f0x411_8;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        if (v37 != 2) {
            return;
        }
        v38 = v36->f0x180_64;
        if (!((v38 >> 28) & 1)) {
            return;
        }
        v39 = (void *)v36->f0x188_64;
        v40 = *(ptr_u *)(v39 + ((uint64_t)popcnt32(v38 & 0xfffffff) << 3));
        if (v40 == NULL) {
            return;
        }
        v41 = v40->f0x54_32;
        v42 = 1;
        if (v41 != 4 && v41 != 2) {
            v42 = v41 == 3;
        }
        a4->f0x9f_8 = v42;
        sub_145327730(v40, local_148, a2, a3, *(uint8_t *)*(uint64_u *)&g_14a943ab0);
        v43 = *(v256_u *)local_148;
        *(v256_u *)v35 = *(v256_u *)&local_148[16];
        *(v256_u *)v34 = v43;
    } else {
        v44 = v36->f0x180_64;
        if (!((v44 >> 27) & 1)) {
            return;
        }
        v45 = (void *)v36->f0x188_64;
        v46 = *(ptr_u *)(v45 + ((uint64_t)popcnt32(v44 & 0x7ffffff) << 3));
        if (v46 == NULL) {
            return;
        }
        v47 = v46->f0x1c_32;
        v48 = v47 - 1;
        if (__builtin_expect(!!(v48 > 5), 0)) {
            v49 = v47 == 7;
        } else {
            v49 = 1;
            if (__builtin_expect(!!(!(((uint32_t)55 >> (v48 & 0x1f)) & 1)), 0)) {
                v49 = v47 == 7;
            }
        }
        a4->f0x9f_8 = v49;
        sub_145327410(v46, local_148, a2, a3, *(uint8_t *)*(uint64_u *)&g_14a943ab0);
        v50 = *(v256_u *)local_148;
        *(v256_u *)v35 = *(v256_u *)&local_148[16];
        *(v256_u *)v34 = v50;
        if (v46->f0x39_8 != 0) {
            v51 = 0;
        } else {
            v52 = v47 & 0xfffffffc;
            if (__builtin_expect(!!(v52 == 4), 0)) {
                v51 = 1;
            } else {
                v51 = v47 == 11;
            }
        }
        a4->f0xa0_8 = v51;
    }
    return;
}

uint128_t sub_145327290(struct class_1466d1c00 *a1, void *a2, void *a3, uint32_t a4)
{
    uint16_t v1;
    struct s_145327290_32 *v2;
    uint64_t v3, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18;
    void *v13, *v16, *v19;
    uint32_t v14;
    uint128_t local_28;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_145327290_32 *)a1->f0x10_64;
        v3 = (uint64_t)v1 - 1;
        v4 = *(uint128_t *)((void *)v2 + ((uint64_t)(uint32_t)v3 << 5) + 16);
        if (v1 == 1) {
            sub_1453273d0(&local_28, a4);
            v5 = v_shuffle32x4(v_fmul32x4(v4, local_28), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
        v8 = *(uint128_t *)&v2->f0x20_32;
        v7 = v2->f0x20_32;
        v9 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = *(uint128_t *)((void *)v2 + 48);
        if ((v_fcmp_uge32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v13 = (void *)v2 + 80;
            v14 = v8;
            for (;;) {
                v15 = v3 - 1;
                if (__builtin_expect(!!(v3 == 1), 0)) {
                    sub_1453273d0(&local_28, a4);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, local_28), 0, 0, 1, 2, 7);
                    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                    return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                }
                v16 = v13 - 16;
                v17 = *(uint32_u *)v16;
                v8 = *(uint128_t *)v16;
                v18 = *(uint128_t *)v13;
                if ((v_fcmp_uge32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v4 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fsub32x4(v11, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v18, v12), v12);
                    sub_1453273d0(&local_28, a4);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, local_28), 0, 0, 1, 2, 7);
                    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                    return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                }
                v3 = v15;
                v13 = v13 + 32;
                v14 = v8;
                v12 = v18;
            }
        }
        v14 = *(uint128_t *)v2;
        v18 = v12;
        v12 = *(uint128_t *)((void *)v2 + 16);
        v4 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fsub32x4(v11, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v18, v12), v12);
        sub_1453273d0(&local_28, a4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, local_28), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    v19 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)v19;
    }
    sub_1453273d0(&local_28, a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_28), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
}

void sub_1453273d0(void *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (!(a2 != 8)) {
            v1 = 0x3f800000;
        } else {
            if (a2 != 16) {
                v1 = 0;
            } else {
                v1 = 0x3f80000000000000;
            }
        }
    } else {
        v1 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_145327410(struct s_145327410_0 *a1, void *a2, void *a3, struct s_144e36710_0 *a4, uint8_t a5)
{
    int32_t v1, v7;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v29, v30, v31, v32, v33, v34;
    void *v26;
    v256_t v28;
    uint8_t local_d8[64];
    uint8_t local_98[48];

    v1 = a1->f0x1c_32;
    if (v1 > 7 || !(((uint32_t)238 >> (v1 & 0x1f)) & 1)) {
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
    } else {
        v5 = *(uint128_u *)((void *)a1 + 20);
        v6 = a1->f0x10_32;
        v7 = v1 - 2;
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v6, (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
        v9 = v_fmul32x4(v8, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
        v12 = v_sitof32x4(v11);
        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v16 = v11 & u128(0x100000001, 0x100000001);
        v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
        v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        v23 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
        v25 = v_shuffle32x4(v24, 0x3f800000, 1, 0, 4, 4);
        v26 = a3 + (uint64_t)a5 * 480;
        v27 = v_fmul32x4(v_shuffle32x4(v21, v20, 0, 0, 4, 4), v25);
        v28 = *(v256_u *)(v26 + 3168);
        v2 = v_fmuladd32x4(v27, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v22), (uint128_t)(uint64_t)v_fmul32x4(v24, v23));
        v4 = v_fmuladd32x4(v_fneg32x4(v27), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v23), (uint128_t)(uint64_t)v_fmul32x4(v22, v24));
        v3 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v21, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v25);
        *(v256_u *)&local_d8[32] = *(v256_u *)(v26 + 3200);
        *(v256_u *)local_d8 = v28;
        if (v7 <= 5) {
            switch ((uint64_t)v7) {
            case 0: case 4:
                v29 = *(uint128_t *)local_d8;
                v30 = *(uint128_t *)&local_d8[16];
                v31 = *(uint128_t *)&local_d8[32];
                break;
            case 1: case 5:
                sub_144e36710(a4, local_98, local_d8);
                v29 = *(uint128_t *)local_98;
                v30 = *(uint128_t *)&local_98[16];
                v31 = *(uint128_t *)&local_98[32];
                break;
            case 2: case 3:
                goto L_b2;
            default:
                __unreachable();
            }
            v32 = (uint32_t)v2;
            v33 = (uint32_t)v3;
            v34 = (uint32_t)v4;
            v2 = v_fmuladd32x4(v31, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            v3 = v_fmuladd32x4(v31, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
            v4 = v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        }
    }
L_b2:
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(a2 + 16) = v3;
    *(uint128_t *)(a2 + 32) = v4;
    return;
}

void sub_145327730(struct s_145327730_0 *a1, void *a2, void *a3, struct s_144e36710_0 *a4, uint8_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    void *v22;
    v256_t v24;
    uint8_t local_d8[64];
    uint8_t local_98[48];

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 - 2 < 3), 0)) {
        v2 = *(uint128_u *)((void *)a1 + 76);
        v3 = a1->f0x48_32;
        v4 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        v5 = v_fmul32x4(v4, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v19 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v20 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
        v21 = v_shuffle32x4(v20, 0x3f800000, 1, 0, 4, 4);
        v22 = a3 + (uint64_t)a5 * 480;
        v23 = v_fmul32x4(v_shuffle32x4(v17, v16, 0, 0, 4, 4), v21);
        v24 = *(v256_u *)(v22 + 3168);
        v25 = v_fmuladd32x4(v23, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v18), (uint128_t)(uint64_t)v_fmul32x4(v20, v19));
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v19), (uint128_t)(uint64_t)v_fmul32x4(v18, v20));
        v27 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v21);
        *(v256_u *)&local_d8[32] = *(v256_u *)(v22 + 3200);
        *(v256_u *)local_d8 = v24;
        if (!(v1 == 3)) {
            if (v1 != 4) goto L_b8;
            sub_144e36710(a4, local_98, local_d8);
            v28 = *(uint128_t *)local_98;
            v29 = *(uint128_t *)&local_98[16];
            v30 = *(uint128_t *)&local_98[32];
        } else {
            v28 = *(uint128_t *)local_d8;
            v29 = *(uint128_t *)&local_d8[16];
            v30 = *(uint128_t *)&local_d8[32];
        }
        v31 = (uint32_t)v25;
        v32 = (uint32_t)v27;
        v33 = (uint32_t)v26;
        v25 = v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v27 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v26 = v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    L_b8:;
    } else {
        v25 = 0x3f800000;
        v27 = 0x3f80000000000000;
        v26 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)a2 = v25;
    *(uint128_t *)(a2 + 16) = v27;
    *(uint128_t *)(a2 + 32) = v26;
    return;
}
