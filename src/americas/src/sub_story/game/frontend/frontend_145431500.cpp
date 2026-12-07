#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431500.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409776a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"

int8_t class_1465f83e0::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    struct class_1465f83e0 *self = this;
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint64_t v7;
    uint8_t v8;
    uint8_t local_78[84];

    v1 = self->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_1454315a0(self, __noarg, __noarg, a4);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_78[32] = v6;
                *(v256_u *)local_78 = v5;
                v7 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                v8 = 1;
                self = (struct class_1465f83e0 *)(uint64_t)(uint32_t)v7;
                return v8 & (uint8_t)(uint64_t)self;
            }
        }
    }
    return 0 & (uint8_t)(uint64_t)self;
}

void sub_1454315a0(struct class_1465f83e0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int16_t v1;
    void *v2, *v4, *v11, *v13, *v14, *v16, *v17, *v18, *v19, *v60, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73;
    uint64_t v3, v5, v9;
    uint8_t v6;
    uint32_t v7, v8, v61, v62;
    uint128_t v10, v12, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0xd6_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
    v4 = ((char *)(v2)) + v1 * *(uint32_u *)&g_14ab73a8c;
    v5 = v3 + (uint64_t)v4;
    v6 = *(uint8_t *)(v5 + 980);
    if (v6 == a1->f0x234_8) {
        return;
    }
    v7 = *(uint32_u *)(v5 + 932);
    v8 = v7 - a1->f0x238_32;
    if (v8 < 30) {
        return;
    }
    v9 = *(uint64_u *)(v5 + 912);
    v10 = *(uint32_u *)(v5 + 908);
    v11 = (void *)a1->f0x200_64;
    v12 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    if (v11 != NULL) {
        v12 = v_shuffle32x4(v12, (uint128_t)as_u32(*(float_u *)v11 * 0.030002998f), 4, 1, 2, 3);
    }
    v13 = ((char *)(v4)) + 832;
    v14 = (void *)a1->f0x208_64;
    if (v14 != NULL) {
        v12 = v_shuffle32x4(v12, (uint128_t)as_u32(*(float_u *)v14 * 0.030002998f), 0, 4, 2, 3);
    }
    v15 = v_sext16to32x4(*(uint64_u *)(((char *)(v13)) + v3 + 56));
    v16 = (void *)a1->f0x210_64;
    if (v16 != NULL) {
        v12 = v_shuffle32x4(v12, (uint128_t)as_u32(*(float_u *)v16 * 0.030002998f), 0, 1, 4, 3);
    }
    v17 = (void *)a1->f0x218_64;
    v18 = (void *)a1->f0x220_64;
    v19 = (void *)a1->f0x228_64;
    v20 = v_sitof32x4(v15);
    if (__builtin_expect(!!(v17 != NULL || v18 != NULL || v19 != NULL), 0)) {
        v21 = v_fmul32x4(v20, u128(0x3835065d3835065d, 0x3835065d3835065d));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        v24 = v_fmuladd32x4(v21, v23, v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 4, 4), v_shuffle32x4(v21, v21, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v25 = (uint32_t)v21;
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v24, v24)));
        v27 = rsqrtps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v24, v24, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v29 = v_shuffle32x4(0, v28, 4, 1, 2, 3);
        v30 = v_select32x4(v29, v23, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v22, v_shuffle32x4(v22, v22, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), 0, 5, 2, 3));
        v31 = v_select32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
        v32 = rcpps(v30);
        v33 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
        v35 = rcpps(v34);
        v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
        v41 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v30, v33), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v33), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40)), v_select32x4(v28, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v17 != NULL) {
            v41 = v_shuffle32x4(v41, (uint128_t)*(uint32_u *)v17, 4, 1, 2, 3);
        }
        if (v18 != NULL) {
            v41 = v_shuffle32x4(v41, (uint128_t)*(uint32_u *)v18, 0, 4, 2, 3);
        }
        if (v19 != NULL) {
            v41 = v_shuffle32x4(v41, (uint128_t)*(uint32_u *)v19, 0, 1, 4, 3);
        }
        v42 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v44 & u128(0x100000001, 0x100000001);
        v50 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v51 = v_select32x4(v_eq32x4(v49, 0), v50, v48);
        v52 = v_select32x4(v_sub32x4(0, v49), v50, v48);
        v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v54 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v55 = (uint32_t)v53;
        v56 = (uint32_t)v54;
        a4 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v53, v54, 1, 1, 5, 5));
        v57 = v_shuffle32x4(v54, v53, 2, 2, 6, 6);
        v58 = v_shuffle32x4(v53, v54, 2, 2, 6, 6);
        v59 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v53, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(a4, v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    } else {
        v59 = v_fmul32x4(v20, u128(0x3800010038000100, 0x3800010038000100));
    }
    v60 = (void *)a1->f0x1a0_64;
    if (__builtin_expect(!!(v60 != NULL), 0)) {
        v61 = (uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v60, ((uint64_t)(v17)), a4);
        v62 = v7 - a1->f0x238_32;
    } else {
        v62 = v8;
        v61 = 0x3f800000;
    }
    a1->f0x190_32 = v61;
    local_c8 = v12;
    local_b8 = v59;
    sub_1409776a0(((struct s_1409776a0_0 *)(((char *)((void *)a1)) + 256)), ((struct s_140006c10_32 *)(&local_b8)), &local_c8, (float)(int64_t)(uint64_t)v62 * 0.001f);
    v63 = (void *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v63 != NULL), 0)) {
        sub_144e72060(v63, a1->f0x120_32, 4);
    }
    v64 = (void *)a1->f0x1b0_64;
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        sub_144e72060(v64, a1->f0x230_f32 * a1->f0x120_f32, 4);
    }
    v65 = (void *)a1->f0x1c0_64;
    if (__builtin_expect(!!(v65 != NULL), 0)) {
        sub_144e72060(v65, a1->f0x230_f32 * a1->f0x124_f32, 4);
    }
    v66 = (void *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        sub_144e72060(v66, a1->f0x128_32, 4);
    }
    v67 = (void *)a1->f0x1b8_64;
    if (v67 != NULL) {
        sub_144e72060(v67, a1->f0x124_32, 4);
    }
    v68 = (void *)a1->f0x1d0_64;
    if (v68 != NULL) {
        sub_144e72060(v68, a1->f0x12c_32, 4);
    }
    v69 = (void *)a1->f0x1d8_64;
    if (v69 != NULL) {
        sub_144e72060(v69, a1->f0x130_32, 4);
    }
    v70 = (void *)a1->f0x1e0_64;
    if (v70 != NULL) {
        sub_144e72060(v70, a1->f0x134_32, 4);
    }
    v71 = (void *)a1->f0x1e8_64;
    if (__builtin_expect(!!(v71 != NULL), 0)) {
        sub_144e72060(v71, a1->f0x110_f32 * 57.295776f, 4);
    }
    v72 = (void *)a1->f0x1f0_64;
    if (__builtin_expect(!!(v72 != NULL), 0)) {
        sub_144e72060(v72, a1->f0x114_f32 * 57.295776f, 4);
    }
    v73 = (void *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v73 != NULL), 0)) {
        sub_144e72060(v73, f32_fma(a1->f0x118_f32, 57.295776f, 180.0f), 4);
    }
    a1->f0x234_8 = v6;
    a1->f0x238_32 = v7;
    return;
}
