#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"

int32_t sub_140fac740(struct s_1454ded80_2 *a1, struct s_140fac740_1 *a2, struct s_140fac740_2 *a3, struct s_140fac740_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    uint128_t xmm2;
    struct s_140fac740_32 *v1;
    uint64_t v2, v51, v52, v70, v77, v79, v88;
    struct s_140fac740_33 *v3;
    uint8_t v4, v5, v6, v10, v14, v22, v37, v50, v53, v55, v57, v63, v65, v73, v74, v83;
    struct s_140fac740_34 *v7;
    struct s_140fac740_35 *v8;
    struct s_140fac740_36 *v9;
    float v11, v12, v21, v28, v41, v42, v45, v48, v49, v54, v62, v64, v66, v67, v71, v80, v81, v82;
    bool v13, v16, v18, v25, v61, v84, v86;
    uint32_t v15, v23, v29, v30, v31, v32, v33, v34, v38, v78, v87;
    struct s_140fac740_37 *v17;
    struct s_144f4a750_0 *v19;
    uint128_t v20, v27, v43, v44, v47, v68, v69, v85;
    struct s_140fac740_39 *v24;
    struct s_144f4a750_0 *v26;
    struct s_140fac740_40 *v35;
    struct s_140fac740_41 *v36;
    struct s_140fac740_43 *v39;
    struct s_140fac740_42 *v40;
    struct s_140fac740_47 *v46;
    struct s_140fac740_44 *v56, *v72;
    struct s_140fac740_48 *v58;
    int32_t v59, v60;
    int64_t v75;
    struct s_140fac740_55 *v76;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = (struct s_140fac740_32 *)a7;
    v2 = a6;
    local_a0 = 0;
    v3 = (struct s_140fac740_33 *)sub_1454ded80(v1->f0x5c_32, v1->f0x60_64, a1, v2, &local_a0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    *(ptr_u *)&local_b4[4] = a3;
    v4 = a3->f0x30_8;
    if (v4 != 2) {
        return 0;
    }
    v5 = a4->f0x28_8;
    v6 = v5;
    if ((v5 & 0x10) == 0) {
        return 0;
    }
    v7 = (struct s_140fac740_34 *)a6;
    v8 = (struct s_140fac740_35 *)a7;
    v9 = (struct s_140fac740_36 *)local_a0;
    v10 = v8->f0xa8_8;
    v11 = v9->f0x10_f32;
    v12 = v9->f0x18_f32;
    v13 = v7->f0x78_32 != v8->f0x78_32;
    v14 = v7->f0xa8_8;
    v15 = a2->f0x9c_32;
    local_b8 = v15;
    v16 = v14 != v10;
    v17 = (struct s_140fac740_37 *)sub_144e24640(v15);
    v18 = v17 == NULL;
    if (!v18 && (int8_t)v17->f0x645_8 <= -1 && (v17->f0x7c0_8 & 2) != 0) {
        v19 = (struct s_144f4a750_0 *)v17->f0x780_64;
        if (v19 != NULL) {
            if (v17->f0x178_8 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v19, insert128(xmm0, as_u32((float)(int32_t)v17->f0x124_32 + v17->f0x140_f32), 0, 32), 1,   &v20);
                v21 = a4->f0x18_f32 + 7.5f;
                if (as_f32((uint32_t)v20) > v21 && v21 + *(float_u *)(a6 + 140) > as_f32((uint32_t)v20)) {
                    return 0;
                }
                xmm2 = __clobbered_xmm2;
            }
        }
    }
    v22 = v13 | v16;
    v23 = *(uint32_u *)(*(uint64_u *)&local_b4[4] + 156);
    v24 = (struct s_140fac740_39 *)sub_144e24640(v23);
    v25 = v24 == NULL;
    if (!v25 && (int8_t)v24->f0x645_8 <= -1) {
        v26 = (struct s_144f4a750_0 *)v24->f0x780_64;
        if (((v26 == NULL) | ((v24->f0x7c0_8 & 2) == 0) | v22) == 0) {
            if (__builtin_expect(!!(v24->f0x178_8 == 1), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v26, insert128(xmm2, as_u32((float)(int32_t)v24->f0x124_32 + v24->f0x140_f32), 0, 32), 1,   &v27);
                v28 = *(float_u *)(a5 + 24) + 7.5f;
                if (__builtin_expect(!!(as_f32((uint32_t)v27) > v28 && v28 + *(float_u *)(a7 + 140) > as_f32((uint32_t)v27)), 0)) {
                    return 0;
                }
            }
        }
    }
    if (!v18) {
        v29 = v17->f0x194_32;
        if (v29 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v30 = v29 & 0x1ffff;
            v31 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v3->f0x30_32) == 0) {
                if ((v31 & 0x7fe0000) == (v29 & 0xfffe0000) && v30 * v3->f0x8_32 + v3->f0x0_64 == *(uint64_u *)&local_b4[4]) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if (!v25) {
        v32 = v24->f0x194_32;
        if (v32 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v33 = v32 & 0x1ffff;
            v34 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v3->f0x30_32) == 0) {
                if ((v34 & 0x7fe0000) == (v32 & 0xfffe0000) && v33 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v35 = (struct s_140fac740_40 *)a5;
    v36 = (struct s_140fac740_41 *)v35->f0x8_64;
    v37 = v36->f0xc8_8;
    if (v37 == 1) {
        if (v36->f0x8c_32 - 1 < 2) {
            return ((uint64_t)v35 & 0xffffffffffffff00) | 1;
        }
    } else if (v37 == 2) {
        v38 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
        if (v36->f0x94_32 == 0) {
            return v38;
        }
    }
    v39 = (struct s_140fac740_43 *)a8;
    if ((int32_t)v39->f0x8_32 < (int32_t)v9->f0x8_32 && v36->f0x45_8 == 0 && v37 == 3) {
        v40 = (struct s_140fac740_42 *)a6;
        if (__builtin_expect(!!(f32_fma(v40->f0x8c_f32, v40->f0x80_f32 - *(float_u *)(a4->f0x8_64 + 176), 0.8f) >= 0.0f), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140fad3b0((void *)v36 + 104, v9) != 0 && v36->f0x94_32 == 1), 0)) {
                if (v36->f0x80_64 == 0) {
                    return 0;
                }
            }
        }
    }
    v41 = v11 - v36->f0xb0_f32;
    v42 = *(float_u *)(a7 + 140);
    if ((uint8_t)sub_144dd12a0(2, v23, local_b4) == 0) {
        v43 = 0;
    } else {
        v43 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951478 + 8) + ((uint64_t)*(uint32_u *)local_b4 << 4));
    }
    v44 = v_fmul32x4(v43, v43);
    v45 = f32_fma(v41, v42, 0.8f);
    v46 = (struct s_140fac740_47 *)a5;
    v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v48 = as_f32(rsqrtss((uint32_t)v47));
    v49 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v47), 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32)));
    if (__builtin_expect(!!(v22 != 0 && (v46->f0x28_8 & 0x10) != 0), 0)) {
        if (0.0f > v45) {
            v50 = *(uint8_t *)(a4->f0x8_64 + 203);
            if (__builtin_expect(!!((v50 & 2) != 0), 1)) {
                v51 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            } else if ((v50 & 1) != 0) {
                v51 = ((uint64_t)a3 & 0xffffffffffffff00) | v36->f0xcb_8;
            } else {
                v51 = 0;
            }
            v52 = sub_144eb3640(local_b8);
            v53 = ~(uint8_t)v51 | (v52 == 0) | !(2.0f >= v49);
            if (__builtin_expect(!!((v53 & 1) == 0), 0)) {
                if ((uint8_t)sub_140ace580(v52 + 32, *(uint64_u *)&local_b4[4]) != 0) goto L_b35;
            }
            sub_144fe3370(*(uint64_u *)&local_b4[4], local_b4, &local_a4, 1);
            v36 = (struct s_140fac740_41 *)v46->f0x8_64;
            v54 = *(float_u *)(a7 + 140);
            if ((as_f32(local_a4) / v54 + v39->f0x18_f32 - v36->f0xb0_f32) * v54 > 0.0f) {
                return 0;
            }
            v6 = a4->f0x28_8;
        }
    }
L_b35:
    if ((v6 & 0x20) != 0) {
        v55 = 0;
    } else {
        v56 = (struct s_140fac740_44 *)a4->f0x8_64;
        if (v56->f0x9c_32 == -1) {
            v55 = 0;
        } else {
            v55 = v56->f0x8c_32 == 2;
        }
    }
    v57 = 1;
    if ((v46->f0x28_8 & 0x20) == 0 && v36->f0x9c_32 != -1) {
        v57 = v36->f0x8c_32 != 2;
    }
    v58 = (struct s_140fac740_48 *)sub_144e24670(a2->f0x9c_32);
    v59 = v39->f0x8_32;
    v60 = v9->f0x8_32;
    v61 = v59 != v60;
    if (v59 < v60) {
        v62 = f32_max_x86(v49, *(float_u *)(sub_144e24670(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156)) + 4264));
    } else {
        v63 = v57 | v61;
        v57 = v63;
        if (v63 != 0) {
            v62 = v49;
        } else {
            v62 = f32_max_x86(v49, *(float_u *)(sub_144e24670(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156)) + 4264));
        }
    }
    v64 = f32_max_x86(v45, 0.1f);
    v65 = 1;
    v66 = v64 / f32_max_x86(v62, 1e-6f);
    sub_144fe3370(a2, local_b4, &local_a4, 1);
    v67 = *(float_u *)(a6 + 140);
    v68 = sub_140facf70(a2, (as_f32(local_a4) / v67 + v12 - *(float_u *)(a4->f0x8_64 + 176)) * v67, v58->f0x10ac_32);
    v69 = ((uint128_t (*)(FD_ANYARGS))sub_14505a210)(sub_144eb3750(a2->f0x9c_32), a2,   &v70);
    v71 = f32_fma(as_f32((uint32_t)v69), -0.5f, 0.95f);
    v72 = (struct s_140fac740_44 *)a4->f0x8_64;
    v73 = v72->f0xcb_8;
    v74 = v73 & 2;
    if (__builtin_expect(!!(v74 != 0), 0)) {
        if ((v73 & 8) != 0) {
            v75 = __clobbered_rcx;
            v38 = (v70 & 0xffffffffffffff00) | (uint8_t)(v66 - as_f32((uint32_t)v68) > v71);
            goto L_b66;
        }
    } else {
        if (__builtin_expect(!!((v73 & 8) != 0), 1)) {
            v38 = (v70 & 0xffffffffffffff00) | (uint8_t)(v66 - as_f32((uint32_t)v68) > v71);
            if (__builtin_expect(!!(v55 != 0), 0)) {
                v75 = __clobbered_rcx;
                goto L_b66;
            }
            return v38;
        }
        v65 = (*(uint8_t *)(a6 + 171) ^ 1) | v55;
    }
    v76 = (struct s_140fac740_55 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_b4[4] + 156));
    if (v76 != NULL) {
        v77 = sub_144e52850(v76->f0x9c_32);
        if ((uint8_t)v77 != 0) {
            v75 = __clobbered_rcx;
            v38 = (v77 & 0xffffffffffffff00) | (uint8_t)(v66 - as_f32((uint32_t)v68) > v71);
            goto L_b62;
        }
    }
    v78 = v72->f0x9c_32;
    if (v78 == -1) {
        v79 = v78;
        v75 = __clobbered_rcx;
    } else {
        v75 = *(uint32_u *)&g_14abbef40 - v78;
        v80 = (float)v75;
        v81 = v80 * 0.000100000005f;
        v82 = v81 + -1.5f;
        v83 = v80 * 0.001f > 30.0f;
        v71 = v71 * as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v82), 0, 32) & insert128(0x40200000, as_u32(2.5f - v81), 0, 32)));
        v79 = ((uint64_t)v78 & 0xffffffffffffff00) | v83;
        v65 = v65 | v83;
    }
    v38 = (v79 & 0xffffffffffffff00) | (uint8_t)(v66 - as_f32((uint32_t)v68) > v71);
    if ((v73 & 1) == 0) {
    L_b62:
        if (__builtin_expect(!!((v65 & 1) == 0), 1)) {
            return v38;
        }
    }
L_b66:
    v84 = v74 == 0;
    if (v84) {
        v85 = v46->f0x24_32;
    } else {
        v85 = (uint128_t)as_u32(v46->f0x20_f32 * 1.3333334f);
    }
    v86 = as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) == 0.0f), 0, 32), (uint128_t)as_u32(v64), (uint128_t)as_u32(v45))) > as_f32((uint32_t)v85);
    v87 = ((uint64_t)v75 & 0xffffffffffffff00) | (uint8_t)v86;
    if (!v84 && (uint8_t)v38 == 0 && v86) {
        v88 = v46->f0x8_64 + 203;
        *(uint8_t *)v88 = *(uint8_t *)v88 | 0x10;
    }
    return v87;
}

float sub_140facf70(struct s_140facf70_0 *a1, uint128_t a2, float a3)
{
    struct s_1451b12d0_0 *v1;
    struct s_14028e9d0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v10, v12, v13;
    float v9, v11;
    uint32_t local_6c;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    v2 = (struct s_14028e9d0_0 *)sub_1451b12d0(v1);
    if (v2 != NULL) {
        v3 = sub_14515d8c0(a1);
        v4 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, a1->f0x9c_32, &local_6c) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_6c << 4));
        }
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32(rsqrtss((uint32_t)v8));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
        v11 = f32_fma(0.5f, f32_min_x86(as_f32((uint32_t)sub_140fad1e0(v2, v10, a2, (uint8_t)v3)), a3) - as_f32((uint32_t)v10), as_f32((uint32_t)v10));
        v12 = sub_14028e4a0(sub_144eb3750(a1->f0x9c_32), a1, 1);
        v13 = sub_14028e9d0(v2, v11, (uint8_t)v3);
        return sub_140fad110(a2, v10, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
    }
    return 3.4028235e38f;
}

float sub_140fad110(uint128_t a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;

    if (0.0f >= as_f32((uint32_t)a1)) {
        return 0.0f;
    }
    v1 = as_f32((uint32_t)a3) * 0.5f;
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)a3), 0.5f, -0.0f)), 0, 32), insert128(a3, as_u32(v1), 0, 32)))), 0)) {
        if (!(1.1754944e-38f >= a2)) {
            return as_f32((uint32_t)a1) / a2;
        }
    } else {
        v2 = f32_fma(as_f32((uint32_t)a1) + as_f32((uint32_t)a1), as_f32((uint32_t)a3), a2 * a2);
        if (__builtin_expect(!!(!(0.0f > v2)), 1)) {
            v3 = f32_sqrt(v2);
            v4 = 1.0f / v1;
            v5 = (v3 - a2) * 0.5f * v4;
            return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v5), insert128(a3, as_u32((v3 + a2) * -0.5f * v4), 0, 32), insert128(a3, as_u32(v5), 0, 32)));
        }
    }
    return 3.4028235e38f;
}

uint128_t sub_140fad1e0(struct s_140fad1e0_0 *a1, float a2, float a3, uint8_t a4)
{
    void *v1, *v4, *v10, *v11;
    uint128_t v2, v12, v13, v14, v17, v18, v19, v20;
    bool v3, v6, v9, v15, v16;
    uint8_t v5;
    uint64_t v7, v8;

    v1 = (void *)a1 + 200;
    v2 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, a2)), 0, 32);
    v3 = a1->f0x138_32 != 0;
    v4 = (void *)a1 + 240;
    v5 = (a1->f0x1c0_16 != 0) & v3;
    v6 = v5 != 0;
    v8 = v6 ? (uint64_t)sub_14028ead0 : (uint64_t)sub_140fad350;
    v7 = v6 ? (uint64_t)sub_14028eb30 : (uint64_t)sub_1451b0130;
    v9 = v5 == 0;
    v10 = (void *)(v9 ? (uint64_t)v1 : (uint64_t)a1 + 280);
    v11 = (void *)(v9 ? (uint64_t)v4 : (uint64_t)a1 + 320);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        ((fn_t)v7)(v3, v1,   &v12);
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) + a3), 0, 32);
        return ((fn_t)v8)(v13, v10);
    }
    v14 = sub_14515d880();
    v15 = f32_unordered(as_f32((uint32_t)v14), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v14), 0.0f) && !v15), 0)) {
        ((fn_t)v7)(v3, v1,   &v12);
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) + a3), 0, 32);
        return ((fn_t)v8)(v13, v10);
    }
    v16 = f32_unordered(as_f32((uint32_t)v14), 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v14), 1.0f) || v16), 0)) {
        v17 = ((fn_t)v7)(v3, v1);
        v18 = ((fn_t)v8)(insert128(v17, as_u32(as_f32((uint32_t)v17) + a3), 0, 32), v10);
        v19 = ((fn_t)v7)(v2, v4);
        return insert128(v14, as_u32(f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(insert128(v19, as_u32(as_f32((uint32_t)v19) + a3), 0, 32), v11)) - as_f32((uint32_t)v18), as_f32((uint32_t)v14), as_f32((uint32_t)v18))), 0, 32);
    }
    ((fn_t)v7)(v3, v4,   &v20);
    v10 = v11;
    v13 = insert128(v20, as_u32(as_f32((uint32_t)v20) + a3), 0, 32);
    return ((fn_t)v8)(v13, v10);
}

float sub_140fad350(float a1, struct s_140fad350_1 *a2)
{
    double v1, v2, v5;
    uint32_t v3;
    uint128_t v4;

    v1 = a2->f0x0_f64 - (double)f32_max_x86(a1, 0.0f);
    if (v1 != 0.0) {
        v2 = as_f64((uint64_t)((uint128_t)a2->f0x8_64 ^ u128(0x8000000000000000, 0x8000000000000000))) / v1;
        if (0.0 >= v2) {
            v3 = 0;
        } else {
            v4 = log(v2);
            v5 = as_f64((uint64_t)v4) / a2->f0x10_f64;
            v3 = as_u32((float)v5);
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

int8_t sub_140fad3b0(struct s_140fad3b0_0 *a1, void *a2)
{
    uint8_t v1, v2, v3;

    v2 = a2 == NULL;
    v1 = a1->f0x0_16 == 0xffff;
    if (__builtin_expect(!!((v2 | v1) != 0), 0)) {
        v3 = v2 & v1;
    } else if (*(uint8_t *)(a2 + 1) != a1->f0xd_8) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)a2 == a1->f0xc_8;
    }
    return v3;
}
