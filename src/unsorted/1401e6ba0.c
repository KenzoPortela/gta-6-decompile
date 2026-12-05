#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e6ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/140831b90.h"
#include "unsorted/14202e660.h"
#include "unsorted/143564c70.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144decea0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f57850.h"

int32_t sub_1401e6ba0(struct s_1401e6ba0_0 *a1)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v33, v56, v57, v58, v59;
    uint32_t v9, v10, v14, v15, v20, v21, v23, v24, v32, v36, v37, v39, v41, v42, v43, v45, v46, v48,
        v49;
    uint64_t v11, v12, v16, v18, v19, v26, v28, v31, v50, v54, v55;
    struct s_1401e6ba0_32 *v13;
    uint8_t v17, v22, v25;
    bool v27, v40;
    void *v29, *v52;
    int64_t v30;
    struct s_1401e6ba0_35 *v34;
    struct s_1401e6ba0_36 *v35;
    struct s_1401e6ba0_33 *v38;
    struct s_1401e6ba0_34 *v44;
    struct s_1401e6ba0_37 *v47;
    int32_t v51;
    float v53, v60;
    uint8_t local_dc[4];
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = *(uint128_t *)((void *)a1 + 32);
    sub_140831b90(a1->f0x304_32, local_98);
    v3 = *(uint32_u *)local_98;
    v4 = *(uint32_u *)&local_98[4];
    v5 = *(uint32_u *)&local_98[8];
    v6 = v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)))), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1)))));
    v7 = v_fadd32x4(v6, *(uint128_u *)a1);
    sub_144f2b0e0(&local_a8);
    v8 = v_fsub32x4(v7, local_a8);
    if ((uint8_t)sub_143565e20() != 0 || *(uint8_t *)&g_146b4ded8 != 0) {
        v9 = 0;
    } else if ((uint8_t)sub_14202e660() != 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_1435739f0(a1);
    }
    v10 = a1->f0x284_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
        }
    }
    v16 = sub_1404cff30();
    v17 = (uint8_t)((a1->f0x7c_32 >> 27) & 1) & (a1->f0x3c3_8 >> 1);
    v18 = (uint64_t)*(uint32_u *)&g_14876aa30 * 3588;
    v19 = v18 + (uint64_t)g_14876b880;
    v20 = *(uint32_u *)v19;
    if (v20 == 0) {
        *(uint32_u *)(g_14876aa98 + v18) = 1;
        *(uint32_u *)(g_14876aab4 + v18) = 1;
        *(uint32_u *)v19 = 2;
        if (((v12 == v16) | v17) == 0) {
            *(uint32_u *)v19 = 3;
            v21 = (rbx & 0xffffffffffffff00) | 2;
            v22 = 0;
            v23 = 2;
        } else {
            v21 = v12 != v16;
            v22 = 1;
            v23 = v21;
        }
    } else if (((v12 == v16) | v17) != 0) {
        v21 = v12 != v16;
        v22 = 1;
        v23 = v21;
    } else {
        v21 = (rbx & 0xffffffffffffff00) | 255;
        if (v20 == 128) {
            return v21;
        }
        v24 = v20 + 1;
        *(uint32_u *)v19 = v24;
        v25 = (uint8_t)v24 - 1;
        if ((uint8_t)v24 == 0) {
            return v21;
        }
        v21 = ((uint64_t)v24 & 0xffffffffffffff00) | v25;
        v22 = 0;
        v23 = v25;
    }
    v26 = (uint8_t)v21;
    v27 = v12 == v16;
    v28 = v18 + (uint64_t)g_14876aa80 + (v26 * 9 + v26 * 18 + v26);
    *(uint64_u *)v28 = v8;
    *(uint32_u *)(v28 + 8) = (uint32_t)(v8 >> 64);
    v29 = (void *)(v28 + 12);
    *(uint32_u *)v29 = 0;
    *(uint32_u *)(v28 + 24) = ((uint32_t)v27 << 1) + ((uint64_t)v17 << 2);
    if (v27) {
        local_b8 = v7;
        sub_144decea0(local_dc, &local_b8, 1);
        v30 = *(uint16_u *)local_dc;
        v31 = *(uint16_u *)&local_dc[2];
    } else {
        v32 = a1->f0x348_32;
        *(uint32_u *)local_dc = v32;
        v30 = v32;
        v31 = v32 >> 16;
    }
    if ((uint8_t)sub_144d9d7a0(v30, v31) == 0) {
        local_c0 = 0;
        *(uint128_t *)local_d8 = v_fadd32x4(v6, *(uint128_u *)a1);
        v33 = sub_1400c69e0(local_d8, 1, 0.0f, &local_c0);
        v34 = (struct s_1401e6ba0_35 *)local_c0;
        if (((v34 != NULL) & (as_f32((uint32_t)v33) > 0.0f)) == 1) {
            v35 = (struct s_1401e6ba0_36 *)v34->f0x28_64;
            if (v35 != NULL && (v35->f0xb60_8 & 0x10) != 0) {
                *(uint32_u *)v29 = 8189;
            }
        }
        v36 = *(uint32_u *)v29;
    } else {
        v37 = *(uint32_u *)local_dc;
        v38 = (struct s_1401e6ba0_33 *)sub_144f57850(v37);
        v39 = v37 >> 16;
        v40 = v38 == NULL;
        if (v40 || ((v39 == 0xfffc) | (((uint8_t)(v37 >> 16) & 3) != 0)) != 0) {
            v41 = 8191 - (uint32_t)((uint16_t)(v39 & 2) == 0);
            v42 = v37 > 0xfffbffff ? v41 : (((uint8_t)(v37 >> 16) & 1) == 0 ? v41 : 8191);
            *(uint32_u *)v29 = v42;
            if (v40) {
                v43 = 8189;
                *(uint32_u *)v29 = v43;
                goto L_b34;
            }
            v36 = v42;
        } else {
            v44 = *(ptr_u *)&g_149e58198;
            v45 = ((uint64_t)v38 - v44->f0x0_64) / v44->f0x8_32;
            sub_144d9d8a0((uint16_t)v39, local_d8);
            v46 = (((v45 << 5) + 32) & 0xfe0) | (*(uint32_u *)local_d8 & 0x1f);
            *(uint32_u *)v29 = v46;
            v36 = v46;
        }
        v47 = (struct s_1401e6ba0_37 *)v38->f0x188_64;
        if (v47 != NULL) {
            if ((v47->f0xc4_8 & 2) != 0) {
                v48 = 8189;
                *(uint32_u *)v29 = v48;
                goto L_b34;
            }
        }
    }
    if (v36 == 0) {
        v49 = 8190;
        *(uint32_u *)v29 = v49;
    }
L_b34:
    *(uint32_u *)(v28 + 20) = v9;
    if (v22 == 0) {
        v50 = (1 - (uint64_t)*(uint32_u *)&g_14876aa30) * 3588;
        v51 = *(uint32_u *)(g_14876b880 + v50);
        if (v51 < 3) {
            v23 = 0xffffffff;
        } else {
            v52 = (void *)&g_14876aabc + v50;
            v53 = 0.010000001f;
            v23 = 0xffffffff;
            v54 = 2;
            do {
                v55 = *(uint64_u *)v52;
                v56 = *(uint32_u *)(v52 - 4);
                v57 = v_fsub32x4(v8, v_shuffle32x4(v_shuffle32x4(insert128(v56, v55, 64, 64), (uint128_t)v55, 0, 2, 5, 7), v56, 0, 1, 2, 4));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                v23 = v53 > v60 ? (uint32_t)v54 : v23;
                v54 = v54 + 1;
                v52 = v52 + 28;
                v53 = f32_min_x86(v60, v53);
            } while ((uint64_t)v51 != v54);
        }
    }
    *(uint32_u *)(v28 + 16) = v23;
    return v21;
}
