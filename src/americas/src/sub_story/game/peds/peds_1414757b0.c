#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414757b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_142559dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142559de0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_1414757b0(void *a1, struct s_1414757b0_1 *a2)
{
    struct s_1414757b0_32 *v1;
    struct s_1414757b0_33 *v2;
    struct s_1414757b0_34 *v3;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (a2->f0xe8_8 & 2) != 0) {
        return;
    }
    sub_141475d20(a2);
    sub_1414758e0(a2);
    sub_141475860(a2->f0x9c_32);
    if ((uint8_t)sub_1450aa5d0(a2->f0x9c_32, 1) == 0) {
        return;
    }
    v1 = (struct s_1414757b0_32 *)sub_144f3a0f0(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414757b0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414757b0_34 *)v1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x4_32 == 9 && v3->f0x4_32 == 1) {
        if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
            sub_1404832e0(v1, v2); return;
        }
    }
    return;
}

void sub_141475860(uint32_t a1)
{
    struct s_141475860_32 *v1;
    struct s_141475860_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141475860_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141475860_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450aa5d0(a1, 0);
    v4 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v3 == 0) {
        v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
        return;
    }
    if (v2->f0x4ab_8 != 1) {
        if (v2->f0x468_32 + 400 > v4) {
            v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
            return;
        }
    } else if ((v2->f0x4ac_8 & 1) != 0) {
        v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
        return;
    }
    v2->f0x468_32 = v4;
    v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
    return;
}

void sub_1414758e0(struct s_1414758e0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v15, v18, v28, v41, v46;
    struct s_1414758e0_32 *v2;
    struct s_1414758e0_33 *v3;
    void *v4, *v25, *v36;
    struct s_1414758e0_34 *v5;
    struct s_1414758e0_35 *v6;
    uint64_t v7, v9, v10, v12, v17, v21, v27, v30, v31;
    struct s_1414758e0_36 *v8;
    uint8_t v11, v34, v35, v39;
    float v13;
    uint128_t v14, v19, v20, v24, v32, v33, v37, v38, v42, v43, v44, v45;
    struct s_1414758e0_37 *v16;
    bool v22;
    struct s_140066b50_0 *v23;
    struct s_1414758e0_39 *v26;
    struct s_1414758e0_40 *v29;
    struct s_1414758e0_42 *v40;
    uint8_t local_116;
    uint8_t local_115;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1414758e0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (struct s_1414758e0_33 *)v2->f0x1eb0_64;
        v4 = (void *)v2->f0x1f30_64;
    }
    v5 = (struct s_1414758e0_34 *)sub_1450bd950(v1);
    v6 = (struct s_1414758e0_35 *)sub_1450e1520(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_1414758e0_36 *)v6->f0x88_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = v8->f0x20_64;
        }
    }
    v9 = sub_144f3a1d0(v1);
    v10 = sub_144eda820(v1);
    if (v3 == NULL || v4 == NULL || v5 == NULL || v7 == 0 || v9 == 0 || v10 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v3->f0x528_8 = 0;
    } else {
        v11 = v3->f0x528_8;
        local_116 = v11;
        v3->f0x4ab_8 = v11;
        v12 = sub_142559de0(a1);
        v13 = v5->f0x68_f32;
        local_115 = v12;
        VCALL(v4, 14)(v4, &local_c8);
        v14 = local_c8;
        if (v3->f0x380_64 != 0) {
            if (v3->f0x498_8 != 0) {
                v15 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                goto L_b22;
            }
        }
        sub_1405fb170(a1->f0x9c_32);
        v16 = (struct s_1414758e0_37 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v16 == NULL) {
            v15 = 0;
        } else {
            *(uint32_u *)local_108 = 0xffffffff;
            v17 = sub_144f3a1d0(a1->f0x9c_32);
            if (v17 == 0) {
                v18 = 0;
            } else {
                v18 = (uint32_t)sub_144edcff0(v17 + 5136, 0);
            }
            sub_1405fb2e0(local_e8, 0, v18);
            if ((uint8_t)sub_140047dc0(v16->f0x18_64, *(uint32_u *)local_e8, local_108) == 0) {
                v15 = 0;
            } else {
                sub_144ec0a70(v16, *(uint32_u *)local_108, &local_c8);
                v15 = 0;
            }
        }
    L_b22:
        if (*(uint64_u *)(sub_145073c10() + 2320) == 0) {
            sub_1451fccf0(&local_c8);
        }
        v19 = (uint128_t)as_u32(f32_max_x86(v13, 0.0f));
        v20 = (uint32_t)-(int32_t)(v13 < 0.0f);
        v21 = sub_144e6ea40(a1->f0x9c_32);
        *(uint64_u *)&local_108[24] = v9;
        v22 = v21 == 0;
        if (v22) {
            local_110 = 0;
        } else {
            v23 = (struct s_140066b50_0 *)sub_144e6e9f0(v21);
            local_110 = (uint64_t)v23;
            sub_140066b50(v23, 0x2b4b982a);
        }
        local_114 = v15;
        v24 = v_select32x4(v20, v19, (uint128_t)as_u32(v13));
        v25 = (void *)v5 + 32;
        *(uint128_t *)local_108 = 0;
        sub_140e18330(a1, local_108);
        v26 = (struct s_1414758e0_39 *)sub_144da6540(a1->f0x9c_32);
        v27 = (rbp & 0xffffffffffffff00) | 1;
        if (v26 == NULL) {
            v28 = 200;
        } else {
            v29 = (struct s_1414758e0_40 *)v26->f0x10c8_64;
            if (v29 == NULL) {
                v28 = 200;
            } else {
                v30 = sub_144fa2320(a1);
                v31 = sub_14501bbd0(v29->f0xfc0_32, v29->f0x1010_8);
                v27 = ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | (((uint8_t)v31 & (uint8_t)v30) ^ 1);
                v28 = v29->f0x1700_32 + 200;
            }
        }
        v32 = sub_1409cb8f0(v25);
        v33 = sub_142559dc0(v32, local_116);
        if ((uint8_t)sub_140a2f550(a1->f0x9c_32) == 0 || !(as_f32((uint32_t)v24) >= as_f32((uint32_t)v33))) {
            v34 = 0;
        } else {
            v34 = (uint8_t)v27 & (v28 < *(uint32_u *)&g_14abbef40);
        }
        sub_1405fa660(v25, 2);
        if (v3->f0x40_64 != 0) {
            sub_1409cb8f0(v25);
        }
        v35 = v34 | ((as_f32((uint32_t)v24) >= as_f32((uint32_t)v33)) & v3->f0x4aa_8);
        if (v22) {
            v3->f0x528_8 = local_115 & v35;
            return;
        }
        if ((uint8_t)sub_140066b50(local_110, 0x1302c6e84) == 0) {
            v3->f0x528_8 = local_115 & v35;
            return;
        }
        v36 = *(ptr_u *)&local_108[24];
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v14);
        if (sub_144f3a100(v36, 0, 0) == 0) {
            v39 = 0;
        } else {
            v40 = *(ptr_u *)(sub_144f3a100(v36, 0, 0) + 40);
            if (v40 == NULL) {
                v39 = 0;
            } else {
                v41 = v40->f0x4_32;
                if (v41 > 15) {
                    v39 = 0;
                } else {
                    v39 = (uint32_t)0x8220 >> ((uint8_t)v41 & 0x1f);
                }
            }
        }
        local_d8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_d8, local_e8);
        v42 = *(uint128_t *)local_e8;
        if (((uint8_t)(v_fcmp_olt32x4(v38, v42) >> 64) & 1) == 0) {
            v35 = 0;
        } else {
            v43 = v_fsub32x4(v38, v42);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
                v35 = 0;
            } else {
                v46 = local_114;
                v35 = (uint8_t)v46 & v39;
            }
        }
        v3->f0x528_8 = local_115 & v35;
    }
    return;
}

void sub_141475d20(struct s_141475d20_0 *a1)
{
    struct s_141475d20_32 *v1;
    struct s_141475d20_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v68,
        v69;
    uint64_t v8, v11, v29, v41, v66;
    uint8_t v9;
    uint32_t v31;
    struct s_141475d20_34 *v65;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141475d20_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141475d20_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v1->f0x1f30_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)((void *)v2 + 560);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v2->f0x4aa_8 = 0;
        return;
    }
    v5 = *(uint128_t *)((void *)v2 + 544);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v2->f0x4aa_8 = 0;
        return;
    }
    VCALL(v3, 14)(v3, &local_a8);
    v6 = local_a8;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = sub_144e6ea40(a1->f0x9c_32);
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_140066b50(sub_144e6e9f0(v8), 0x2b4b982a);
    }
    v10 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    local_a8 = 0;
    v11 = sub_140e18330(a1, &local_a8);
    if (v9 != 0 || (uint8_t)v11 == 0) {
        v12 = *(uint128_t *)((void *)a1 + 64);
        v13 = *(uint128_t *)((void *)a1 + 112);
        v14 = *(uint128_t *)((void *)a1 + 80);
        v15 = (uint32_t)v4;
        v16 = *(uint128_t *)((void *)a1 + 96);
        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13)));
        v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v21 = v_fround_rtz32x4(v_fmul32x4(v20, v18));
        v22 = (uint32_t)v5;
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v24 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13), 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13))), v13, 0, 1, 2, 7);
        v27 = v_fmul32x4(v20, v26);
        v28 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        v29 = a1->f0x9c_32;
    } else {
        v30 = local_a8;
        v31 = a1->f0x9c_32;
        v32 = *(uint32_u *)(sub_144e63cf0(a1->f0x20_64, v31) + 40);
        v33 = *(uint128_t *)((void *)a1 + 64);
        v34 = *(uint128_t *)((void *)a1 + 80);
        v35 = *(uint128_t *)((void *)a1 + 96);
        v36 = v_fadd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
        v37 = v_shuffle32x4(v30, v36, 0, 1, 6, 3);
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
        v40 = v_fround_rtz32x4(v_fmul32x4(v39, v37));
        v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v42, 0, 1, 2, 4);
        v44 = (uint32_t)v4;
        v45 = v_fmuladd32x4(v35, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43)));
        v46 = v_shuffle32x4(v45, v42, 0, 1, 2, 4);
        v47 = v_fround_rtz32x4(v_fmul32x4(v46, v39));
        v48 = (uint32_t)v5;
        v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        v50 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43), 0, 1, 2, 7);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_shuffle32x4(v_fmuladd32x4(v35, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v43))), v42, 0, 1, 2, 4);
        v27 = v_fmul32x4(v26, v39);
        v28 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v29 = v31;
    }
    v52 = v_fround_rtz32x4(v27);
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v54 = v_shuffle32x4(v26, v_fmuladd32x4(v52, u128(0xc2000000c2000000, 0xc2000000c2000000), v26), 4, 5, 2, 3);
    v55 = v_shuffle32x4(v54, v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v26), 0, 1, 2, 7);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
    v58 = v_fsub32x4(v10, v28);
    v59 = v_fsub32x4(v57, v28);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = (struct s_141475d20_34 *)sub_144eda820(v29);
    if (v65 == NULL) {
        v66 = 1;
    } else {
        v66 = (v65->f0x10_8 & 0x40) == 0;
    }
    VCALL(v3, 7)(v3, &local_98, v66, v54);
    v67 = local_98;
    v68 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v67), v_fsub32x4(v57, v67)), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if (v2->f0x4aa_8 != 0) {
        v64 = insert128(v64, as_u32(as_f32((uint32_t)v64) + -0.02f), 0, 32);
    }
    v2->f0x4aa_8 = (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0x3f800000) | v_fcmp_olt32x4(v64, v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) & 1;
    return;
}
