#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f5ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033df90.h"
#include "americas/src/sub_story/game/physics/physics_14033e660.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f6cb0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_146535930::vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v23, v56, v60, v64, v68, v79, v85, v93;
    uint128_t v2, v4, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v67, v76, v77, v97,
        v98, v99, v101, v102, v103, v107, v110;
    uint16_t v3, v38, v40, v42, v48, v58, v91;
    struct s_1451f5ff0_33 *v5;
    int16_t v6;
    void *v7, *v26, *v32, *v43, *v47, *v54, *v100;
    uint64_t v8, v27, v28, v30, v31, v44, v46, v50, v52, v53, v55, v59, v61, v63, v70, v73, v78, v80,
        v81, v84, v87, v89, v92, v94;
    struct s_1451f5ff0_34 *v9;
    uint8_t v12, v15, v35, v57, v65, v82, v109;
    struct s_1451f5ff0_42 *v25;
    struct s_1451f5ff0_44 *v29, *v45;
    struct s_1451f5ff0_43 *v33, *v51, *v62;
    struct s_1451f5ff0_51 *v34;
    struct s_1451f5ff0_52 *v36;
    struct s_1451f5ff0_53 *v37;
    struct s_1451f5ff0_54 *v39;
    struct s_1451f5ff0_63 *v41;
    struct s_1451f5ff0_60 *v49;
    struct s_1451f5ff0_41 *v66, *v83, *v96, *v104;
    struct s_1451f5ff0_62 *v69;
    struct s_1451f5ff0_69 *v71;
    struct s_1451f5ff0_66 *v72;
    struct s_1451f5ff0_65 *v74;
    struct s_14033de40_0 *v75;
    struct s_1451f5ff0_67 *v86;
    struct s_1451f5ff0_37 *v88;
    struct s_1451f5ff0_39 *v90;
    struct s_1451f5ff0_40 *v95, *v108;
    struct s_1453f8b90_0 *v105;
    struct s_1451f5ff0_47 *v106;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 464);
    v2 = *(uint128_t *)a5;
    v3 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), a3, 1);
    if (v3 == 0xffff) {
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return a2;
    }
    v5 = (struct s_1451f5ff0_33 *)this->f0x1a8_64;
    v6 = *(uint16_u *)(v5->f0x28_64 + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    if (v6 == -1 || v6 >= (int16_t)v5->f0x34_16) {
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return a2;
    }
    v7 = (void *)v5->f0x20_64;
    v8 = (int64_t)v6 * 112;
    v9 = (struct s_1451f5ff0_34 *)a6;
    v10 = v1;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint8_t *)(((char *)(v7)) + v8 + 3) & 4;
    local_f8 = (uint64_t)v7;
    local_100 = v8;
    v13 = v_fcmp_oeq32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v14 = v_select32x4(v13, v2, v11);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v15 = (uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v6);
        v16 = (uint32_t)sub_1454b4ed0(v5, (uint16_t)v6, v15);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        v19 = v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
        v14 = v_fmul32x4(v19, v14);
        v2 = v_fmul32x4(v19, v2);
    }
    v20 = this->f0x1d4_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v21, v14);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v23 = (int64_t)v6;
        v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        if (__builtin_expect(!!((v9->f0x1c_8 & 8) != 0), 1)) {
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_d8 = v6;
            if (v25->f0x8_8 == 0) {
                sub_1455db994();
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = *(uint64_u *)v26 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v27 == 0) {
                local_e8 = v27;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v28 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
                v29 = (struct s_1451f5ff0_44 *)v9->f0x38_64;
                if (v29 == NULL) {
                    v27 = local_e8;
                    v30 = 0xffffffff;
                } else {
                    local_e0 = a3;
                    local_f0 = (uint64_t)a2;
                    local_d0 = (uint64_t)v29;
                    v31 = v29->f0xa8_64;
                    v32 = (void *)*(uint64_t __seg_gs *)0x58;
                    v33 = ((struct s_140064630_40 *)(*(ptr_u *)v32));
                    v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v35 = v34->f0x8_8;
                    v30 = 0;
                    v36 = ((struct s_140038110_0 *)(((char *)((void *)v33)) + 4848));
                    for (;;) {
                        if (v35 == 0) {
                            sub_1455db994();
                            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v35 = v37->f0x8_8;
                        }
                        v38 = v33->f0x12ea_16;
                        if (v30 >= v38) break;
                        if (v35 == 0) {
                            sub_1455db994();
                            v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v35 = v39->f0x8_8;
                        }
                        if (v36->f0x0_64 == v31) {
                            v36->f0x8_16 = v36->f0x8_16 + 1;
                            v27 = local_e8;
                            a2 = (void *)local_f0;
                            a3 = local_e0;
                            goto L_b35;
                        }
                        v30 = v30 + 1;
                        v36 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 16));
                    }
                    if (__builtin_expect(!!(v35 == 0), 1)) {
                        sub_1455db994();
                        v40 = v33->f0x12ea_16;
                        a3 = local_e0;
                        v27 = local_e8;
                        v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v33->f0x12ea_16 = (uint32_t)v40 + 1;
                        if (v41->f0x8_8 != 0) {
                            v42 = v40;
                        } else {
                            sub_1455db994();
                            v42 = v40;
                        }
                    } else {
                        a3 = local_e0;
                        v27 = local_e8;
                        v33->f0x12ea_16 = v38 + 1;
                        v42 = v38;
                    }
                    a2 = (void *)local_f0;
                    v43 = *(ptr_u *)(local_d0 + 168);
                    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v42 << 4);
                    *(ptr_u *)(v44 + 4848) = v43;
                    *(uint16_u *)(v44 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v43)) + 8)));
                    v30 = v42;
                }
            } else {
                v30 = 0xffffffff;
            }
        L_b35:
            v45 = (struct s_1451f5ff0_44 *)v9->f0x38_64;
            if (v45 != NULL) {
                v9 = ((struct s_1451f5ff0_34 *)(*(ptr_u *)(*(uint64_u *)v45->f0xa8_64 + 128)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)v27 == 0), 1)) {
                if ((int32_t)v30 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v30 << 4);
                    v47 = (void *)(v46 + 4856);
                    v48 = *(uint16_u *)v47;
                    *(uint16_u *)v47 = v48 - 1;
                    if (v48 == 1) {
                        v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v46 + 4848)));
                        v50 = v49->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v51 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v51->f0x1440_8 = 1;
                            v52 = sub_1400063f0();
                            v51->f0x1438_64 = v52;
                        } else {
                            v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (__builtin_expect(!!(v52 != v50), 0)) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v49)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v53 = *(uint16_u *)v53 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v54 = (void *)*(uint64_t __seg_gs *)0x58;
                    v23 = local_d8;
                    v55 = *(uint64_u *)v54 + 4976;
                    v56 = (uint32_t)*(uint16_u *)v55 - 1;
                    v57 = *(uint8_t *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v55 = v56;
                    if (v57 != 0) {
                        v58 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(uint16_u *)v55;
                    }
                } else {
                    v23 = local_d8;
                    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v60 = (uint32_t)*(uint16_u *)v59 - 1;
                    *(uint16_u *)v59 = v60;
                    v58 = v60;
                }
                if (v58 == 0) {
                    v61 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v62 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v62->f0x1440_8 = 1;
                        v63 = sub_1400063f0();
                        v62->f0x1438_64 = v63;
                    } else {
                        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v63 != v61) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            } else {
                v23 = local_d8;
            }
        } else {
            v23 = (int64_t)v6;
        }
        v64 = (uint32_t)v9->f0x155_8 - 8;
        if (v64 <= 6) {
            switch ((uint64_t)v64) {
            case 0: case 4:
                v65 = v9->f0x154_8;
                v66 = (struct s_1451f5ff0_41 *)v9->f0x48_64;
                v67 = v_fmul32x4(v21, v2);
                v68 = movemask32x4(v13);
                if (v68 == 0 || (v65 & 1) == 0) {
                    v66 = (v65 & 1) == 0 ? NULL : v66;
                    if ((uint8_t)v68 == 0) goto L_b123;
                    local_98 = v67;
                    sub_14033df90(local_c8, &local_98, v66);
                    v22 = *(uint128_t *)local_c8;
                    v69 = (struct s_1451f5ff0_62 *)sub_144e4f2e0(v66->f0x9c_32);
                    if (v69 == NULL) goto L_b123;
                    v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
                    if (*(uint16_u *)(v70 + 8) != (uint16_t)(a3 >> 16)) goto L_b123;
                    v71 = ((struct s_1451f5ff0_65 *)(*(ptr_u *)v70));
                    if (v71 == NULL || (v71->f0x154_8 & 1) == 0) goto L_b123;
                    v72 = (struct s_1451f5ff0_66 *)v71->f0x48_64;
                    if (v72 == NULL) goto L_b123;
                } else {
                    local_a8 = v67;
                    sub_14033df90(local_c8, &local_a8, v66);
                    v22 = *(uint128_t *)local_c8;
                    v69 = (struct s_1451f5ff0_62 *)sub_144e4f2e0(v66->f0x9c_32);
                    if (v69 == NULL) goto L_b111;
                    v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
                    if (*(uint16_u *)(v73 + 8) != (uint16_t)(a3 >> 16)) goto L_b111;
                    v74 = ((struct s_1451f5ff0_65 *)(*(ptr_u *)v73));
                    if (v74 == NULL || (v74->f0x154_8 & 1) == 0) goto L_b111;
                    v72 = (struct s_1451f5ff0_66 *)v74->f0x48_64;
                    if (v72 == NULL) goto L_b111;
                }
                if (((uint32_t)28 >> (v72->f0x30_32 & 0x1f)) & 1) {
                    v75 = (struct s_14033de40_0 *)v69->f0xd8_64;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14033de40)(v75, v72, 28)   != 0) {
                        v76 = sub_14033e660(v75);
                        if (as_f32((uint32_t)v76) > 0.0f) {
                            v77 = (uint32_t)as_u128(exp2f(v76));
                            v22 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v22);
                        }
                    }
                }
            L_b123:
            L_b111:
                v78 = (uint32_t)((uint8_t)(v66->f0xfa_8 - 7) < 2) << 4;
                v79 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v78 + (uint64_t)this->vt + 1232)))(this, v23, v78);
                goto L_b113;
            case 1:
                if (a8 != 0) {
                    v22 = 0;
                }
                v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v80 = local_f8;
                v81 = local_100;
                goto L_b20;
            case 2: case 6:
                v82 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4)) + 341);
                if (v82 <= 16) {
                    if (__builtin_expect(!!(((uint32_t)0x14400 >> ((uint32_t)v82 & 0x1f)) & 1), 1)) {
                        if ((v9->f0x154_8 & 1) != 0) {
                            v83 = (struct s_1451f5ff0_41 *)v9->f0x48_64;
                            if (v83 != NULL) {
                                if (!(((uint32_t)28 >> (v83->f0x30_32 & 0x1f)) & 1)) break;
                                v84 = sub_14526c7a0(v83);
                                v85 = v83->f0x9c_32;
                                if ((uint8_t)v84 == 0) {
                                    if ((uint8_t)sub_14526c780(v85) == 0) break;
                                }
                                v86 = (struct s_1451f5ff0_67 *)sub_140435e70(v85);
                                if (v86 == NULL) break;
                                if (v86->f0x10_8 == 0) break;
                                v22 = v_fmul32x4(v22, u128(0x447a0000447a0000, 0x447a0000447a0000));
                                break;
                            }
                        }
                    }
                }
                break;
            case 3:
                break;
            case 5:
                v79 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf162)(this, v23);
                goto L_b113;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!((uint32_t)a4 == 0), 1)) {
            if ((v9->f0xfa_8 & 8) == 0) goto L_b16;
        } else {
            v87 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
            if (*(uint16_u *)(v87 + 8) != (uint16_t)(a4 >> 16)) goto L_b16;
            v88 = ((struct s_1451f5ff0_37 *)(*(ptr_u *)v87));
            if (v88 == NULL) goto L_b16;
            v89 = v88->f0xf8_64;
            v90 = ((struct s_14012c050_35 *)(*(ptr_u *)(v88->f0x8_64 + 32)));
            if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v90->f0x10_8 != 6)) == 0) {
                if (v90->f0x88_64 != 0) {
                    v91 = (uint16_t)sub_1403dc2f0(v88, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v91 == 0xffff) goto L_b16;
                    v89 = v89 & *(uint64_u *)(v90->f0x88_64 + ((uint32_t)v91 << 4));
                }
            }
            if (!((v89 >> 19) & 1)) goto L_b16;
        }
        v22 = 0;
        v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v80 = local_f8;
        v81 = local_100;
        goto L_b20;
    L_b16:
        if (__builtin_expect(!!(a9 == 7), 1)) {
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v80 = local_f8;
            v81 = local_100;
        } else {
            v92 = (uint64_t)this->vt->vf166;
            if (v92 != (uint64_t)class_146535930__vf166) {
                v93 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v92))(this, v23);
            } else {
                v93 = (uint32_t)class_146535930__vf166(this, (uint16_t)v23);
            }
            v80 = local_f8;
            v81 = local_100;
            v24 = v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0);
        }
    L_b20:
        v94 = v80 + v81;
        v95 = (struct s_1451f5ff0_40 *)this->f0x48_64;
        if (((v95 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0 && v95->f0x30_8 == 4) {
            v96 = (struct s_1451f5ff0_41 *)v9->f0x48_64;
            if (((v96 == NULL) | ((v9->f0x154_8 & 1) == 0)) == 0 && v96->f0x30_8 == 2 && (v96->f0xfa_8 & 0xfe) == 12) {
                v97 = *(uint128_u *)&g_14ab440c8;
                *(uint64_u *)&local_c8[16] = *(uint64_u *)&g_14ab440d8;
                *(uint128_t *)local_c8 = v97;
                sub_144e43930(((struct s_14002cd70_0 *)(this)), ((struct s_14016a100_0 *)(&local_b0)));
                if ((uint8_t)sub_140441670(((struct s_14002cd70_0 *)(this)), local_b0, ((struct s_140004330_32 *)(local_c8))) == 0) {
                    if ((uint8_t)sub_144dd11b0(v95->f0x9c_32) == 0) {
                        v22 = u128(0x461c3c00461c3c00, 0x461c3c00461c3c00);
                    }
                }
            }
        }
        v98 = *(uint16_u *)(v94 + 100);
        __unknown("unlifted vcvtph2ps",   v98,   &v99);
        if (as_f32((uint32_t)v99) > 0.0f) {
            v100 = (void *)a7;
            v101 = this->f0x1d4_32;
            __unknown("unlifted vcvtph2ps",   v98,   &v102);
            v103 = (uint32_t)v102;
            v22 = v_fmuladd32x4(v_fmax_x86_32x4(0, v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)v100)), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v22);
        }
        v104 = (struct s_1451f5ff0_41 *)v9->f0x48_64;
        if (__builtin_expect(!!(((v104 == NULL) | ((v9->f0x154_8 & 1) == 0)) == 0), 1)) {
            v105 = (struct s_1453f8b90_0 *)sub_144dd11e0(v104->f0x9c_32);
            if (v105 != NULL) {
                v106 = (struct s_1451f5ff0_47 *)sub_1453f8b90(v105);
                if (v106 != NULL) {
                    v107 = v106->f0x110_32;
                    v22 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v22);
                }
            }
        }
    }
    v108 = (struct s_1451f5ff0_40 *)this->f0x48_64;
    if (((v108 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0 && v108->f0x30_8 == 2) {
        v109 = v108->f0xfa_8;
        if (v109 <= 6 && ((uint32_t)98 >> ((uint32_t)v109 & 0x1f)) & 1) {
            v22 = v_fmul32x4(v22, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        }
    }
    if ((uint8_t)sub_1451f6c50(this->f0x1c4_32, ((void *)(this->f0x1c8_64)), (uint16_t)v23) != 0) {
        v110 = u128(0x4248000042480000, 0x4248000042480000);
    } else {
        v110 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v4 = v_fmul32x4(v_fmul32x4(v22, v24), v110);
    *(uint128_t *)a2 = v4;
    return a2;
L_b113:
    v24 = v_shuffle32x4((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0);
    v80 = local_f8;
    v81 = local_100;
    goto L_b20;
}

int8_t sub_1451f6c50(uint32_t a1, void *a2, int16_t a3)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return (*(uint8_t *)(((char *)(a2)) + (uint64_t)(uint32_t)a3 * 12 + 9) & 8) >> 3;
    }
    return 0;
}

float class_146535930__vf166(struct class_146535930 *self, int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(self->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 88),   &v1);
    ((void (*)(FD_ANYARGS))sub_1451f6cb0)(self, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}
