#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/scene/scene_141841340.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/animation/animation_1435f1cb0.h"
#include "americas/src/sub_story/game/peds/peds_1435f2b80.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1456cea40.h"
#include "americas/src/sub_story/game/camera/camera_1456cea50.h"
#include "americas/src/sub_story/game/scene/scene_1456ceb10.h"
#include "americas/src/sub_story/game/stats/stats_1456cec40.h"
#include "americas/src/sub_story/game/camera/camera_1456cee90.h"
#include "americas/src/sub_story/game/system/system_14597d300.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

int32_t class_1466b7fc0::vf27(uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_140647160_32 *v1;
    uint32_t v2;

    if (this->f0x481_8 != 0) {
        return 1;
    }
    if (this->f0x530_64 == 0) {
        return 1;
    }
    v1 = (struct s_140647160_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = this->f0x6d0_32;
    if (v2 == 7) {
        if ((int32_t)a2 >= 0) {
            if (a2 == 3) {
                if (a3 == 1) {
                    sub_140647330(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_1456ceb10(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1456cee90(this, v1);
                return 0;
            }
            if (a2 > 6) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1456cea50(this, v1->f0xfa_8);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1456cec40(this, v1);
                return 0;
            case 1:
                if (a3 == 1) {
                    sub_1449c4b10(this);
                    return 0;
                }
                break;
            case 2:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_1449c4fd0(this, v1->f0x9c_32);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449c4be0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449c4b40(this, v1);
                return 0;
            case 3:
                return 1;
            case 4:
                if (a3 == 2) {
                    sub_1449c57a0(this, v1);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449c5310(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449c5040(this, v1);
                return 0;
            case 5:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449c5ae0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449c5870(this, v1, __noarg, a4);
                return 0;
            case 6:
                if (a3 == 2) {
                    sub_1449c6240(v1);
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1449c6200(this, v1->f0xfa_8);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449c5d70(this, v1);
                return 0;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v2);
    this->f0x6d0_32 = 7;
    return 0;
}

void sub_140647330(struct class_1466b7fc0 *a1, struct s_140647330_1 *a2)
{
    uint64_t v1, v2, v7, v10, v25, v29, v37, v40, v41, v45, v46, v55, v82, v83;
    uint32_t v3, v6, v24, v26, v43, v58, v64, v65, v66, v67, v77;
    int32_t v4, v5, v8, v69, v81;
    struct s_140647330_33 *v9, *v44;
    int8_t v11, v22, v23, v49, v54, v56, v62, v79;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v21, v32, v33, v59, v70, v71, v72, v73, v75, v76,
        v78;
    void *v20, *v47, *v51, *v60, *v63;
    struct s_140647330_34 *v27, *v30, *v31, *v38;
    struct s_14193a2e0_0 *v28, *v36;
    float v34, v35, v50, v74;
    struct s_140647330_35 *v39;
    struct s_140647330_32 *v42, *v48, *v53, *v68, *v80;
    struct s_140647330_38 *v52;
    struct s_140647330_37 *v57;
    bool v61;
    uint32_t local_270;
    uint8_t local_269[1];
    uint8_t local_268[16];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[305];

    if (*(uint32_u *)(a1->f0x478_64 + 5616) == 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint32_t)sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8)) == 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((a1->f0x4b0_8 & 1) != 0 || (a1->f0x462_8 & 0x10) != 0), 0)) {
        v1 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(a1->f0x540_8 == 1), 0)) {
        sub_1456cea40(((struct s_1449c4590_0 *)(((char *)((void *)a1)) + 1104)));
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
    sub_140648790(a1);
    if (__builtin_expect(!!((uint8_t)sub_140647fd0(a1->f0x498_32) != 0), 0)) {
        sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), 2);
    }
    ((void (*)(FD_ANYARGS))sub_140648380)(a1,   &v2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_1449c6470(a1, a1->f0x550_32);
    }
    sub_140648100(((struct s_1402811f0_34 *)(a1->f0x450_64)), a1->f0x458_32, a2->f0x9c_32);
    VCALL(a2, 138)(a2, local_258, (a1->f0x140_32 >> 10) & 1);
    v3 = a1->f0x458_32;
    v4 = a1->f0x5dc_32;
    v5 = v4 - v3;
    v6 = v5 < 0 ? v3 - v4 : (uint32_t)v5;
    if (__builtin_expect(!!(v4 < 0 || v6 >= 4), 1)) {
        v7 = v6;
    } else {
        v8 = (-(uint32_t)a1->f0x510_8 | 1) + v3;
        if (v8 < 0) {
            v7 = v6;
        } else {
            v9 = (struct s_140647330_33 *)a1->f0x450_64;
            v10 = sub_1404e8550(v9->f0x8_16);
            v11 = v8 >= (int32_t)v10;
            if (((v9 == NULL) | v11) != 0) {
                v7 = (v10 & 0xffffffffffffff00) | v11;
            } else {
                v7 = v9->f0x0_64;
                v12 = *(uint128_t *)(v7 + (uint64_t)v3 * 80);
                v13 = v_fsub32x4(*(uint128_t *)(v7 + (uint64_t)(uint32_t)v8 * 80), v12);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_258, v12), v13), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = rcpps(v18);
                *(uint128_t *)local_258 = v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
            }
        }
    }
    v20 = ((char *)((void *)a1)) + 528;
    v21 = *(uint128_t *)v20;
    *(ptr_u *)&local_258[24] = ((char *)((void *)a1)) + 1104;
    v22 = a1->f0x470_8;
    *(uint128_t *)local_268 = v21;
    v23 = a1->f0x46d_8;
    if (v23 != 0) {
        v24 = 0;
    } else {
        v24 = a1->f0x1d4_32;
    }
    local_270 = v24;
    v25 = (v7 & 0xffffffffffffff00) | a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(v25 - 9) < 3), 0)) {
        v26 = a2->f0x9c_32;
        v27 = (struct s_140647330_34 *)sub_144f80af0(v26);
        if (v27 == NULL) {
            v25 = ((uint64_t)v27 & 0xffffffffffffff00) | a2->f0xfa_8;
        } else if (v23 == 0) {
            if ((v27->f0x7e8_8 & 1) == 0) {
                v25 = ((uint64_t)v27 & 0xffffffffffffff00) | a2->f0xfa_8;
            } else {
                v28 = ((struct s_14053e8f0_0 *)(((char *)((void *)v27)) + 1952));
                v29 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_14193a2e0)(v28, v29, 0,   &v30);
                v25 = ((uint64_t)v30 & 0xffffffffffffff00) | a2->f0xfa_8;
            }
        } else if ((v27->f0x7e8_8 & 1) != 0) {
            v25 = ((uint64_t)v27 & 0xffffffffffffff00) | a2->f0xfa_8;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v26), local_1a8,   &v31);
            v32 = *(uint128_t *)local_1a8;
            v33 = v_fmul32x4(v32, v32);
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v35 = as_f32(rsqrtss(as_u32(v34)));
            if (!(0.25f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)))) {
                v25 = ((uint64_t)v31 & 0xffffffffffffff00) | a2->f0xfa_8;
            } else {
                v36 = ((struct s_14053e8f0_0 *)(((char *)((void *)v27)) + 1952));
                sub_14597d300(v36, 1.0f);
                v37 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                ((uint64_t (*)(FD_ANYARGS))sub_14193a2e0)(v36, v37, 0,   &v38);
                v25 = ((uint64_t)v38 & 0xffffffffffffff00) | a2->f0xfa_8;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)v25 == 1), 0)) {
        v39 = (struct s_140647330_35 *)a2->f0x20_64;
        if (__builtin_expect(!!(v39 == NULL), 0)) {
            v40 = 0;
        } else {
            v40 = v39->f0x60_64;
        }
        *(uint64_u *)local_1a8 = v40;
        if (*(uint8_t *)(((char *)(sub_14144db20(local_1a8))) + 284) == 1) {
            v41 = ((uint64_t)(sub_145057780(a2->f0x9c_32)));
            if (v41 != 0) {
                sub_145aea9f0(((struct s_140004850_16 *)(v41 + 320)), 0.0f);
            }
        }
    }
    local_1b8 = *(uint128_t *)local_258;
    sub_140648e70(a1, a2, &local_1b8, local_268, ((uint64_t)(&local_270)));
    v42 = (struct s_140647330_32 *)a1->f0x478_64;
    v43 = (uint32_t)sub_140647fb0(v42, v42->f0x15f4_32 - 1);
    a1->f0x458_32 = v43;
    v44 = (struct s_140647330_33 *)a1->f0x450_64;
    v45 = sub_1404e8550(v44->f0x8_16);
    if (__builtin_expect(!!(v43 >= (uint32_t)v45), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        return;
    }
    if (a1->f0x470_8 == 1 && a1->f0x46f_8 == 0) {
        v46 = (v45 & 0xffffffffffffff00) | 1;
        v47 = ((char *)((void *)a1)) + 1343;
    } else {
        v46 = sub_1406480a0(a1);
        if (__builtin_expect(!!((uint8_t)v46 == 0 && a1->f0x53f_8 != 0), 1)) {
            v47 = ((char *)((void *)a1)) + 1343;
            goto L_b20;
        }
        v42 = (struct s_140647330_32 *)a1->f0x478_64;
        v47 = ((char *)((void *)a1)) + 1343;
    }
    if ((uint8_t)v46 == 0) {
        if (!(f32_min_x86(v42->f0x1608_f32 * 0.7f, 75.0f) >= v42->f0x1604_f32)) goto L_b20;
    }
    a1->f0x470_8 = 0;
    *(uint64_u *)local_1a8 = a1->f0x450_64;
    *(uint64_u *)&local_1a8[8] = 0xffffffffffffffff;
    *(uint16_u *)&local_1a8[16] = 0;
    *(uint32_u *)&local_1a8[20] = 0xbf800000;
    *(uint16_u *)&local_1a8[24] = 0;
    sub_14064b880(a1, ((struct s_14064b880_1 *)(local_1a8)));
    *(uint8_t *)&local_1a8[26] = 1;
    a1->f0x53f_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v42, 12))(v42, a2, local_1a8);
    if (*(uint32_u *)(a1->f0x478_64 + 5616) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        return;
    }
    local_1c8 = *(uint128_t *)local_258;
    sub_140648e70(a1, a2, &local_1c8, local_268, ((uint64_t)(&local_270)));
    v48 = (struct s_140647330_32 *)a1->f0x478_64;
    a1->f0x458_32 = (uint32_t)sub_140647fb0(v48, v48->f0x15f4_32 - 1);
L_b20:
    v49 = a1->f0x472_8;
    if (__builtin_expect(!!(v49 == 1), 0)) {
        if ((uint8_t)sub_140203f50(a2) == 0) {
            v50 = a1->f0x468_f32;
            *(uint128_u *)&local_1a8[13] = 0;
            *(uint128_t *)local_1a8 = 0;
            v51 = (void *)(((char *)(sub_144ec2d10(a2->f0x9c_32))) + 120);
            sub_14515da50(((struct s_140647fe0_0 *)(v51)), ((struct s_14515da80_0 *)(local_1a8)));
            *(float_u *)local_1a8 = v50;
            *(float_u *)&local_1a8[4] = v50;
            *(float_u *)&local_1a8[12] = v50;
            sub_1410488a0(((struct s_140647fe0_0 *)(v51)), local_1a8);
            v52 = (struct s_140647330_38 *)sub_144e24670(a2->f0x9c_32);
            if (a1->f0x471_8 != 1) {
                sub_1419b5530(((struct s_1408a3b40_0 *)(((char *)((void *)v52)) + 3272)));
            } else {
                v52->f0xcd8_f32 = f32_max_x86(1.1f, f32_fma(v50, 0.4f, a1->f0x548_f32));
                v52->f0xcd0_f32 = f32_max_x86(1.2f, v50 + a1->f0x544_f32);
            }
            a1->f0x472_8 = 0;
            v53 = (struct s_140647330_32 *)a1->f0x478_64;
            goto L_b106;
        }
        v54 = a1->f0x472_8;
    } else {
        v54 = v49;
    }
    v55 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
    if (v55 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v55 + 120)));
    }
    a1->f0x472_8 = 0;
    v53 = (struct s_140647330_32 *)a1->f0x478_64;
    if (((v54 | v22) & 1) == 0) {
        if (v53->f0x1610_32 != *(uint32_u *)&g_14abbef44) goto L_b26;
        if (((a1->f0x471_8 | a1->f0x46f_8) & 1) == 0) goto L_b26;
    }
L_b106:
    v53->f0x1615_8 = a1->f0x5d8_8 ^ 1;
    v56 = v53->f0x1615_8;
    if (a1->f0x46f_8 == 1) {
        sub_14311f5c0(((struct s_14311f5c0_0 *)(v53)), a1->f0x464_32);
        v53 = (struct s_140647330_32 *)a1->f0x478_64;
    }
    VCALL(v53, 17)(v53, a2);
    *(uint8_t *)(a1->f0x478_64 + 5653) = v56;
    local_1d8 = *(uint128_t *)local_258;
    sub_140648e70(a1, a2, &local_1d8, local_268, ((uint64_t)(&local_270)));
L_b26:
    sub_140648160(a1, 0, 1);
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 5) < 2), 0)) {
        v57 = (struct s_140647330_37 *)sub_144e24670(a2->f0x9c_32);
        v58 = v57->f0x10_32;
        if (!((v58 >> 18) & 1)) {
            v57->f0x10_32 = v58 | 0x40000;
            if ((v57->f0x30_64 | v57->f0x20_64) != 0) {
                ((fn_t)v57->f0x38_64)(((char *)((void *)v57)) + 32, 18);
            }
        }
        local_1e8 = *(uint128_t *)local_268;
        ((uint128_t (*)(FD_ANYARGS))sub_1449c64e0)(a1, a2, &local_1e8,   &v59);
        if ((uint8_t)sub_140648260(a1) == 0) {
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v59)))) {
                *(uint32_u *)&local_268[8] = v59;
            }
        }
    }
    if (a1->f0x68_32 == 0) {
        v60 = NULL;
    } else {
        v60 = (void *)a1->f0x20_64;
    }
    v61 = v60 == NULL;
    if (!v61) {
        local_1f8 = *(uint128_t *)local_268;
        sub_1452fe170(v60, &local_1f8);
        sub_1453e5ef0(v60, local_270);
        v62 = *(uint8_t *)v47;
        v63 = ((char *)(v60)) + 416;
        if (*(uint8_t *)v63 != v62) {
            *(uint8_t *)v63 = v62;
        }
    }
    if ((uint8_t)sub_140648260(a1) == 0) {
        sub_140648ad0(a1, a2);
    }
    if (__builtin_expect(!!(*(uint8_t *)v47 == 1), 0)) {
        v64 = a1->f0x140_32;
        if ((v64 >> 17) & 1) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
        if (__builtin_expect(!!(v61 || *(uint8_t *)(((char *)(v60)) + 560) == 1), 1)) {
            if ((uint8_t)sub_140648260(a1) != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return;
            }
        }
        if (a1->f0x53e_8 == 1) {
            v65 = a1->f0x45c_32;
            if (__builtin_expect(!!(v65 == -1), 0)) {
                if (a1->f0x510_8 != 0) {
                    v66 = 0;
                } else {
                    v66 = (uint32_t)sub_1404e8550(*(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_258[24] + 8)) - 1;
                }
            } else {
                v66 = v65;
            }
            v67 = a2->f0x9c_32;
            local_218 = *(uint128_t *)(v44->f0x0_64 + (uint64_t)v66 * 80);
            if ((uint8_t)sub_1449c65e0(v67, &local_218) != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return;
            }
        }
        v68 = (struct s_140647330_32 *)a1->f0x478_64;
        v69 = v68->f0x15f0_32;
        if (__builtin_expect(!!(v69 < 1), 0)) {
            v70 = 0;
        } else {
            v70 = *(uint128_t *)(((char *)((void *)v68)) + (uint64_t)(uint32_t)(v69 - 1) * 160 + 48);
        }
        if ((v64 >> 25) & 1) {
            local_228 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_228, local_1a8);
        } else {
            VCALL(a2, 138)(a2, local_1a8, (v64 >> 10) & 1);
        }
        v71 = v_fsub32x4(v70, *(uint128_u *)local_1a8);
        v72 = v_fmul32x4(v71, v71);
        if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
            v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        } else {
            v75 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
        }
        if (__builtin_expect(!!(1.0f > v74), 0)) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            return;
        }
    } else {
        sub_140648ad0(a1, a2);
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor();
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint32_u *)&local_1a8[64] = a1->f0x140_32;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    v77 = a1->f0x15c_32;
    *(uint32_u *)&local_1a8[92] = v77;
    *(uint32_u *)&local_1a8[96] = 0;
    *(uint8_t *)&local_1a8[100] = 0;
    *(uint128_t *)&local_1a8[112] = 0;
    *(uint128_t *)&local_1a8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_1a8[144] = 0;
    *(uint8_t *)&local_1a8[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_1a8[216] = 0;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_1a8[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_1a8[256] = 0;
    *(uint128_t *)&local_1a8[272] = *(uint128_t *)v20;
    *(uint128_t *)&local_1a8[288] = 0;
    v78 = *(uint128_t *)local_268;
    *(uint8_t *)&local_1a8[304] = a1->f0x230_8;
    local_208 = v78;
    sub_1452fe1a0(local_1a8, &local_208);
    *(uint32_u *)&local_1a8[212] = local_270;
    v79 = a1->f0x53f_8;
    if (v79 == 0) {
        v77 = 0;
    }
    *(uint32_u *)&local_1a8[92] = v77;
    if (*(uint8_t *)&local_1a8[160] != v79) {
        *(uint8_t *)&local_1a8[160] = v79;
    }
    v80 = (struct s_140647330_32 *)a1->f0x478_64;
    v81 = v80->f0x15f0_32;
    if (__builtin_expect(!!(v81 < 1), 1)) {
        local_238 = 0;
    } else {
        local_238 = *(uint128_t *)(((char *)((void *)v80)) + (uint64_t)(uint32_t)(v81 - 1) * 160 + 48);
    }
    sub_140647fa0(local_1a8, &local_238);
    sub_140648500(a1, a2, ((struct s_140fdecc0_1 *)(local_1a8)), local_269);
    if ((uint8_t)sub_140648050(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_140648640(a1, a2->f0xfa_8) != 0) {
        v82 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v82);
    } else if ((uint8_t)sub_140648010(((struct s_1402811f0_34 *)(a1->f0x450_64)), a1->f0x458_32) != 0) {
        v83 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v83);
    }
    sub_140649a20(a1);
    sub_140648920(a1);
    sub_1406482e0(a1, a2->f0x9c_32);
    sub_140648440(a1);
    return;
}

void sub_140647fa0(void *a1, void *a2)
{
    sub_1451b9ca0(((char *)(a1)) + 112, a2); return;
}

int16_t sub_140647fb0(void *a1, int32_t a2)
{
    return *(uint16_u *)(((char *)(a1)) + (int64_t)a2 * 160 + 106);
}

int32_t sub_140647fd0(uint32_t a1)
{
    return (a1 >> 22) & 1;
}

void sub_140647fe0(struct s_140647fe0_0 *a1)
{
    ((struct class_1461b0c70 *)((struct class_1461b0c70 *)a1))->vf5();
    *(uint128_u *)(((char *)((void *)a1)) + 77) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x61_8 = 1;
    return;
}

int8_t sub_140648010(struct s_140648010_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!((uint32_t)sub_1404e8550(a1->f0x8_16) - 2 <= a2), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        v1 = (*(uint8_t *)(((char *)(v2)) + (uint64_t)(a2 + 1) * 80 + 46) & 4) >> 2;
    }
    return v1;
}

int8_t sub_140648050(struct class_1466b7fc0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x45c_32;
    if (__builtin_expect(!!(v1 != -1), 1)) {
        v2 = 1;
        if (v1 == a1->f0x458_32) {
            return v2;
        }
    } else if (a1->f0x46c_8 == 0) {
        v3 = a1->f0x458_32;
        v4 = sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8));
        v2 = 1;
        if (v3 == (uint32_t)v4 - 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1406480a0(struct class_1466b7fc0 *a1)
{
    uint32_t v1, v5;
    struct s_1406480a0_32 *v2;
    uint8_t v3, v4, v6;

    v1 = a1->f0x458_32;
    v2 = (struct s_1406480a0_32 *)a1->f0x450_64;
    if (__builtin_expect(!!(v1 > (uint32_t)sub_1404e8550(v2->f0x8_16) - 2), 0)) {
        v3 = 0;
    } else {
        v4 = a1->f0x5d8_8;
        v5 = *(uint32_u *)(v2->f0x0_64 + (uint64_t)(v1 + 1) * 80 + 44) >> 30;
        v6 = (uint8_t)v5 & 1;
        a1->f0x5d8_8 = v6;
        v3 = v4 != v6;
    }
    return v3;
}

void sub_140648100(struct s_140648100_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    struct s_140648100_32 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x0_64;
    if (*(int32_u *)(((char *)(v1)) + (uint64_t)(uint32_t)a2 * 80 + 44) >= 0) {
        if ((int32_t)((uint32_t)sub_1404e8550(a1->f0x8_16) - 1) <= a2) {
            return;
        }
        if (*(int32_u *)(((char *)(v1)) + (uint64_t)(uint32_t)(a2 + 1) * 80 + 44) >= 0) {
            return;
        }
    }
    v2 = (struct s_140648100_32 *)sub_144da0df0(a3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = atomic_or32((uint64_t)&v2->f0x14_32, 64);
    return;
}

int8_t sub_140648160(struct class_1466b7fc0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    struct s_140648160_32 *v1;
    uint8_t local_21;

    v1 = (struct s_140648160_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        local_21 = 0;
        rbx = (uint32_t)sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 752)), a2, &local_21);
        if (__builtin_expect(!!(a3 == 0), 0)) {
            sub_1449c6620(a1);
        } else {
            sub_1406481d0(((struct class_146544240 *)(sub_144e24670(v1->f0x9c_32))), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)));
        }
    }
    return (v1 != NULL) & (uint8_t)rbx;
}

int32_t sub_1406481d0(struct s_1406481d0_0 *a1, struct s_14522a0c0_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x6f0_32;
    v2 = ((char *)((void *)a1)) + 1488;
    if (v1 != 0) {
        v3 = v1;
    } else {
        sub_145229fb0(((struct s_14000e2a0_36 *)(v2)));
        v3 = a1->f0x6f0_32;
    }
    v4 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v2)));
    sub_14522a0c0(((struct s_14000e2a0_36 *)(v2)), a2);
    a1->f0x300c_32 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0x6f0_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_145229fb0(((struct s_14000e2a0_36 *)(v2)));
        v6 = a1->f0x6f0_32;
    }
    if (__builtin_expect(!!(v6 != v3), 0)) {
        a1->f0x5ca_8 = 1;
        if ((int32_t)v4 <= 2) {
            a1->f0x114_16 = 1;
        }
    }
    return v6;
}

int32_t sub_140648260(struct class_1466b7fc0 *a1)
{
    uint32_t v1, v3, v7;
    uint8_t v2;
    struct class_1466b7fc0 *v4;
    uint16_t v5;
    int32_t v6;

    v1 = a1->f0x45c_32;
    v2 = a1->f0x510_8;
    if (v1 != -1) {
        v3 = v1;
        v4 = a1;
    } else if ((v2 & 1) != 0) {
        v3 = 0;
        v4 = a1;
    } else {
        v5 = *(uint16_u *)(a1->f0x450_64 + 8);
        v3 = (uint32_t)sub_1404e8550(v5) - 1;
        v4 = (struct class_1466b7fc0 *)(uint64_t)v5;
    }
    v6 = a1->f0x458_32;
    if (a1->f0x46c_8 == 1) {
        return 0;
    }
    if ((v2 & 1) == 0) {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if (v6 >= (int32_t)(v3 - 1)) {
            return v7;
        }
    } else {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if (v6 <= (int32_t)(v3 + 1)) {
            return v7;
        }
    }
    return 0;
}

void sub_1406482e0(struct class_1466b7fc0 *a1, uint32_t a2)
{
    struct s_141841340_0 *v1;
    struct s_1406482e0_32 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_141841340_0 *)sub_14528a760(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v3 = a1->f0x458_32;
    v2 = (struct s_1406482e0_32 *)a1->f0x450_64;
    if (v3 >= (uint32_t)sub_1404e8550(v2->f0x8_16) - 2) {
        return;
    }
    v4 = *(uint32_u *)((uint64_t)v3 * 80 + v2->f0x0_64 + 124);
    if ((v4 >> 26) & 1) {
        sub_141841340(v1, 1);
        v5 = *(uint32_u *)(*(uint64_u *)a1->f0x450_64 + (uint64_t)(a1->f0x458_32 + 1) * 80 + 44);
    } else {
        v5 = v4;
    }
    if ((v5 >> 27) & 1) {
        sub_141841340(v1, 2); return;
    }
    return;
}

void sub_140648380(struct class_1466b7fc0 *a1)
{
    float v1, v3;
    struct s_140648380_32 *v2;

    v1 = a1->f0x550_f32;
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)), 1)) {
        return;
    }
    v2 = (struct s_140648380_32 *)a1->f0x478_64;
    if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    if ((a1->f0x49b_8 & 2) != 0) {
        v3 = v1 - as_f32((uint32_t)sub_14000be40(v2, (float)(int32_t)v2->f0x1684_32 + v2->f0x1690_f32));
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
            return;
        }
    } else if (a1->f0x5d4_32 == v2->f0x160c_32) {
        return;
    }
    return;
}

void sub_140648440(struct class_1466b7fc0 *a1)
{
    uint32_t v1, v5, v8, v9;
    int32_t v2, v4;
    struct s_140648440_32 *v3;
    uint8_t v6, v7;

    v1 = a1->f0x458_32;
    v2 = (-(uint32_t)a1->f0x510_8 | 1) + v1;
    if (v2 < 0) {
        return;
    }
    v3 = (struct s_140648440_32 *)a1->f0x450_64;
    v4 = (uint32_t)sub_1404e8550(v3->f0x8_16);
    if (__builtin_expect(!!(v2 >= v4), 1)) {
        return;
    }
    v5 = a1->f0x140_32;
    v6 = (uint8_t)*(uint32_u *)(v3->f0x0_64 + (uint64_t)(uint32_t)v2 * 80 + 48) & 1;
    if (v6 == (uint8_t)((v5 >> 10) & 1)) {
        return;
    }
    v7 = (v1 < (uint32_t)(v4 - 1)) & ((int32_t)v1 > 0);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        if (a1->f0x5d9_8 != 1) {
            return;
        }
        if ((v5 >> 10) & 1) {
            v8 = v5 & 0xfffffbff;
            a1->f0x140_32 = v8;
        }
    } else {
        a1->f0x5d9_8 = 1;
        if (!((v5 >> 10) & 1)) {
            v9 = v5 | 0x400;
            a1->f0x140_32 = v9;
        }
    }
    if (v7 != 0) {
        a1->f0x5dc_32 = v1;
    }
    return;
}

void *sub_140648500(struct class_1466b7fc0 *a1, struct s_140648500_1 *a2, struct s_140fdecc0_1 *a3, void *a4)
{
    uint32_t v1;
    struct s_1402f2ca0_0 *v2, *v3, *v6;
    struct s_140648500_32 *v4;
    struct s_1402fdd20_0 *v5;
    int32_t v7;

    v1 = a1->f0x68_32;
    v2 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    *(uint8_t *)a4 = 0;
    v3 = v1 != 0 ? v2 : NULL;
    v4 = (struct s_140648500_32 *)sub_144e24670(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1402fdd20_0 *)sub_1402f2c90(v4->f0x130_32, v4->f0x1f8_64);
        if (v5 != NULL) {
            v6 = (struct s_1402f2ca0_0 *)sub_1402fbf30(v5, a3, v3);
            if (v6 != NULL) {
                *(uint8_t *)a4 = 1;
                if (v6 != v3) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v6, 0);
                    sub_140fdecc0(v6, a3);
                    v2 = v6;
                    goto L_b8;
                }
            }
        }
    }
    if (v3 == NULL) {
        v6 = NULL;
        v2 = NULL;
    } else {
        sub_140fdecc0(v2, a3);
        v6 = v2;
    }
L_b8:
    if ((uint8_t)sub_1402f2ca0(v6) != 0 || *(uint8_t *)a4 != 0) {
        return (void *)v2;
    }
    if (a1->f0x53f_8 == 1 && a1->f0x540_8 == 0) {
        v7 = a1->f0x458_32;
        if (v7 > (int32_t)((uint32_t)sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8)) - 2)) {
            return (void *)v2;
        }
    }
    a1->f0x540_8 = 0;
    v2 = (struct s_1402f2ca0_0 *)sub_1402fa380(a2->f0xfa_8, a3, 0);
    if (v2 != NULL) {
        if ((*(uint32_u *)(((char *)((void *)v2)) + 208) & 0x7ff) == 515) {
            *(uint8_t *)(((char *)((void *)v2)) + 662) = *(uint8_t *)(((char *)((void *)v2)) + 662) | 0x80;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    }
    return (void *)v2;
}

uint64_t sub_140648640(struct class_1466b7fc0 *a1, uint8_t a2)
{
    float v1, v9, v11, v12, v13;
    struct s_140648640_32 *v2;
    uint128_t v3, v6, v10;
    uint32_t v4, v8;
    void *v5;
    uint64_t v7, v14;

    v1 = a1->f0x54c_f32;
    if (__builtin_expect(!!(0.0f > v1), 1)) {
        return 0;
    }
    if (a2 <= 6 && ((uint32_t)98 >> ((uint32_t)a2 & 0x1f)) & 1) {
        return 0;
    }
    v2 = (struct s_140648640_32 *)a1->f0x478_64;
    if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 5792);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = a1->f0x458_32;
    if (v4 != -1) {
        v5 = ((char *)((void *)v2)) + 5712;
        v6 = v_fsub32x4(*(uint128_t *)v5, v3);
        v7 = *(uint64_u *)a1->f0x450_64 + (uint64_t)v4 * 80;
        v8 = *(uint32_u *)(v7 + 28);
        v9 = *(float_u *)(v7 + 32);
        v10 = v_fmul32x4(v6, v6);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) - a1->f0x550_f32;
        v14 = sub_144dc76f0(v2, ((struct s_144dc76f0_1 *)(v5)), 0);
        if ((uint8_t)v14 == 0) {
            v9 = as_f32(v8);
        }
        return (v14 & 0xffffffffffffff00) | (uint8_t)(v13 > f32_max_x86(v9, v1));
    }
    return 0;
}

void sub_140648790(struct class_1466b7fc0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3;
    struct s_140648790_32 *v4;
    int32_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x6c0_32;
    sub_140649070(a1);
    v2 = ((char *)((void *)a1)) + 1712;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1696;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        return;
    }
    local_38 = *(uint128_t *)v2;
    v4 = (struct s_140648790_32 *)sub_1435f2b80(&local_38);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xbe0_32;
    if ((uint16_t)v5 == 0xffff) {
        return;
    }
    local_48 = *(uint128_t *)v3;
    v6 = (uint32_t)sub_1435f1cb0(v4, v5, &local_48);
    if (v6 < 0) {
        return;
    }
    v7 = a1->f0x6c0_32;
    if (((v7 == v1) | (v1 == 0)) == 0) {
        v4->f0xc38_64 = 0;
        v4->f0xc30_32 = 0;
        v4->f0xc34_16 = 0;
        a1->f0x6c8_8 = 0;
    }
    if (v7 == 0) {
        return;
    }
    if (a1->f0x6c8_8 == 0) {
        a1->f0x6c8_8 = 1;
        v4->f0xc30_8 = 1;
        if (v7 != 1) {
            v8 = 0;
        } else {
            v8 = a1->f0x5c8_32;
        }
        v4->f0xc38_32 = v8;
        v4->f0xc3c_32 = *(uint32_u *)&g_14abbef40;
        v4->f0xc34_16 = *(uint16_u *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v6 * 80 + 76);
        v4->f0xc32_8 = 0;
        v4->f0xc31_8 = v7 == 2;
    } else if ((int32_t)a1->f0x458_32 > (int32_t)a1->f0x6c4_32) {
        v4->f0xc38_64 = 0;
        v4->f0xc34_16 = 0;
        v4->f0xc30_32 = 0;
        a1->f0x6c8_8 = 0;
        a1->f0x6c0_32 = 0;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        a1->f0x6c4_32 = 0xffffffff;
        a1->f0x6c9_8 = 0;
    }
    return;
}

void sub_140648920(struct class_1466b7fc0 *a1)
{
    uint128_t v1, v9, v14;
    int32_t v2, v4;
    struct s_140648920_32 *v3;
    uint64_t v5, v6, v7, v11, v15;
    struct s_1407e7cc0_0 *v8;
    int32_t v10;
    struct s_140648920_33 *v12;
    struct s_140acef20_0 *v13;
    uint8_t local_20f8[72];
    uint32_t local_20b0;
    uint32_t local_20ac;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint128_t local_2078;
    uint8_t local_2068[8192];

    __chkstk();
    v1 = a1->f0x690_32;
    v2 = a1->f0x458_32;
    v3 = (struct s_140648920_32 *)a1->f0x450_64;
    v4 = a1->f0x670_32 + v2;
    v5 = sub_1404e8550(v3->f0x8_16);
    if (v2 >= v4) {
        return;
    }
    if (__builtin_expect(!!(v2 >= (uint32_t)v5 - 2), 1)) {
        return;
    }
    v6 = v2;
    do {
        v7 = v3->f0x0_64 + v6 * 80;
        if (__builtin_expect(!!((*(uint8_t *)(v7 + 47) & 0x20) != 0), 1)) {
            v8 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            v9 = *(uint128_t *)v7;
            local_2078 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
            local_20ac = 4;
            local_20b0 = 4;
            local_2088 = v9;
            v10 = (uint32_t)sub_1407e7cc0(v8, ((uint64_t)(&local_2088)), &local_2078, ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_20ac)), ((uint64_t)(&local_20b0)), 0);
            if (v10 >= 1) {
                v11 = 0;
                do {
                    v12 = (struct s_140648920_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_20f8 + (v11 << 3) + 144) - 1780));
                    if (v12 == NULL) goto continue_b13;
                    v13 = (struct s_140acef20_0 *)sub_1408a1820(v12->f0x9c_32);
                    if (v13 == NULL) goto continue_b13;
                    VCALL(v12, 67)(v12, &local_2098,   &v14);
                    local_20a8 = local_2098;
                    if ((uint8_t)sub_1410479a0(&local_20a8, v14, 100.0f, 100.0f) == 0) {
                        sub_140acef10(v13, 1);
                    }
                continue_b13:
                    v11 = v11 + 1;
                } while ((uint32_t)v10 != v11);
            }
            v3 = (struct s_140648920_32 *)a1->f0x450_64;
        }
        v6 = v6 + 1;
        v15 = sub_1404e8550(v3->f0x8_16);
        if (v6 >= v4) break;
    } while (v6 < (uint32_t)v15 - 2);
    return;
}

uint64_t sub_140648ad0(struct class_1466b7fc0 *a1, struct s_140648ad0_1 *a2)
{
    uint64_t rax;
    int8_t v1, v24, v39;
    struct s_140648ad0_32 *v2;
    struct s_140648ad0_33 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v20, v22, v27, v29, v30, v31, v34, v36;
    uint32_t v13, v25, v32, v38;
    float v14, v16, v17, v18, v19, v21, v33, v35;
    uint64_t v15, v26, v28;
    struct s_140648ad0_34 *v23;
    void *v37;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = a2->f0xfa_8 - 5;
    if (__builtin_expect(!!(v1 >= 2), 1)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_140648ad0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140648ad0_33 *)v2->f0x700_64;
    v4 = v3->f0x15f4_32;
    if (v4 >= (int32_t)(v3->f0x15f0_32 - 1)) {
        return v4;
    }
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + (int64_t)(v4 + 1) * 160 + 48), *(uint128_u *)(((char *)((void *)v3)) + (int64_t)v4 * 160 + 48));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v12 = atan2f(v11, v10);
    v13 = a1->f0x458_32;
    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)) & 0x40c90fdb) + as_f32((uint32_t)v12);
    if (v13 == -1) {
        v15 = v13;
        v16 = v14;
    } else {
        v17 = *(float_u *)(*(uint64_u *)a1->f0x530_64 + (uint64_t)v13 * 80 + 16);
        v18 = v17 + 1.5707964f;
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
        v15 = __clobbered_rax;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 4.712389f), (uint128_t)as_u32(v18), v22), v22));
    }
    v23 = (struct s_140648ad0_34 *)a1->f0x20_64;
    v24 = (v23 == NULL) | (a1->f0x68_32 == 0);
    if (v24 != 0) {
        return (v15 & 0xffffffffffffff00) | v24;
    }
    v25 = v23->f0xd0_32 & 0x7ff;
    if (v25 != 511) {
        return v25;
    }
    v26 = sub_14038cef0(v3);
    v27 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_b8 = v27;
    sub_144dc3790(&local_b8, local_a8);
    v28 = sub_1451b06a0(v3, local_a8, &local_d8, 0, 0, 1, 0xffffffff, 0xffffffff, 1);
    local_c8 = v27;
    sub_144dc3790(&local_c8, &local_e8);
    if ((uint8_t)v26 == 0) {
        v29 = v_fsub32x4(local_d8, local_e8);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
            return v28;
        }
    }
    if ((v2->f0x16_8 & 0x20) != 0) {
        return v28;
    }
    v32 = v23->f0x368_32;
    if (((uint8_t)v32 & 1) == 0) {
        v23->f0x368_32 = v32 | 1;
    }
    if ((a1->f0x460_32 >> 23) & 1) {
        v14 = v16;
    }
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v34 = fmodf(v33 + v14, 6.2831855f);
    v35 = as_f32((uint32_t)v34) - v33;
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
    v23->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), v36, insert128(v36, as_u32(as_f32((uint32_t)v36) + 6.2831855f), 0, 32));
    v23->f0x590_32 = 0x1ffff;
    v37 = ((char *)((void *)v23)) + 1456;
    v38 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v37));
    v39 = ~(uint8_t)v38;
    v2 = (struct s_140648ad0_32 *)(((uint64_t)v38 & 0xffffffffffffff00) | v39);
    if ((v39 & 7) != 0) {
        *(uint128_t *)v37 = 0;
    }
    v23->f0x614_32 = 0;
    return (uint64_t)v2;
}

void sub_140648e70(struct class_1466b7fc0 *a1, struct s_140648e70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v11, v12;
    uint32_t v2, v14;
    struct s_140648e70_32 *v3, *v5;
    uint128_t v4, v6, v9, v13;
    float v7, v8;
    void *v10;
    struct s_140648e70_34 *v15;
    uint8_t local_68[39];

    v1 = a5;
    if (a1->f0x470_8 == 1 && a1->f0x46f_8 == 1) {
        a1->f0x470_8 = 0;
        v2 = a1->f0x464_32;
        v3 = (struct s_140648e70_32 *)a1->f0x478_64;
        v3->f0x1619_8 = 1;
        v3->f0x1c90_32 = v2;
    }
    if (__builtin_expect(!!(1e-6f > *(float_u *)v1), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_68);
        v4 = *(uint128_t *)local_68;
        v5 = (struct s_140648e70_32 *)a1->f0x478_64;
        v6 = v_fmul32x4(v4, v4);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) && v5->f0x1730_8 != 0) {
            v9 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 5904), *(uint128_u *)(((char *)((void *)v5)) + 5952));
            *(uint128_t *)a4 = v9;
            return;
        }
        v10 = ((char *)((void *)a1)) + 1144;
    } else {
        v5 = (struct s_140648e70_32 *)a1->f0x478_64;
        v10 = ((char *)((void *)a1)) + 1144;
    }
    v11 = sub_140647fb0(v5, v5->f0x15f4_32 - 1);
    if ((uint32_t)v11 >= *(uint16_u *)(a1->f0x450_64 + 8)) {
        return;
    }
    v12 = sub_144e24670(a2->f0x9c_32);
    v13 = *(uint128_t *)a3;
    v14 = *(uint32_u *)(v12 == 0 ? v1 : v12 + 4264);
    *(uint128_t *)local_68 = v13;
    *(ptr_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = v1;
    *(uint32_u *)&local_68[32] = v14;
    *(uint16_u *)&local_68[36] = 256;
    *(uint8_t *)&local_68[38] = 0;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        *(uint8_t *)&local_68[38] = 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, v13, local_68)   != 0), 1)) {
        return;
    }
    v15 = ((struct s_140648e70_34 *)(*(ptr_u *)v10));
    if (v15->f0x1730_8 != 1) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)a4 = v9;
        return;
    }
    v9 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v15)) + 5904), *(uint128_u *)(((char *)((void *)v15)) + 5952));
    *(uint128_t *)a4 = v9;
    return;
}

void sub_140649070(struct class_1466b7fc0 *a1)
{
    uint64_t v1, v6, v7, v9, v12, v23, v25, v28, v29;
    int32_t v2, v22, v27, v30;
    uint32_t v3, v4, v5, v8, v10, v13, v14, v15, v16, v19, v20, v21;
    struct s_140649070_33 *v11;
    struct s_140649070_35 *v17;
    struct s_140649070_36 *v18;
    uint8_t v24;
    uint128_t v26;

    v1 = sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8));
    v2 = a1->f0x458_32;
    v3 = ~(v2 >> 31) & v2;
    if (__builtin_expect(!!((uint32_t)v1 <= v3), 1)) {
        return;
    }
    v4 = v1 - 1;
    v5 = v3 + 10;
    v6 = v4 < v5 ? v4 : v5;
    v7 = v3;
    v8 = v4;
    v9 = (uint64_t)v3 * 80 + 124;
    v10 = v3 + 1;
    for (;;) {
        v11 = (struct s_140649070_33 *)a1->f0x450_64;
        v12 = v11->f0x0_64 + v7 * 80;
        v13 = *(uint32_u *)(v12 + 44);
        if (__builtin_expect(!!((v13 >> 16) & 1), 1)) {
            v14 = 1;
            v15 = v8;
            a1->f0x6c0_32 = v14;
        } else {
            if ((v13 & 0x28000) == 0) goto continue_b4;
            if (__builtin_expect(!!((int16_t)v13 < 0), 1)) {
                v16 = 2;
                v15 = v8;
                a1->f0x6c0_32 = v16;
            } else if ((v13 >> 17) & 1) {
                v17 = (struct s_140649070_35 *)a1->f0x10_64;
                if (v17 == NULL) break;
                v18 = (struct s_140649070_36 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(v17->f0x9c_32, 2);
                if (v18 == NULL) break;
                v19 = v18->f0x14_32;
                if ((v19 >> 10) & 1) {
                    v20 = 1;
                    v15 = v8;
                    a1->f0x6c0_32 = v20;
                } else {
                    v21 = (v19 >> 8) & 2;
                    v15 = v8;
                    a1->f0x6c0_32 = v21;
                }
            } else {
                v15 = v8;
            }
        }
        if (a1->f0x6c9_8 != 0) {
            v8 = v15;
            goto continue_b4;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1696) = *(uint128_t *)v12;
        if (v7 >= v15 || (int32_t)(v7 + 1) >= (int32_t)v1) {
            v8 = v15;
            goto continue_b4;
        }
        v22 = v10;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            v23 = v9;
            v24 = 0;
            do {
                v25 = *(uint64_u *)a1->f0x450_64 + v23;
                v26 = *(uint128_t *)(v25 - 44);
                if (__builtin_expect(!!(v24 == 0), 1)) {
                    sub_1455db994();
                    v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (((uint32_t)*(uint16_u *)(v25 + 1) & 0x380) == 0) {
                    a1->f0x6c9_8 = 1;
                    v8 = v15;
                    goto continue_b4;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 1712) = v26;
                a1->f0x6c4_32 = v22;
                v27 = v22 + 1;
                v23 = v23 + 80;
                v22 = v27;
            } while ((int32_t)v1 > v22);
            v8 = v15;
        } else {
            v28 = v9;
            for (;;) {
                v29 = v11->f0x0_64 + v28;
                if (((uint32_t)*(uint16_u *)(v29 + 1) & 0x380) == 0) break;
                *(uint128_t *)(((char *)((void *)a1)) + 1712) = *(uint128_t *)(v29 - 44);
                a1->f0x6c4_32 = v22;
                v30 = v22 + 1;
                if ((int32_t)v1 <= v30) {
                    v8 = v15;
                    goto continue_b4;
                }
                v28 = v28 + 80;
                v22 = v30;
            }
            a1->f0x6c9_8 = 1;
            v8 = v15;
        }
    continue_b4:
        if (__builtin_expect(!!(v7 < v6), 1)) {
            v7 = v7 + 1;
            v9 = v9 + 80;
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return;
}
