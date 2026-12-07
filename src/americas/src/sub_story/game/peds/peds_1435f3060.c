#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1435f3060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2100.h"
#include "americas/src/sub_story/game/renderer/renderer_141281590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"

int32_t sub_1435f3060(void *a1, struct s_1435f3060_1 *a2)
{
    struct s_144eb5520_1 *v1, *v2, *v3, *v5, *v6, *v7;
    bool v4, v15, v18, v48, v51;
    uint8_t v8, v17, v20, v29, v30, v31, v37, v38, v39, v50, v53, v62, v63, v64, v70, v71, v72;
    uint32_t v9, v16, v19, v49, v52;
    uint128_t v10, v11, v21, v22, v23, v24, v43, v44, v45, v54, v55, v56, v57;
    void *v12;
    struct s_1435f3060_32 *v13;
    struct s_1435f3060_33 *v14;
    float v25, v26, v27, v28, v33, v35, v36, v41, v58, v59, v60, v61, v66, v68, v69, v74;
    int32_t v32, v34, v40, v42, v65, v67, v73, v75;
    struct s_1435f3060_34 *v46;
    struct s_1435f3060_35 *v47;

    v1 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 3);
    v2 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 4);
    v3 = (struct s_144eb5520_1 *)sub_144eb7050(a1, 5);
    v4 = v1 == NULL;
    v5 = v4 ? v2 : v1;
    v6 = v4 ? v3 : v2;
    v7 = v4 ? v1 : v3;
    v8 = (v6 != NULL) & (v5 != NULL);
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | v8;
    if (v8 != 1) {
        return v9;
    }
    v10 = *(uint128_u *)v5;
    v11 = *(uint128_u *)v6;
    v12 = *(ptr_u *)&g_14a9e88c0;
    v13 = (struct s_1435f3060_32 *)sub_144eb5520(v12, v5, v6);
    v14 = (struct s_1435f3060_33 *)sub_144eb5520(v12, v6, v5);
    v15 = v13 == NULL;
    if (v15) {
        v16 = 0;
        v17 = 0;
    } else {
        v16 = *(uint32_u *)(g_146472460 + ((uint64_t)v13->f0x18_8 << 2)) ^ 0x80000000;
        v17 = v13->f0x19_8;
    }
    v18 = v14 == NULL;
    if (v18) {
        v19 = 0;
        v20 = 0;
    } else {
        v19 = *(uint32_u *)(g_146472460 + ((uint64_t)v14->f0x18_8 << 2));
        v20 = v14->f0x19_8;
    }
    v21 = v_fsub32x4(v11, v10);
    a2->f0xa5_8 = 0;
    *(uint128_t *)a2 = v10;
    *(uint128_t *)((void *)a2 + 16) = v11;
    *(uint128_t *)((void *)a2 + 48) = v21;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 80) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(rsqrtps(v24), v21), 0x3f800000);
    a2->f0x70_32 = v16;
    a2->f0x74_32 = v19;
    a2->f0xa0_8 = v17;
    a2->f0xa1_8 = v20;
    *(uint128_t *)&a2->f0x80_32 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&a2->f0x80_32, 0, 1, 6, 7);
    if ((v20 | v17) != 0) {
        if (v15) {
            if (v18) {
                v25 = 0.0f;
                v26 = 0.0f;
                goto L_b23;
            }
            if ((v14->f0x14_8 & 0x20) != 0) {
                v27 = v14->f0x8_f32;
                v25 = v27 * 0.5f;
                v26 = v25;
                goto L_b23;
            }
            v29 = v14->f0x1b_8;
            v28 = v14->f0x8_f32;
            v30 = v29;
            v31 = v14->f0x1a_8;
            if (v29 == 0) {
                v32 = v31;
                v25 = (float)v32 * 0.5f * v28;
                v26 = v25;
                goto L_b23;
            }
            if (v31 != 0) {
                v33 = v14->f0xc_f32 * 0.5f;
                v25 = f32_fma(v28, (float)(int32_t)(uint32_t)v29, v33);
                v26 = f32_fma(v28, (float)(int32_t)(uint32_t)v31, v33);
                goto L_b23;
            }
            v34 = v30;
            v25 = (float)v34 * 0.5f * v28;
        } else {
            if (__builtin_expect(!!((v13->f0x14_8 & 0x20) != 0), 0)) {
                v35 = v13->f0x8_f32;
                v25 = v35 * 0.5f;
                v26 = v25;
                goto L_b23;
            }
            v37 = v13->f0x1b_8;
            v36 = v13->f0x8_f32;
            v38 = v13->f0x1a_8;
            if (v37 == 0) {
                v39 = v38;
                v40 = v39;
                v25 = (float)v40 * 0.5f * v36;
                v26 = v25;
                goto L_b23;
            }
            if (v38 != 0) {
                v41 = v13->f0xc_f32 * 0.5f;
                v25 = f32_fma(v36, (float)(int32_t)(uint32_t)v38, v41);
                v26 = f32_fma(v36, (float)(int32_t)(uint32_t)v37, v41);
                goto L_b23;
            }
            v42 = v37;
            v25 = (float)v42 * 0.5f * v36;
        }
        v26 = v25;
    L_b23:
        a2->f0x80_f32 = v25;
        a2->f0x84_f32 = v26;
        a2->f0x90_32 = 0;
    }
    if (v7 == NULL) {
        v43 = a2->f0x70_32;
        v44 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&a2->f0x70_32, 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x70_32 = v_shuffle32x4(v44, v44, 0, 1, 6, 5);
        a2->f0xa4_8 = 0;
    } else {
        v45 = *(uint128_u *)v7;
        v46 = (struct s_1435f3060_34 *)sub_144eb5520(v12, v6, v7);
        v47 = (struct s_1435f3060_35 *)sub_144eb5520(v12, v7, v6);
        v48 = v46 == NULL;
        if (v48) {
            v49 = 0;
            v50 = 0;
        } else {
            v49 = *(uint32_u *)(g_146472460 + ((uint64_t)v46->f0x18_8 << 2)) ^ 0x80000000;
            v50 = v46->f0x19_8;
        }
        v51 = v47 == NULL;
        if (v51) {
            v52 = 0;
            v53 = 0;
        } else {
            v52 = *(uint32_u *)(g_146472460 + ((uint64_t)v47->f0x18_8 << 2));
            v53 = v47->f0x19_8;
        }
        v54 = v_fsub32x4(v45, v11);
        *(uint128_t *)((void *)a2 + 32) = v45;
        *(uint128_t *)((void *)a2 + 64) = v54;
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 96) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57), v_fmul32x4(rsqrtps(v57), v54), 0x3f800000);
        a2->f0x78_32 = v49;
        a2->f0x7c_32 = v52;
        a2->f0xa4_8 = 1;
        a2->f0xa2_8 = v50;
        a2->f0xa3_8 = v53;
        if ((v53 | v50) == 0) {
            a2->f0xa8_64 = 0xffffffffffffffff;
            return v9;
        }
        if (v48) {
            if (__builtin_expect(!!(v51), 1)) {
                v58 = 0.0f;
                v59 = 0.0f;
                goto L_b48;
            }
            if (__builtin_expect(!!((v47->f0x14_8 & 0x20) != 0), 1)) {
                v60 = v47->f0x8_f32;
                v58 = v60 * 0.5f;
                v59 = v58;
                goto L_b48;
            }
            v62 = v47->f0x1b_8;
            v61 = v47->f0x8_f32;
            v63 = v62;
            v64 = v47->f0x1a_8;
            if (__builtin_expect(!!(v62 == 0), 1)) {
                v65 = v64;
                v58 = (float)v65 * 0.5f * v61;
                v59 = v58;
                goto L_b48;
            }
            if (v64 != 0) {
                v66 = v47->f0xc_f32 * 0.5f;
                v58 = f32_fma(v61, (float)(int32_t)(uint32_t)v62, v66);
                v59 = f32_fma(v61, (float)(int32_t)(uint32_t)v64, v66);
                goto L_b48;
            }
            v67 = v63;
            v58 = (float)v67 * 0.5f * v61;
        } else {
            if ((v46->f0x14_8 & 0x20) != 0) {
                v68 = v46->f0x8_f32;
                v58 = v68 * 0.5f;
                v59 = v58;
                goto L_b48;
            }
            v70 = v46->f0x1b_8;
            v71 = v46->f0x1a_8;
            v69 = v46->f0x8_f32;
            if (v70 == 0) {
                v72 = v71;
                v73 = v72;
                v58 = (float)v73 * 0.5f * v69;
                v59 = v58;
                goto L_b48;
            }
            if (v71 != 0) {
                v74 = v46->f0xc_f32 * 0.5f;
                v58 = f32_fma(v69, (float)(int32_t)(uint32_t)v71, v74);
                v59 = f32_fma(v69, (float)(int32_t)(uint32_t)v70, v74);
                goto L_b48;
            }
            v75 = v70;
            v58 = (float)v75 * 0.5f * v69;
        }
        v59 = v58;
    L_b48:
        a2->f0x88_32 = as_u32(v58);
        a2->f0x8c_f32 = v59;
        a2->f0x94_32 = 0;
    }
    a2->f0xa8_64 = 0xffffffffffffffff;
    return v9;
}

void sub_1435f3530(struct s_141281590_0 *a1, void *a2, struct s_1435f35b0_1 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[176];

    *(uint64_u *)&local_c8[168] = 0xffffffffffffffff;
    local_d8 = *(uint128_t *)a2;
    if ((uint8_t)sub_141281590(a1, &local_d8, local_c8) != 0) {
        v1 = a5;
        local_e8 = *(uint128_t *)a6;
        sub_1435f35b0(local_c8, a3, a4, v1, &local_e8);
    }
    return;
}

void sub_1435f35b0(struct s_14515e360_0 *a1, struct s_1435f35b0_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint128_t xmm3;
    uint64_t v1, v3, v4, v5, v15, v16, v21, v23;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13;
    void *v6, *v14, *v17, *v18, *v20, *v22, *v26;
    uint16_t v19;
    uint32_t v24, v25, v27;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[32];

    if (a4 >= 1) {
        v1 = (uint64_t)(uint32_t)a4 << 5;
        v2 = v_fcmp_uge32x4(0, *(uint128_u *)a5);
        v3 = 0;
        do {
            v4 = v3 << 1;
            v5 = a2->f0x0_64 + v4;
            *(uint64_u *)(v5 + 32) = 0xffffffff00000000;
            *(uint8_t *)(v5 + 42) = 0;
            *(uint16_u *)(v5 + 40) = 0xffff;
            v6 = a3 + v3;
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)(v6 + 16);
            local_f8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v8, v7));
            sub_14515e360(a1, &local_f8, local_e8, xmm3);
            v9 = v_fsub32x4(v8, v7);
            v10 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
            if (((v_fcmp_uge32x4(v10, 0) | v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                xmm3 = __clobbered_xmm3;
                goto continue_b5;
            }
            xmm3 = rcpps(v10);
            v11 = *(uint128_u *)local_e8;
            v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(xmm3, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), xmm3, xmm3), v_fsub32x4(v_shuffle32x4(v11, v11, 2, 2, 2, 2), v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
            if ((v_fcmp_uge32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = *(uint128_t *)&local_e8[16];
                v14 = (void *)a2->f0x0_64;
                v15 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
                sub_140bb2100(&local_100);
                v16 = local_100;
                v17 = v14 + v4;
                *(uint8_t *)(v17 + 42) = 1;
                *(uint64_u *)(v17 + 32) = v16;
                *(uint128_t *)v17 = v_shuffle32x4(v_fmuladd32x4(v12, v9, v7), *(uint128_u *)v17, 0, 1, 2, 7);
                v18 = v17 + 16;
                *(uint128_t *)v18 = v_shuffle32x4(v13, *(uint128_u *)v18, 0, 1, 2, 7);
                *(uint32_u *)(v17 + 44) = v12;
                *(uint128_t *)(v17 + 48) = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
                *(uint32_u *)(v17 + 12) = (uint32_t)(v15 >> 32);
                *(uint32_u *)(v17 + 28) = v15;
                xmm3 = __clobbered_xmm3;
            }
        continue_b5:
            v3 = v3 + 32;
        } while (v1 != v3);
    }
    a2->f0x1e_16 = 0;
    v19 = a2->f0x1c_16;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)a2->f0x0_64;
    v21 = (uint32_t)v19 << 6;
    v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v23 = 0;
    v24 = 0;
    do {
        v25 = *(uint32_u *)(v20 + v23 + 32);
        v26 = v22 + ((uint32_t)(uint16_t)v25 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v26 + 8) == (uint16_t)(v25 >> 16) && *(uint64_u *)v26 != 0), 0)) {
            v27 = v24 + 1;
            a2->f0x1e_16 = v27;
            a2->f0x20_32 = 4;
            v24 = v27;
        }
        v23 = v23 + 64;
    } while (v21 != v23);
    return;
}

void sub_1435f3840(void *a1, struct s_1435f35b0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t local_d8;
    uint8_t local_c8[176];

    *(uint64_u *)&local_c8[168] = 0xffffffffffffffff;
    if ((uint8_t)sub_1435f3060(a1, local_c8) != 0) {
        local_d8 = *(uint128_t *)a5;
        sub_1435f35b0(local_c8, a2, a3, a4, &local_d8);
    }
    return;
}
