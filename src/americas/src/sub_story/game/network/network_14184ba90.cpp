#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184ba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/audio/audio_142058790.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab21d0.h"
#include "americas/src/sub_story/game/task/ai_142d51940.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b830.h"

void sub_14184ba90(uint64_t a1, void *a2)
{
    void *v1;

    if (*(uint8_t *)((a1 & 0xfffffffffffffff0) + 48) != 3) {
        return;
    }
    v1 = ((char *)(a2)) + 3208;
    sub_14184bab0(((struct s_14184bab0_0 *)(v1))); return;
}

void sub_14184bab0(struct s_14184bab0_0 *a1)
{
    uint32_t v1, v3, v4, v12, v14, v18, v19, v26, v29, v30, v32, v33, v40, v60, v64, v66, v85, v87, v88,
        v90, v93;
    struct s_14184bab0_33 *v2;
    void *v5, *v7, *v8, *v17, *v20, *v22, *v25, *v91, *v98, *v105;
    float v6, v96;
    uint64_t v9, v10, v11, v13, v15, v21, v27, v34, v35, v39, v41, v42, v43, v50, v51, v57, v65, v67,
        v68, v69, v75, v76, v86, v102, v103, v104, v106;
    struct s_14184bab0_34 *v16;
    uint8_t v23, v28, v36, v49, v62, v83;
    bool v24, v97;
    struct s_14184bab0_35 *v31;
    struct s_1450bc1b0_1 *v37;
    struct class_1466228f0 *v38;
    struct s_14184bab0_38 *v44;
    struct s_14184bab0_40 *v45, *v47;
    uint16_t v46, v54, v72, v79;
    struct class_14651c7e0 *v48;
    struct s_14184bab0_41 *v52;
    struct s_14184bab0_43 *v53, *v55;
    struct class_14651c7e0 *v56;
    struct s_14184bab0_44 *v58;
    struct s_14184bab0_45 *v59;
    struct s_14184bab0_46 *v61;
    struct s_14184bab0_48 *v63;
    struct s_14184bab0_50 *v70;
    struct s_14184bab0_52 *v71, *v73;
    struct class_14651c7e0 *v74;
    struct s_14184bab0_53 *v77;
    struct s_14184bab0_55 *v78, *v80;
    struct class_14651c7e0 *v81;
    struct s_14184bab0_56 *v82;
    struct s_14184bab0_57 *v84, *v101;
    struct s_14184bab0_60 *v89;
    struct s_1406b0800_0 *v92;
    struct s_14184bab0_58 *v94;
    struct s_14184bab0_59 *v95;
    struct s_144dd9c90_0 *v99;
    struct s_1452cda60_0 *v100;
    struct s_1452e2b10_0 *v107;
    uint128_t local_4a8;
    uint8_t local_494[4];
    uint64_t local_490;
    uint8_t local_488[8];
    uint64_t local_480;
    uint32_t local_474;
    uint64_t local_470;
    uint32_t local_464;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_44c[16];
    uint32_t local_43c;
    uint128_t local_438;
    uint8_t local_428[48];
    uint8_t local_1d8[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x30_f32;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = sub_144f3aef0(*(uint32_u *)v8);
    if (v9 == 0) {
        *(uint32_u *)local_494 = 0;
    } else {
        v10 = sub_1450e52e0(((void *)(v9 + 16)), 23);
        if ((uint32_t)v10 == 0) {
            *(uint32_u *)local_494 = 0;
        } else {
            v11 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 23);
            *(uint32_u *)local_494 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 < 0x7530);
        }
    }
    v12 = *(uint32_u *)v8;
    v13 = sub_144e238f0(v12);
    v14 = a1->f0x4_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = (void *)v16->f0x28_64;
            local_480 = 0;
            *(uint64_u *)local_488 = 0;
            v18 = *(uint32_u *)(((char *)(v17)) + (v15 << 2));
            if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                local_490 = 0;
                goto L_b16;
            }
            v19 = v16->f0x30_32;
            if ((v18 & v19) != v19) {
                local_490 = 0;
                goto L_b16;
            }
            v20 = (void *)v16->f0x0_64;
            local_490 = 0;
            if (v20 == NULL) goto L_b16;
            v21 = (uint32_t)v15 * v16->f0x8_32;
            v22 = ((char *)(v20)) + v21;
            v23 = *(uint8_t *)(((char *)(v22)) + 48);
            local_490 = (uint64_t)v22;
            v24 = v23 == 3;
            *(uint64_u *)local_488 = (v21 & 0xffffffffffffff00) | (uint8_t)v24;
            local_480 = v24 ? (uint64_t)v22 : 0;
            goto L_b16;
        }
    }
    *(uint64_u *)local_488 = 0;
    local_480 = 0;
    local_490 = 0;
L_b16:
    v25 = (void *)sub_144dd30b0(v12);
    v26 = a1->f0x14_32;
    v27 = ((uint64_t)(sub_1452f7180(v26)));
    v28 = a1->f0x3a_8 & a1->f0x36_8;
    local_470 = v27;
    sub_140019da0(v26, &local_43c);
    v29 = local_43c;
    if (v29 == 0xf9f74865 || v29 == 0xa4360175) {
        v30 = ((uint64_t)&local_43c & 0xffffffffffffff00) | 1;
        if (!(v6 > 0.0f)) {
            v30 = 0;
        }
    } else if ((((uint8_t)v13 ^ 1) | (v29 != 0x4c9ef866)) != 0) {
        v30 = 0;
    } else {
        if (v25 != NULL && a1->f0x34_8 != 0) {
            v31 = (struct s_14184bab0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v25, 44)(v25, 0))), 0xe41402ca);
            if (v31 == NULL || *(uint32_u *)&g_14abbef40 - v31->f0x1c4_32 > 99) goto L_b134;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_44c[4] = 0;
                *(uint32_u *)&local_44c[12] = 0;
            }
            *(uint32_u *)local_44c = 13;
            sub_140886cc0(((struct s_140886cc0_0 *)(local_44c)), ((struct s_1400016d0_33 *)(v7)));
            *(uint8_t *)&local_44c[7] = *(uint8_t *)&local_44c[7] | 4;
            ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1d8))->ctor_2();
            sub_140886630(local_428, ((struct s_14006aff0_33 *)(local_44c)));
            v32 = *(uint32_u *)local_428;
            local_4a8 = 0;
            sub_145750f80(((struct class_1463b7340 *)(local_1d8)), v32, 0, ((struct s_1400016d0_33 *)(v7)), __unset(stack_28), __unset(stack_30));
            sub_145b3b830(((struct class_1466e56c0 *)(local_428)), 1, ((struct class_1463b7340 *)(local_1d8)));
            sub_140365c60(((struct s_14019a870_32 *)(local_428)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_428))->dtor();
            goto L_b134;
        }
        v30 = 0;
    }
    if (!(v6 > 0.0f)) {
        if ((v28 | (uint8_t)v30) != 1) goto L_b134;
    } else if ((((v29 != 0xa7c6fe59) | (uint8_t)v30 | v28) & 1) == 0) goto L_b134;
    local_464 = v29;
    local_474 = v30;
    sub_142aa7000(local_428);
    *(float_u *)&local_428[16] = v6;
    *(uint8_t *)&local_428[32] = a1->f0x34_8;
    v33 = *(uint32_u *)v8;
    v34 = sub_1404cb600(v33);
    v35 = sub_144e3fa30(v33);
    local_460 = v9;
    if ((((uint32_t)v34 == 0) | ((uint8_t)v35 ^ 1)) != 0) {
        v36 = 0;
    } else {
        v36 = *(uint32_u *)&g_14abbef40 > (uint32_t)v34;
    }
    v37 = (struct s_1450bc1b0_1 *)local_490;
    *(uint8_t *)&local_428[33] = v36;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_428)), v37);
    v38 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v39 = a1->f0x28_64;
    local_458 = (uint64_t)v25;
    v40 = v39 >> 48;
    v41 = (uint32_t)(uint16_t)v39 << 4;
    v42 = v38->f0x28_64 + v41;
    if (*(uint16_u *)(v42 + 8) != (uint16_t)(v39 >> 16)) {
        v43 = 0;
    } else {
        v44 = ((struct s_14184bab0_38 *)(*(ptr_u *)v42));
        if (v44 == NULL) {
            v43 = 0;
        } else {
            v45 = ((struct s_14184bab0_40 *)(*(ptr_u *)(v44->f0x8_64 + 32)));
            if (v45 == NULL) {
                v43 = 0;
            } else if ((uint16_t)(v39 >> 32) == 0xfffe) {
                VCALL(v45, 9)(v45, v40 != 0xffff ? v40 : 0,   &v43);
            } else if (v45->f0x10_8 != 6) {
                VCALL(v45, 9)(v45, v40 != 0xffff ? v40 : 0,   &v43);
            } else {
                v46 = (uint16_t)sub_1403dc2f0(v44, (uint16_t)(uint32_t)(v39 >> 32));
                if (v46 == 0xffff) {
                    v43 = 0;
                } else if (v46 >= v45->f0x9a_16) {
                    v43 = 0;
                } else {
                    v47 = ((struct s_14184bab0_40 *)(*(ptr_u *)(v45->f0x70_64 + ((uint64_t)v46 << 3))));
                    if (v47 == NULL) {
                        v43 = 0;
                    } else {
                        VCALL(v47, 9)(v47, v40 != 0xffff ? v40 : 0,   &v43);
                    }
                }
            }
        }
    }
    v48 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v48->vt->vf13)(v48, v43, 0x9f385242)   == 0) {
        v49 = 0;
    } else {
        v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v41;
        if (*(uint16_u *)(v50 + 8) != (uint16_t)(v39 >> 16)) {
            v51 = 0;
        } else {
            v52 = ((struct s_14184bab0_41 *)(*(ptr_u *)v50));
            if (v52 == NULL) {
                v51 = 0;
            } else {
                v53 = ((struct s_14184bab0_43 *)(*(ptr_u *)(v52->f0x8_64 + 32)));
                if (v53 == NULL) {
                    v51 = 0;
                } else if ((uint16_t)(v39 >> 32) == 0xfffe) {
                    VCALL(v53, 9)(v53, v40 != 0xffff ? v40 : 0,   &v51);
                } else if (v53->f0x10_8 != 6) {
                    VCALL(v53, 9)(v53, v40 != 0xffff ? v40 : 0,   &v51);
                } else {
                    v54 = (uint16_t)sub_1403dc2f0(v52, (uint16_t)(uint32_t)(v39 >> 32));
                    if (v54 == 0xffff) {
                        v51 = 0;
                    } else if (v54 >= v53->f0x9a_16) {
                        v51 = 0;
                    } else {
                        v55 = ((struct s_14184bab0_43 *)(*(ptr_u *)(v53->f0x70_64 + ((uint64_t)v54 << 3))));
                        if (v55 == NULL) {
                            v51 = 0;
                        } else {
                            VCALL(v55, 9)(v55, v40 != 0xffff ? v40 : 0,   &v51);
                        }
                    }
                }
            }
        }
        v56 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v56->vt->vf13)(v56, v51, 0xf534a97e)   == 0) {
            v57 = sub_1410a74d0(a1->f0x10_32, a1->f0x14_32);
            v49 = (uint8_t)v57 ^ 1;
        } else {
            v49 = 0;
        }
    }
    v58 = (struct s_14184bab0_44 *)local_470;
    *(uint8_t *)&local_428[35] = v49;
    v59 = (struct s_14184bab0_45 *)v58->f0x10_64;
    *(uint8_t *)&local_428[36] = (v59->f0x348_8 >> 2) & 1;
    *(uint8_t *)&local_428[37] = v59->f0x2c_32 == 0xb7bbd827;
    *(uint8_t *)&local_428[38] = (uint8_t)(v59->f0x350_32 >> 21) & 1;
    if (v58->f0x118_16 == 0) {
        v60 = 0;
    } else {
        v61 = ((struct s_14184bab0_46 *)(*(ptr_u *)v58->f0x110_64));
        if (v61 == NULL) {
            v60 = 0;
        } else {
            v60 = *(uint32_u *)(v61->f0x10_64 + 28);
        }
    }
    *(uint32_u *)&local_428[28] = v60;
    v62 = *(uint8_t *)local_488;
    v63 = (struct s_14184bab0_48 *)local_480;
    *(uint8_t *)&local_428[47] = a1->f0x35_8;
    if (v62 != 0) {
        v64 = v63->f0x9c_32;
        if ((uint8_t)sub_144ecebe0(v64) != 0) {
            if ((*(uint8_t *)(sub_144fa1860(v64) + 3654) & 0x20) != 0) {
                *(uint8_t *)&local_428[46] = 1;
            }
        }
    }
    v65 = a1->f0x28_64;
    v66 = v65 >> 48;
    v67 = (uint32_t)(uint16_t)v65 << 4;
    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v67;
    if (*(uint16_u *)(v68 + 8) != (uint16_t)(v65 >> 16)) {
        v69 = 0;
    } else {
        v70 = ((struct s_14184bab0_50 *)(*(ptr_u *)v68));
        if (v70 == NULL) {
            v69 = 0;
        } else {
            v71 = ((struct s_140443a80_39 *)(*(ptr_u *)(v70->f0x8_64 + 32)));
            if (v71 == NULL) {
                v69 = 0;
            } else if ((uint16_t)(v65 >> 32) == 0xfffe) {
                VCALL(v71, 9)(v71, v66 != 0xffff ? v66 : 0,   &v69);
            } else if (v71->f0x10_8 != 6) {
                VCALL(v71, 9)(v71, v66 != 0xffff ? v66 : 0,   &v69);
            } else {
                v72 = (uint16_t)sub_1403dc2f0(v70, (uint16_t)(uint32_t)(v65 >> 32));
                if (v72 == 0xffff) {
                    v69 = 0;
                } else if (v72 >= v71->f0x9a_16) {
                    v69 = 0;
                } else {
                    v73 = ((struct s_140443a80_39 *)(*(ptr_u *)(v71->f0x70_64 + ((uint64_t)v72 << 3))));
                    if (v73 == NULL) {
                        v69 = 0;
                    } else {
                        VCALL(v73, 9)(v73, v66 != 0xffff ? v66 : 0,   &v69);
                    }
                }
            }
        }
    }
    v74 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v74->vt->vf13)(v74, v69, 0x53b8144e)   != 0) {
        v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v67;
        if (*(uint16_u *)(v75 + 8) != (uint16_t)(v65 >> 16)) {
            v76 = 0;
        } else {
            v77 = ((struct s_14184bab0_53 *)(*(ptr_u *)v75));
            if (v77 == NULL) {
                v76 = 0;
            } else {
                v78 = ((struct s_14010e990_37 *)(*(ptr_u *)(v77->f0x8_64 + 32)));
                if (v78 == NULL) {
                    v76 = 0;
                } else if ((uint16_t)(v65 >> 32) == 0xfffe) {
                    VCALL(v78, 9)(v78, v66 != 0xffff ? v66 : 0,   &v76);
                } else if (v78->f0x10_8 != 6) {
                    VCALL(v78, 9)(v78, v66 != 0xffff ? v66 : 0,   &v76);
                } else {
                    v79 = (uint16_t)sub_1403dc2f0(v77, (uint16_t)(uint32_t)(v65 >> 32));
                    if (v79 == 0xffff) {
                        v76 = 0;
                    } else if (v79 >= v78->f0x9a_16) {
                        v76 = 0;
                    } else {
                        v80 = ((struct s_14010e990_37 *)(*(ptr_u *)(v78->f0x70_64 + ((uint64_t)v79 << 3))));
                        if (v80 == NULL) {
                            v76 = 0;
                        } else {
                            VCALL(v80, 9)(v80, v66 != 0xffff ? v66 : 0,   &v76);
                        }
                    }
                }
            }
        }
        v81 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v76, 0xf534a97e)   == 0) {
            v82 = (struct s_14184bab0_56 *)local_470;
            v9 = local_460;
            v83 = local_474;
            v84 = (struct s_14184bab0_57 *)v82->f0x10_64;
            v85 = v84->f0x348_32;
            if ((v85 >> 16) & 1) {
                v86 = ((uint64_t)v84 & 0xffffffffffffff00) | 1;
                goto L_b97;
            }
            v87 = (v85 >> 17) & 1;
            if (v87 != 0 || (uint8_t)*(uint64_u *)local_488 != 1) {
                v86 = v87;
                goto L_b97;
            }
            v86 = sub_142058790(v63->f0x9c_32);
            goto L_b97;
        }
    }
    v9 = local_460;
    v82 = (struct s_14184bab0_56 *)local_470;
    v83 = local_474;
    if (*(uint8_t *)local_488 == 0) {
        v86 = 0;
    } else {
        v86 = sub_142058790(v63->f0x9c_32);
    }
L_b97:
    *(uint8_t *)&local_428[34] = v86;
    if (a1->f0x37_8 != 1) {
        if (v83 == 0) {
            v88 = local_464;
            if (v88 == 0x154deaae) {
                *(uint32_u *)&local_428[24] = 12;
            } else if (v88 == 0x25ae43ee) {
                *(uint32_u *)&local_428[24] = 13;
            } else if (v88 != 0x364a29ec) {
                if (v82->f0x118_16 != 0) {
                    v89 = ((struct s_14184bab0_60 *)(*(ptr_u *)v82->f0x110_64));
                    if (v89 != NULL) {
                        v90 = *(uint32_u *)(v89->f0x10_64 + 28);
                        if (v90 == 2) {
                            *(uint32_u *)&local_428[24] = 5;
                            goto L_b115;
                        }
                        if (v90 == 7) {
                            *(uint32_u *)&local_428[24] = 4;
                            *(uint8_t *)&local_428[44] = 1;
                            goto L_b115;
                        }
                        if (a1->f0x36_8 == 1) {
                            *(uint32_u *)&local_428[24] = 5;
                            goto L_b115;
                        }
                        if (v90 != 15) {
                            if (v90 != 12) goto L_b115;
                            *(uint32_u *)&local_428[24] = 7;
                            goto L_b115;
                        }
                        *(uint32_u *)&local_428[24] = 6;
                        if ((uint8_t)sub_144fb28c0(*(uint32_u *)v8) != 0) {
                            if (sub_1453df200(*(uint8_t *)(((char *)(v7)) + 48)) != 0) {
                                v91 = (void *)VCALL(v7, 45)(v7, 1);
                                if (v91 != NULL) {
                                    sub_1452cd000(((struct class_1461d2350 *)(VCALL(v91, 44)(v91))), 0xe41402ca);
                                }
                            }
                        }
                        v92 = (struct s_1406b0800_0 *)sub_1450bcca0(*(uint32_u *)v8);
                        v63 = (struct s_14184bab0_48 *)local_480;
                        v82 = (struct s_14184bab0_56 *)local_470;
                        if (v92 == NULL) goto L_b115;
                        sub_1406b0800(v92, 0x6f4c55a2, 37);
                        goto L_b115;
                    }
                }
                if (a1->f0x36_8 != 0) {
                    *(uint32_u *)&local_428[24] = 5;
                }
            } else {
                *(uint32_u *)&local_428[24] = 8;
            }
        } else {
            v93 = *(uint32_u *)v8;
            v94 = (struct s_14184bab0_58 *)sub_144dd7540(v93);
            v95 = (struct s_14184bab0_59 *)sub_144dd1230(v93);
            if (v94 == NULL || (v94->f0x10_8 & 0x20) == 0 || v94->f0x898_64 == 0) {
                if (v95 != NULL) {
                    v96 = v95->f0x44_f32;
                    v97 = f32_unordered(v96, 1.0f);
                    if (!f32_lessgreater(v96, 1.0f) && !v97) {
                        *(uint32_u *)&local_428[24] = 2;
                        sub_144138ee0(((struct s_144138ee0_0 *)(v7)));
                        goto L_b115;
                    }
                }
                *(uint32_u *)&local_428[24] = 3;
                sub_144138ee0(((struct s_144138ee0_0 *)(v7)));
            } else {
                sub_145225c60(((void *)(sub_144fa1020(v93))), local_1d8, 0);
                local_438 = *(uint128_t *)local_1d8;
                sub_14134a000(&local_438, local_44c, 6.0f, 0);
                if (*(float_u *)local_44c > *(float_u *)&local_1d8[8]) {
                    *(uint32_u *)&local_428[24] = 2;
                    sub_144138ee0(((struct s_144138ee0_0 *)(v7)));
                } else {
                    sub_144138ee0(((struct s_144138ee0_0 *)(v7)));
                }
            }
        }
    } else {
        *(uint32_u *)&local_428[24] = 1;
    }
L_b115:
    v98 = (void *)local_458;
    if (v98 != NULL) {
        v99 = (struct s_144dd9c90_0 *)VCALL(v98, 45)(v98);
        v100 = (struct s_1452cda60_0 *)sub_144dd9c90(v99, 0x86618e11);
        if (v100 != NULL) {
            sub_1452cda60(v100, v99, 1, 1);
        }
    }
    if (a1->f0x39_8 == 0) {
        v101 = (struct s_14184bab0_57 *)v82->f0x10_64;
        if ((v101->f0x348_8 & 0x10) != 0) {
            v102 = sub_140a60570(((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(local_490)), ((struct s_140a60cd0_1 *)(local_428)));
            *(uint32_u *)local_494 = v102;
        } else if ((v101->f0x34c_8 & 0x20) != 0) {
            v103 = sub_140a60570(((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(local_490)), ((struct s_140a60cd0_1 *)(local_428)));
            *(uint32_u *)local_494 = v103;
        } else {
            if ((((uint8_t)*(uint64_u *)local_488 ^ 1) | (v7 == v63)) == 0) {
                if ((uint8_t)sub_144e72540(v63->f0x9c_32) != 0) {
                    v104 = sub_142d51940(((struct s_1400016d0_33 *)(v7)), ((struct s_142d51940_1 *)(v63)), ((struct s_140a60cd0_1 *)(local_428)));
                    *(uint32_u *)local_494 = v104;
                    goto L_b126;
                }
            }
            sub_140a60cd0(((struct s_1400016d0_33 *)(v7)), ((struct s_140a60cd0_1 *)(local_428)));
        }
    }
L_b126:
    if (*(uint32_u *)&local_428[28] == 10) {
        if ((uint8_t)sub_144fb28c0(*(uint32_u *)v8) != 0) {
            if (sub_1453df200(*(uint8_t *)(((char *)(v7)) + 48)) != 0) {
                v105 = (void *)VCALL(v7, 45)(v7, 1);
                if (v105 != NULL) {
                    v106 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v105, 44)(v105))), 0xe41402ca)));
                    if (v106 != 0) {
                        sub_142ab21d0(((struct s_142ab21d0_0 *)(v106 + 392)), 0);
                    }
                }
            }
        }
    }
    v107 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_428[8]));
    if (v107 != NULL) {
        sub_1452e2b10(v107, *(uint16_u *)local_428);
    }
L_b134:
    if (v9 != 0 && *(uint8_t *)local_494 != 0) {
        sub_145478af0(((void *)(v9 + 16)), 23, *(uint32_u *)&g_14abbef40);
    }
    return;
}
