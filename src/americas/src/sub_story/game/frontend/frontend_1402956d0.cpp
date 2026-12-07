#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1454530e0.h"

uint64_t class_146535930::vf63(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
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
    return ((struct class_146208640 *)((struct class_146208640 *)this))->sub_140295880(a2, &local_c8, &local_b8, ((uint64_t)(&local_a8)), __noarg, v2, v1);
}

void class_146528920::vf36()
{
    sub_14143ea20(this); return;
}

uint64_t class_146208640::sub_140295880(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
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
    return sub_140295980(this, v5, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32), &local_58, ((uint64_t)(&local_48)), v2, v1);
}

uint64_t sub_140295980(struct s_140295980_0 *a1, uint64_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140295980_32 *v1;
    float v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140295980_32 *)sub_140295ea0(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140295980_32 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int8_t)a1->f0x1b9_8 > -1) {
        v2 = as_f32((uint32_t)a3);
    } else {
        v2 = 101.0f;
    }
    v3 = a7;
    v4 = a6;
    v5 = (void *)a5;
    local_38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)v5);
    local_48 = *(uint128_t *)a4;
    v6 = (void *)a1->f0x0_64;
    v1 = (struct s_140295980_32 *)VTCALL(v6, 168)(a1, (uint32_t)a2, v6, &local_48, &local_38, v4, v3, 0);
    return (uint64_t)v1;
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
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_140295a80_34 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                v6 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            v7 = v4->f0x30_8;
            if (__builtin_expect(!!(!(((uint32_t)28 >> ((uint32_t)v7 & 0x1f)) & 1)), 0)) {
                v6 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            if (v7 == 2) {
                v6 = 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v6);
            }
            if (__builtin_expect(!!(v7 == 3), 0)) {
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
            if (__builtin_expect(!!((v3->f0x154_8 & 1) == 0), 0)) {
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
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 113))(v4, v14, local_78, 1, 0, 0)   == 0) {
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
            local_b8 = *(uint128_t *)a3;
            local_a8 = *(uint128_t *)a5;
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
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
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
    if (__builtin_expect(!!((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a1->f0x170_64)), (uint16_t)a2) != 0), 0)) {
        return 0;
    }
    if ((int8_t)a1->f0x1b9_8 > -1) {
        v1 = a3;
    } else {
        v1 = 101.0f;
    }
    v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 48);
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > 0.0f)), 0)) {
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
    if (__builtin_expect(!!(v1 != 0xffff), 1)) {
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
    uint64_t v1, v2, v13, v16, v20, v38, v42, v45, v46, v51, v52, v59, v60, v66, v67, v70, v73, v74, v79,
        v80, v87, v88, v94, v95, v96, v97, v99;
    bool v3, v10, v23, v25;
    uint128_t v4, v6, v7, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v47, v48, v53, v54, v55, v75,
        v76, v81, v82, v83, v101, v102, v103, v105;
    uint8_t v5, v24, v31, v100;
    float v8, v9, v11, v18, v21, v26, v56, v57, v58, v61, v63, v64, v84, v85, v86, v89, v91, v92;
    uint16_t v12, v49, v50, v77, v78;
    struct s_1402960d0_32 *v14, *v41, *v69;
    int16_t v15, v40, v43, v44, v68, v71, v72;
    void *v17, *v104;
    uint32_t v19, v22, v39, v62, v90;
    uint32_t v65, v93;
    struct s_1402960d0_33 *v98;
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
    v5 = 1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = 1.1754944e-38f <= v8;
    v11 = f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8;
    v12 = (uint16_t)sub_140193d70(a2, v1, 1);
    if (v12 == 0xffff) {
        v13 = 0;
    } else {
        v14 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
        v15 = *(uint16_u *)(v14->f0x28_64 + ((uint32_t)((uint64_t)v12 * 5) << 4) + 72);
        if (v15 == -1) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(v14->f0x20_64 + (int64_t)v15 * 112 + 8);
        }
    }
    v16 = sub_14010a630(a2, v13);
    if ((uint32_t)v16 != (uint32_t)sub_14010a630(a2, *(uint8_t *)&g_1492e1578 != 0 ? (uint32_t)0xb85cc15b : 0)) {
        v5 = (uint32_t)v16 == (uint32_t)sub_14010a630(a2, *(uint8_t *)&g_1492e157c == 0 ? (uint32_t)0 : 0x4ee87cdf);
    }
    v17 = (void *)a9;
    if (v17 == NULL) {
        v18 = 0.0005f;
        v19 = 7;
    } else if (*(uint8_t *)(((char *)(v17)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v17)) + 250) - 12) <= 2) {
        v18 = 0.001f;
        v19 = 10;
    } else {
        v18 = 0.0005f;
        v19 = 7;
    }
    v20 = v2 & 0xfffffffffffffff0;
    v21 = as_f32((uint32_t)-(int32_t)v10 & as_u32(v11)) * v18;
    v22 = this->f0x220_32;
    v23 = v21 > 0.3f;
    if (__builtin_expect(!!(v5 != 0 || *(uint8_t *)(v20 + 250) == 14), 0)) {
        *(uint32_u *)&local_348[92] = v22;
        v24 = ((uint8_t)v22 >> 2) & v23;
        v25 = v24 != 0;
        *(uint8_t *)&local_348[75] = v24;
        *(uint32_u *)&local_348[76] = v25 ? v19 : 1;
        *(v256_u *)&local_258[144] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[176] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[208] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[240] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[272] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[304] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_258[336] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(uint64_u *)&local_258[368] = 0xffffffff00000000;
        *(uint64_u *)&local_258[376] = 0xffffffff00000000;
        if (v25) {
            v26 = v21;
        } else {
            v26 = 3.4028235e38f;
        }
        v27 = *(uint128_t *)(v20 + 64);
        v28 = *(uint128_t *)(v20 + 112);
        v29 = *(uint128_t *)(v20 + 80);
        v30 = *(uint128_t *)(v20 + 96);
        v31 = *(uint8_t *)&g_1492e1580;
        *(ptr_u *)&local_2e8[64] = a4;
        v32 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)), *(uint128_u *)a4);
        v35 = v_shuffle32x4(v27, v30, 0, 4, 1, 5);
        v36 = (uint32_t)v34;
        v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v30, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v32, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v32, 0, 4, 1, 5))));
        v38 = sub_14010a630(a2, v31 == 0 ? (uint32_t)0 : 0xd418625e);
        if ((uint32_t)v38 == -1) {
            v39 = 0;
        } else {
            v40 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v38);
            if (v40 != -1) {
                v41 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
                v42 = v41->f0x20_64 + (int64_t)v40 * 112;
                v43 = *(uint16_u *)(v42 + 20);
                v44 = *(uint16_u *)(v42 + 24) + v43;
                if (__builtin_expect(!!(v43 >= v44), 0)) {
                    v39 = 0;
                } else {
                    v45 = v43;
                    v39 = 0;
                    do {
                        v46 = v41->f0x20_64 + v45 * 112;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v46 + 50),   &v47);
                        if ((!f32_lessgreater(as_f32((uint32_t)v47), 0.0f) & !f32_unordered(as_f32((uint32_t)v47), 0.0f)) != 0) goto continue_b34;
                        if (__builtin_expect(!!((*(uint32_u *)v46 & 0x80001) == 0), 0)) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v46 + 46),   &v48);
                            if (!(as_f32((uint32_t)v48) > 0.0f)) goto continue_b34;
                        }
                        v49 = *(uint16_u *)(v46 + 26);
                        v50 = *(uint16_u *)(v46 + 32);
                        *(uint64_u *)&local_348[80] = v50;
                        if (v49 >= v50) goto continue_b34;
                        v51 = v49;
                        do {
                            v52 = v39;
                            sub_144fcb040(((struct s_144fcb040_0 *)(v51 * 80 + v41->f0x28_64)), local_2e8, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
                            v53 = v_fsub32x4(*(uint128_t *)&local_2e8[48], v37);
                            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                            v57 = as_f32(rsqrtss(as_u32(v56)));
                            v58 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(-0.5f, v57 * v57 * v56, 0.5f), v57, v57) * v56));
                            if (!(v26 > v58)) {
                                v39 = v52;
                                goto continue_b42;
                            }
                            if (__builtin_expect(!!((int32_t)v39 < *(int32_u *)&local_348[76]), 0)) {
                                v59 = (int32_t)v39;
                                *(float_u *)(local_348 + (v59 << 2) + 256) = v58;
                                sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v51);
                                *(uint64_u *)(local_348 + (v59 << 3) + 384) = *(uint64_u *)local_2e8;
                                v39 = v39 + 1;
                            } else {
                                v60 = 0;
                                v61 = 0.0f;
                                v62 = 0;
                                do {
                                    v63 = *(float_u *)(local_348 + (v60 << 2) + 256);
                                    v64 = f32_max_x86(v63, v61);
                                    v65 = v63 > v61 ? (uint32_t)v60 : v62;
                                    v60 = v60 + 1;
                                    v61 = v64;
                                    v62 = v65;
                                } while (v52 != v60);
                                if (v64 > v58) {
                                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v51);
                                    v66 = *(uint64_u *)local_2e8;
                                    *(float_u *)(local_348 + ((int64_t)v65 << 2) + 256) = v58;
                                    *(uint64_u *)(local_348 + ((int64_t)v65 << 3) + 384) = v66;
                                    v39 = v52;
                                } else {
                                    v39 = v52;
                                }
                            }
                        continue_b42:
                            v51 = v51 + 1;
                        } while (v51 != *(uint64_u *)&local_348[80]);
                    continue_b34:
                        v45 = v45 + 1;
                    } while (v45 != (uint64_t)v44);
                }
            } else {
                v39 = 0;
            }
        }
        v67 = sub_14010a630(a2, *(uint8_t *)&g_1492e1584 != 0 ? (uint32_t)0x7570e9f7 : 0);
        if ((uint32_t)v67 != -1) {
            v68 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v67);
            if (v68 != -1) {
                v69 = (struct s_1402960d0_32 *)a2->f0x1a8_64;
                v70 = v69->f0x20_64 + (int64_t)v68 * 112;
                v71 = *(uint16_u *)(v70 + 20);
                v72 = *(uint16_u *)(v70 + 24) + v71;
                if (v71 < v72) {
                    v73 = v71;
                    do {
                        v74 = v69->f0x20_64 + v73 * 112;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v74 + 50),   &v75);
                        if ((!f32_lessgreater(as_f32((uint32_t)v75), 0.0f) & !f32_unordered(as_f32((uint32_t)v75), 0.0f)) != 0) goto continue_b51;
                        if (__builtin_expect(!!((*(uint32_u *)v74 & 0x80001) == 0), 0)) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v74 + 46),   &v76);
                            if (!(as_f32((uint32_t)v76) > 0.0f)) goto continue_b51;
                        }
                        v77 = *(uint16_u *)(v74 + 26);
                        v78 = *(uint16_u *)(v74 + 32);
                        *(uint64_u *)&local_348[80] = v78;
                        if (v77 >= v78) goto continue_b51;
                        v79 = v77;
                        do {
                            v80 = v39;
                            sub_144fcb040(((struct s_144fcb040_0 *)(v79 * 80 + v69->f0x28_64)), local_2e8, ((struct s_14002ca80_1 *)(a2->f0x1a8_64)));
                            v81 = v_fsub32x4(*(uint128_t *)&local_2e8[48], v37);
                            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                            v85 = as_f32(rsqrtss(as_u32(v84)));
                            v86 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * v84, 0.5f), v85, v85) * v84));
                            if (!(v26 > v86)) {
                                v39 = v80;
                                goto continue_b59;
                            }
                            if (__builtin_expect(!!((int32_t)v39 < *(int32_u *)&local_348[76]), 0)) {
                                v87 = (int32_t)v39;
                                *(float_u *)(local_348 + (v87 << 2) + 256) = v86;
                                sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v79);
                                *(uint64_u *)(local_348 + (v87 << 3) + 384) = *(uint64_u *)local_2e8;
                                v39 = v39 + 1;
                            } else {
                                v88 = 0;
                                v89 = 0.0f;
                                v90 = 0;
                                do {
                                    v91 = *(float_u *)(local_348 + (v88 << 2) + 256);
                                    v92 = f32_max_x86(v91, v89);
                                    v93 = v91 > v89 ? (uint32_t)v88 : v90;
                                    v88 = v88 + 1;
                                    v89 = v92;
                                    v90 = v93;
                                } while (v80 != v88);
                                if (v92 > v86) {
                                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_2e8)), (uint16_t)v79);
                                    v94 = *(uint64_u *)local_2e8;
                                    *(float_u *)(local_348 + ((int64_t)v93 << 2) + 256) = v86;
                                    *(uint64_u *)(local_348 + ((int64_t)v93 << 3) + 384) = v94;
                                    v39 = v80;
                                } else {
                                    v39 = v80;
                                }
                            }
                        continue_b59:
                            v79 = v79 + 1;
                        } while (v79 != *(uint64_u *)&local_348[80]);
                    continue_b51:
                        v73 = v73 + 1;
                    } while (v73 != (uint64_t)v72);
                }
            }
        }
        if ((int32_t)v39 >= 1) {
            v95 = a8;
            v96 = 0;
            for (;;) {
                v97 = *(uint64_u *)(local_348 + (v96 << 3) + 384);
                if ((uint32_t)v97 != 0) {
                    v98 = (struct s_1402960d0_33 *)a9;
                    *(uint128_t *)local_258 = 0;
                    if (v98 == NULL) {
                        v99 = 0;
                    } else {
                        v99 = v98->f0x38_64;
                    }
                    local_268 = *(uint128_t *)*(uint64_u *)&local_2e8[72];
                    VCALL(a2, 117)(a2, local_2e8, v97, v95, &local_268, v99, local_258, 1, 0);
                    if (__builtin_expect(!!((*(uint8_t *)&local_348[92] & 4) != 0), 1)) {
                        v100 = *(uint8_t *)&local_348[75];
                        v101 = v_fmul32x4(u128(0x4248000042480000, 0x4248000042480000), *(uint128_u *)local_2e8);
                        *(uint128_t *)local_2e8 = v101;
                        if (v100 != 0) {
                            v102 = (uint128_t)as_u32(f32_fma(-(1.0f / v21), *(float_u *)(local_348 + (v96 << 2) + 256), 1.0f));
                            *(uint128_t *)local_2e8 = v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v101);
                        }
                    }
                    v103 = *(uint128_t *)local_2e8;
                    v104 = (void *)a6;
                    local_278 = *(uint128_t *)*(uint64_u *)&local_2e8[64];
                    v105 = *(uint128_t *)v104;
                    local_298 = v103;
                    local_288 = v105;
                    ((struct class_146208640 *)((struct class_146208640 *)a2))->sub_140295880(v97, &local_298, &local_288, ((uint64_t)(&local_278)), __noarg, v95, 0);
                }
                v96 = v96 + 1;
                if (v39 == v96) break;
            }
        }
    }
    if (!v3) {
        VCALL(a2, 38)(a2);
    }
    return;
}
