#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006fe50.h"
#include "unsorted/14010a630.h"
#include "unsorted/14013b010.h"
#include "unsorted/140193d70.h"
#include "unsorted/14026e850.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/14143e790.h"
#include "unsorted/141c58180.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144fcb040.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1454530e0.h"

void class_146535930::vf63(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v7;
    uint64_t v2, v9, v10;
    void *v3, *v6, *v8;
    struct s_1402956d0_32 *v4;
    uint128_t v5, v12;
    struct s_1402956d0_34 *v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    if ((this->f0x154_8 & 1) != 0) {
        v4 = (struct s_1402956d0_32 *)this->f0x48_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)a3;
            v6 = (void *)sub_1450bb780(v4->f0x9c_32);
            if (v6 != NULL) {
                v7 = a9;
                v8 = (void *)a6;
                v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
                if (*(uint16_u *)(v9 + 8) != (uint16_t)(v2 >> 16)) {
                    v10 = 0;
                } else {
                    v11 = ((struct s_1402956d0_34 *)(*(ptr_u *)v9));
                    if (v11 == NULL) {
                        v10 = 0;
                    } else if ((v11->f0x154_8 & 1) == 0) {
                        v10 = 0;
                    } else {
                        v10 = v11->f0x48_64;
                    }
                }
                local_68 = *(uint128_t *)a4;
                local_78 = *(uint128_t *)v8;
                v12 = *(uint128_t *)v3;
                local_98 = v5;
                local_88 = v12;
                VCALL(v6, 36)(v6, this, &local_98, &local_88, &local_78, &local_68, a2, v2, v10, v7);
            }
        }
    }
    local_a8 = *(uint128_t *)v3;
    local_b8 = *(uint128_t *)a4;
    local_c8 = *(uint128_t *)a3;
    ((struct class_146208640 *)((struct class_146208640 *)this))->sub_140295880(a2, &local_c8, &local_b8, ((uint64_t)(&local_a8)), __noarg, v2, v1);
    return;
}

void class_146528920::vf36()
{
    sub_14143ea20(this); return;
}

void class_146208640::sub_140295880(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint16_t v4;
    int64_t v5;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    v4 = (uint16_t)sub_140193d70(this, a2, 1);
    if (v4 == 0xffff) {
        v5 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
    } else {
        v5 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
    }
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)v3;
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    sub_140295980(this, v5, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32), &local_58, ((uint64_t)(&local_48)), v2, v1);
    return;
}

void sub_140295980(struct s_140295980_0 *a1, uint64_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140295ea0(a1, a2, a3) == 0) {
        return;
    }
    if (VCALL(a1, 138)(a1, 0, 0, 0, 0, 0)   == 0) {
        return;
    }
    if ((int8_t)a1->f0x1b9_8 > -1) {
        v1 = as_f32((uint32_t)a3);
    } else {
        v1 = 101.0f;
    }
    v2 = a7;
    v3 = a6;
    v4 = (void *)a5;
    local_38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_u *)v4);
    local_48 = *(uint128_t *)a4;
    v5 = (void *)a1->f0x0_64;
    VTCALL(v5, 168)(a1, (uint32_t)a2, v5, &local_48, &local_38, v3, v2, 0);
    return;
}

int8_t class_146535930::vf62(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t v1, v2, v5, v6, v9, v14, v16, v18, v19, v23, v24;
    struct s_140295a80_33 *v3;
    struct s_140295a80_34 *v4;
    uint8_t v7, v22;
    uint32_t v8, v13;
    uint128_t v10, v11, v12, v15, v20, v21;
    int16_t v17;
    uint8_t local_108;
    uint8_t local_e8[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_140295a80_34 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                v6 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            v7 = v4->f0x30_8;
            if (!(((uint32_t)28 >> ((uint32_t)v7 & 0x1f)) & 1)) {
                v6 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            if (v7 == 2) {
                v6 = 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            if (v7 == 3) {
                v6 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
                v8 = a11;
                local_88 = *(uint128_t *)a6;
                sub_14026e850(local_e8, ((struct s_14002cd70_0 *)(this)), a2, ((uint64_t)(&local_88)), v8);
                v9 = a8;
                local_98 = *(uint128_t *)a7;
                sub_14026e850(&local_c8, v3, v9, ((uint64_t)(&local_98)), v8);
                v10 = *(uint128_t *)a4;
                v1 = a8;
                v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_c8, *(uint128_u *)local_e8), v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
            }
            v13 = a10;
            if ((v3->f0x154_8 & 1) == 0) {
                v14 = 0;
            } else {
                v14 = v3->f0x48_64;
            }
            if (v13 == 7) {
                sub_141c58180(local_e8);
            } else {
                sub_140295de0(local_e8);
            }
            if ((uint32_t)v1 != 0 && v14 != 0) {
                v15 = *(uint128_u *)local_e8;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_e8[16];
                *(uint128_t *)local_78 = v15;
                if ((uint8_t)VCALL(v4, 113)(v4, v14, local_78, 1, 0, 0)   == 0) {
                    v6 = __clobbered_rcx;
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
                }
            }
            v16 = sub_140193d70(((struct class_146208640 *)(this)), a2, 0);
            v6 = this->f0x1a8_64;
            if ((uint16_t)v16 == 0xffff) {
                if ((*(uint8_t *)(v6 + 187) & 4) == 0) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
                }
            } else if ((*(uint8_t *)(v6 + 187) & 4) == 0) {
                v17 = *(uint16_u *)(*(uint64_u *)(v6 + 40) + ((uint32_t)((uint64_t)(uint16_t)v16 * 5) << 4) + 72);
                if (v17 == -1) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
                }
                v18 = (int64_t)v17 * 112;
                v19 = *(uint64_u *)(v6 + 32) + v18;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v19 + 50),   &v20);
                if ((!f32_lessgreater(as_f32((uint32_t)v20), 0.0f) & !f32_unordered(as_f32((uint32_t)v20), 0.0f)) != 0) {
                    v6 = v18;
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
                }
                if ((*(uint32_u *)v19 & 0x80001) == 0) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v19 + 46),   &v21);
                    if (!(as_f32((uint32_t)v21) > 0.0f)) {
                        v6 = v18;
                        v5 = 0;
                        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
                    }
                }
            }
            v22 = a9;
            local_a8 = *(uint128_t *)a5;
            local_b8 = *(uint128_t *)a3;
            this->vt->vf117(this, &local_c8, a2, v1, &local_b8, v3, &local_a8, v22, v13);
            *(uint128_t *)a3 = local_c8;
            local_108 = 0;
            v23 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf62(a2, a3);
            v5 = (v23 & 0xffffffffffffff00) | 1;
            v6 = (uint32_t)v23;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
        }
    }
    local_108 = 0;
    v24 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf62(a2, a3);
    return v24;
}

uint64_t sub_140295de0(void *a1)
{
    *(uint64_u *)a1 = 0x4c9ef86600000000;
    return ((uint64_t)(sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(a1)) + 8)), 0)));
}

int8_t class_146208640::vf62(uint64_t a2, void *a3)
{
    uint16_t v1;
    int64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;

    v1 = (uint16_t)sub_140193d70(this, a2, 1);
    if (v1 == 0xffff) {
        v2 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
    }
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    return sub_140295ea0(this, v2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32));
}

int8_t sub_140295ea0(struct s_140295ea0_0 *a1, int16_t a2, float a3)
{
    float v1;
    uint16_t v2;
    uint128_t v3;

    if (a2 == -1) {
        return 0;
    }
    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)a2) != 0) {
        return 0;
    }
    if ((int8_t)a1->f0x1b9_8 > -1) {
        v1 = a3;
    } else {
        v1 = 101.0f;
    }
    v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 48);
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        v3 = 0x7f7fffff;
    }
    return v1 > as_f32((uint32_t)v3);
}

void *class_146535930::vf117(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), a3, 1);
    if (v1 != 0xffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
        if (v2 != 0xffff) {
            v3 = a9;
            v4 = a8;
            v5 = a6;
            v6 = *(uint128_t *)a5;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
            v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v11, v6), u128(0x3f800000, 0x0));
            v13 = *(uint128_t *)a7;
            local_78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v11, v9);
            local_68 = v13;
            this->vt->vf115(this, &local_58, a3, a4, &local_78, v5, &local_68, v4, v3);
            local_98 = v12;
            sub_1454530e0(((struct class_146208640 *)(this)), &local_88, v2, &local_98, v5);
            v14 = v_fmuladd32x4(v12, local_58, local_88);
            *(uint128_t *)a2 = v14;
            return a2;
        }
    }
    v14 = 0;
    *(uint128_t *)a2 = v14;
    return a2;
}

void class_146545240::vf36(struct class_146208640 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v10, v13, v18, v35, v39, v42, v43, v48, v49, v56, v57, v63, v64, v67, v70, v71, v76,
        v77, v84, v85, v91, v92, v93, v94, v96;
    bool v3, v22;
    uint128_t v4, v5, v6, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v44, v45, v50, v51, v52, v72,
        v73, v78, v79, v80, v98, v99, v100, v102;
    float v7, v8, v16, v19, v23, v53, v54, v55, v58, v60, v61, v81, v82, v83, v86, v88, v89;
    uint16_t v9, v46, v47, v74, v75;
    struct s_1402960d0_32 *v11, *v38, *v66;
    int16_t v12, v37, v40, v41, v65, v68, v69;
    uint8_t v14, v21, v28, v97;
    void *v15, *v101;
    uint32_t v17, v20, v36, v59, v87;
    int32_t v62, v90;
    struct s_1402960d0_33 *v95;
    uint8_t local_348[96];
    uint8_t local_2e8[80];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[384];

    v1 = a7;
    v2 = this->f0x8_64;
    v3 = (a2->f0x1b9_8 & 0x40) != 0;
    if (!v3) {
        VCALL(a2, 37)(a2);
    }
    v4 = *(uint128_t *)a3;
    *(ptr_u *)&local_2e8[72] = a3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = (uint16_t)sub_140193d70(a2, v1, 1);
    if (v9 == 0xffff) {
        v10 = 0;
    } else {
        v11 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
        v12 = *(uint16_u *)(v11->f0x28_64 + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
        if (v12 == -1) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)(v11->f0x20_64 + (int64_t)v12 * 112 + 8);
        }
    }
    v13 = sub_14010a630(a2, v10);
    if ((uint32_t)v13 == (uint32_t)sub_14010a630(a2, *(uint8_t *)&g_1492e1578 != 0 ? (uint32_t)0xb85cc15b : 0)) {
        v14 = 1;
    } else {
        v14 = (uint32_t)v13 == (uint32_t)sub_14010a630(a2, *(uint8_t *)&g_1492e157c == 0 ? (uint32_t)0 : 0x4ee87cdf);
    }
    v15 = (void *)a9;
    if (v15 == NULL) {
        v16 = 0.0005f;
        v17 = 7;
    } else if (*(uint8_t *)(((char *)(v15)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v15)) + 250) - 12) <= 2) {
        v16 = 0.001f;
        v17 = 10;
    } else {
        v16 = 0.0005f;
        v17 = 7;
    }
    v18 = v2 & 0xfffffffffffffff0;
    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) * v16;
    v20 = this->f0x220_32;
    if (v14 != 0 || *(uint8_t *)(v18 + 250) == 14) {
        *(uint32_u *)&local_348[92] = v20;
        v21 = ((uint8_t)v20 >> 2) & (v19 > 0.3f);
        v22 = v21 != 0;
        *(uint8_t *)&local_348[75] = v21;
        *(uint32_u *)&local_348[76] = v22 ? v17 : 1;
        *(v256_u *)&local_258[144] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[176] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[208] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[240] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[272] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[304] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[336] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(uint64_u *)&local_258[368] = 0xffffffff00000000;
        *(uint64_u *)&local_258[376] = 0xffffffff00000000;
        if (v22) {
            v23 = v19;
        } else {
            v23 = 3.4028235e38f;
        }
        v24 = *(uint128_t *)(v18 + 64);
        v25 = *(uint128_t *)(v18 + 112);
        v26 = *(uint128_t *)(v18 + 80);
        v27 = *(uint128_t *)(v18 + 96);
        v28 = *(uint8_t *)&g_1492e1580;
        *(ptr_u *)&local_2e8[64] = a4;
        v29 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)), *(uint128_u *)a4);
        v32 = v_shuffle32x4(v24, v27, 0, 4, 1, 5);
        v33 = (uint32_t)v31;
        v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v29, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v32, v29, 0, 4, 1, 5))));
        v35 = sub_14010a630(a2, v28 == 0 ? (uint32_t)0 : 0xd418625e);
        if ((uint32_t)v35 == -1) {
            v36 = 0;
        } else {
            v37 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v35);
            if (v37 != -1) {
                v38 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
                v39 = v38->f0x20_64 + (int64_t)v37 * 112;
                v40 = *(uint16_u *)(v39 + 20);
                v41 = *(uint16_u *)(v39 + 24) + v40;
                if (v40 >= v41) {
                    v36 = 0;
                } else {
                    v42 = v40;
                    v36 = 0;
                    do {
                        v43 = v38->f0x20_64 + v42 * 112;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v43 + 50),   &v44);
                        if ((!f32_lessgreater(as_f32((uint32_t)v44), 0.0f) & !f32_unordered(as_f32((uint32_t)v44), 0.0f)) != 0) goto continue_b34;
                        if ((*(uint32_u *)v43 & 0x80001) == 0) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v43 + 46),   &v45);
                            if (!(as_f32((uint32_t)v45) > 0.0f)) goto continue_b34;
                        }
                        v46 = *(uint16_u *)(v43 + 26);
                        v47 = *(uint16_u *)(v43 + 32);
                        *(uint64_u *)&local_348[80] = v47;
                        if (v46 >= v47) goto continue_b34;
                        v48 = v46;
                        do {
                            v49 = v36;
                            sub_144fcb040(((struct s_144fcb040_0 *)(v48 * 80 + v38->f0x28_64)), local_2e8, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
                            v50 = v_fsub32x4(*(uint128_t *)&local_2e8[48], v34);
                            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                            v54 = as_f32(rsqrtss(as_u32(v53)));
                            v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53));
                            if (!(v23 > v55)) {
                                v36 = v49;
                                goto continue_b42;
                            }
                            if ((int32_t)v36 < *(int32_u *)&local_348[76]) {
                                v56 = (int32_t)v36;
                                *(float_u *)(local_348 + (v56 << 2) + 256) = v55;
                                sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v48);
                                *(uint64_u *)(local_348 + (v56 << 3) + 384) = *(uint64_u *)local_2e8;
                                v36 = v36 + 1;
                            } else {
                                v57 = 0;
                                v58 = 0.0f;
                                v59 = 0;
                                do {
                                    v60 = *(float_u *)(local_348 + (v57 << 2) + 256);
                                    v61 = f32_max_x86(v60, v58);
                                    v62 = v60 > v58 ? (uint32_t)v57 : v59;
                                    v57 = v57 + 1;
                                    v58 = v61;
                                    v59 = v62;
                                } while (v49 != v57);
                                if (v61 > v55) {
                                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v48);
                                    v63 = *(uint64_u *)local_2e8;
                                    *(float_u *)(local_348 + ((int64_t)v62 << 2) + 256) = v55;
                                    *(uint64_u *)(local_348 + ((int64_t)v62 << 3) + 384) = v63;
                                    v36 = v49;
                                } else {
                                    v36 = v49;
                                }
                            }
                        continue_b42:
                            v48 = v48 + 1;
                        } while (v48 != *(uint64_u *)&local_348[80]);
                    continue_b34:
                        v42 = v42 + 1;
                    } while (v42 != (uint64_t)v41);
                }
            } else {
                v36 = 0;
            }
        }
        v64 = sub_14010a630(a2, *(uint8_t *)&g_1492e1584 != 0 ? (uint32_t)0x7570e9f7 : 0);
        if ((uint32_t)v64 != -1) {
            v65 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v64);
            if (v65 != -1) {
                v66 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
                v67 = v66->f0x20_64 + (int64_t)v65 * 112;
                v68 = *(uint16_u *)(v67 + 20);
                v69 = *(uint16_u *)(v67 + 24) + v68;
                if (v68 < v69) {
                    v70 = v68;
                    do {
                        v71 = v66->f0x20_64 + v70 * 112;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v71 + 50),   &v72);
                        if ((!f32_lessgreater(as_f32((uint32_t)v72), 0.0f) & !f32_unordered(as_f32((uint32_t)v72), 0.0f)) != 0) goto continue_b51;
                        if ((*(uint32_u *)v71 & 0x80001) == 0) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v71 + 46),   &v73);
                            if (!(as_f32((uint32_t)v73) > 0.0f)) goto continue_b51;
                        }
                        v74 = *(uint16_u *)(v71 + 26);
                        v75 = *(uint16_u *)(v71 + 32);
                        *(uint64_u *)&local_348[80] = v75;
                        if (v74 >= v75) goto continue_b51;
                        v76 = v74;
                        do {
                            v77 = v36;
                            sub_144fcb040(((struct s_144fcb040_0 *)(v76 * 80 + v66->f0x28_64)), local_2e8, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
                            v78 = v_fsub32x4(*(uint128_t *)&local_2e8[48], v34);
                            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                            v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                            v82 = as_f32(rsqrtss(as_u32(v81)));
                            v83 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81));
                            if (!(v23 > v83)) {
                                v36 = v77;
                                goto continue_b59;
                            }
                            if ((int32_t)v36 < *(int32_u *)&local_348[76]) {
                                v84 = (int32_t)v36;
                                *(float_u *)(local_348 + (v84 << 2) + 256) = v83;
                                sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v76);
                                *(uint64_u *)(local_348 + (v84 << 3) + 384) = *(uint64_u *)local_2e8;
                                v36 = v36 + 1;
                            } else {
                                v85 = 0;
                                v86 = 0.0f;
                                v87 = 0;
                                do {
                                    v88 = *(float_u *)(local_348 + (v85 << 2) + 256);
                                    v89 = f32_max_x86(v88, v86);
                                    v90 = v88 > v86 ? (uint32_t)v85 : v87;
                                    v85 = v85 + 1;
                                    v86 = v89;
                                    v87 = v90;
                                } while (v77 != v85);
                                if (v89 > v83) {
                                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v76);
                                    v91 = *(uint64_u *)local_2e8;
                                    *(float_u *)(local_348 + ((int64_t)v90 << 2) + 256) = v83;
                                    *(uint64_u *)(local_348 + ((int64_t)v90 << 3) + 384) = v91;
                                    v36 = v77;
                                } else {
                                    v36 = v77;
                                }
                            }
                        continue_b59:
                            v76 = v76 + 1;
                        } while (v76 != *(uint64_u *)&local_348[80]);
                    continue_b51:
                        v70 = v70 + 1;
                    } while (v70 != (uint64_t)v69);
                }
            }
        }
        if ((int32_t)v36 >= 1) {
            v92 = a8;
            v93 = 0;
            for (;;) {
                v94 = *(uint64_u *)(local_348 + (v93 << 3) + 384);
                if ((uint32_t)v94 != 0) {
                    v95 = (struct s_1402960d0_33 *)a9;
                    *(uint128_t *)local_258 = 0;
                    if (v95 == NULL) {
                        v96 = 0;
                    } else {
                        v96 = v95->f0x38_64;
                    }
                    local_268 = *(uint128_t *)*(uint64_u *)&local_2e8[72];
                    VCALL(a2, 117)(a2, local_2e8, v94, v92, &local_268, v96, local_258, 1, 0);
                    if ((*(uint8_t *)&local_348[92] & 4) != 0) {
                        v97 = *(uint8_t *)&local_348[75];
                        v98 = v_fmul32x4(u128(0x4248000042480000, 0x4248000042480000), *(uint128_u *)local_2e8);
                        *(uint128_t *)local_2e8 = v98;
                        if (v97 != 0) {
                            v99 = (uint128_t)as_u32(f32_fma(-(1.0f / v19), *(float_u *)(local_348 + (v93 << 2) + 256), 1.0f));
                            *(uint128_t *)local_2e8 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v98);
                        }
                    }
                    v100 = *(uint128_t *)local_2e8;
                    v101 = (void *)a6;
                    local_278 = *(uint128_t *)*(uint64_u *)&local_2e8[64];
                    v102 = *(uint128_t *)v101;
                    local_298 = v100;
                    local_288 = v102;
                    ((struct class_146208640 *)((struct class_146208640 *)a2))->sub_140295880(v94, &local_298, &local_288, ((uint64_t)(&local_278)), __noarg, v92, 0);
                }
                v93 = v93 + 1;
                if (v36 == v93) break;
            }
        }
    }
    if (!v3) {
        VCALL(a2, 38)(a2);
    }
    return;
}
