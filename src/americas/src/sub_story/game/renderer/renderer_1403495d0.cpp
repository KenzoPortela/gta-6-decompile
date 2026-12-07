#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403ab650.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ecf10.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1409aefe0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/camera/camera_1410fda30.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/network/network_141a48310.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145201df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145201e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145202190.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t class_1463445a0::vf21()
{
    struct s_1403495d0_32 *v1;
    uint64_t v2, v5, v7;
    struct s_1403495d0_33 *v3;
    struct s_1403495d0_34 *v4;
    uint8_t v6, v10;
    void *v8, *v9;
    uint8_t local_f8[208];

    v1 = (struct s_1403495d0_32 *)this->f0x10_64;
    sub_14034a970(this, 1);
    sub_145201e10(this, ((struct s_145201e10_1 *)(local_f8)));
    v2 = sub_145202190(((struct s_14013d760_0 *)(local_f8)), 2);
    v3 = (struct s_1403495d0_33 *)this->f0x2e0_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x63bf4545)   != 0) {
            v4 = (struct s_1403495d0_34 *)sub_144e371c0(v1->f0x9c_32);
            if (v4 != NULL && (v4->f0x63_8 & 2) != 0) goto L_14034964c;
            v3->f0x9c_32 = v2;
            goto L_14034964c;
        }
    }
    if (v1 == NULL) {
        ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
        return 1;
    }
L_14034964c:
    v5 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v5 == 0) {
        ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
        return 1;
    }
    v6 = this->f0x100_32 == 1;
    v7 = sub_145201df0((uint32_t)v2);
    v8 = (void *)(v5 + 6120);
    v9 = (void *)(v5 + 6121);
    v10 = (*(uint8_t *)v9 & 0xfe) | v6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xef) | ((((uint8_t)v7 ^ 1) | v6) << 4);
    *(uint8_t *)v9 = v10;
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
    return 1;
}

int8_t class_146342a00::vf21()
{
    uint64_t v1, v5;
    struct s_1403496c0_33 *v2;
    uint32_t v3;
    struct s_1403496c0_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x286_8 = 0;
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1403496c0_33 *)sub_144e371c0(*(uint32_u *)v1);
    if (v2 != NULL && (v2->f0x63_8 & 2) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if ((uint8_t)sub_1401eb240(this) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   != 0) goto L_14034974b;
    }
    this->vt->vf153(this, 0);
    if (this->f0x284_8 != 0 || this->f0x285_8 == 1) {
        this->vt->vf162(this);
        sub_1404e8620(this);
    }
    this->sub_1403ab650(__noarg);
L_14034974b:
    if ((uint8_t)sub_1449923b0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v3 = *(uint32_u *)v1;
        v4 = (struct s_1403496c0_34 *)sub_144f3a1d0(v3);
        if (v4 != NULL) {
            if ((v4->f0x899_8 & 1) != 0) {
                v5 = ((uint64_t)(((char *)(sub_144e371c0(v3))) + 98));
                (void)(atomic_xchg8(v5, 1));
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

uint64_t sub_1403497a0(struct s_1403497a0_0 *a1, uint64_t a2)
{
    void *r15;
    uint64_t v1, v2, v6, v10, v14, v15, v16, v38, v44, v47, v50, v58, v59, v66, v67, v68, v73, v80, v85,
        v89, v93, v130, v131, v133, v155, v156;
    struct s_1403497a0_42 *v3, *v46, *v127;
    bool v4, v37, v43, v84;
    void *v5, *v12, *v19, *v25, *v32, *v52, *v53, *v57, *v60, *v61, *v65, *v87, *v99, *v128;
    struct s_1403497a0_43 *v7, *v33;
    struct s_1403497a0_46 *v8, *v9, *v11, *v17;
    uint32_t v13, v18, v42, v55, v62, v72, v79, v153;
    struct s_1403497a0_50 *v20;
    uint128_t v21, v26, v28, v29, v30, v82, v90, v91, v94, v95, v96, v97, v101, v102, v103, v105, v106,
        v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v125, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148;
    struct s_1403497a0_32 *v22, *v76, *v83, *v88, *v104;
    float v23, v24, v27, v110, v124;
    struct s_1403497a0_38 *v31, *v34, *v150;
    struct s_1403497a0_47 *v35;
    struct s_1403497a0_48 *v36;
    struct s_1403497a0_49 *v39;
    struct s_1403497a0_52 *v40;
    struct s_1403497a0_51 *v41;
    struct s_1403497a0_44 *v45;
    struct s_1403497a0_35 *v48;
    uint16_t v49, v56;
    struct s_1403497a0_33 *v51, *v54, *v64, *v70, *v71, *v98;
    struct s_1403497a0_36 *v63;
    uint8_t v69, v74, v77, v81, v86, v126, v149;
    struct s_1403497a0_53 *v75;
    struct s_1403497a0_54 *v78;
    struct s_1403497a0_56 *v92;
    v256_t v100;
    struct s_1403497a0_57 *v129;
    struct s_1403497a0_58 *v132;
    struct s_1403497a0_59 *v134, *v136;
    struct s_1403497a0_60 *v135;
    struct s_1403497a0_39 *v151;
    struct s_1403497a0_41 *v152;
    struct s_1403497a0_45 *v154;
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if ((uint32_t)a2 > 35) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0:
        if (a1->f0xab_8 == 0) {
            v2 = ((int8_t (*)(FD_ANYARGS))sub_1450aa7d0)(a1->f0x0_64, a1->f0x50_64, &g_146752d60);
            v1 = 1;
            if ((uint8_t)v2 != 0) {
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 1:
        if (a1->f0xab_8 == 0) {
            v3 = (struct s_1403497a0_42 *)a1->f0x10_64;
            if (v3 != NULL) {
                if (v3->f0x1d40_32 != 0 && v3->f0x1d44_32 != 0) {
                    v4 = v3->f0x1d56_8 == 0;
                    if (!v4) {
                        v1 = 1;
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
            }
        }
        v1 = 0;
        break;
    case 2:
        if (a1->f0xab_8 == 0) {
            v4 = (a1->f0x81_8 & 2) == 0;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 3:
        v5 = (void *)a1->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            if ((*(uint8_t *)(((char *)(v5)) + 108) & 2) != 0 || (*(uint8_t *)(((char *)(v5)) + 248) & 2) != 0) {
                v1 = 1;
                break;
            }
            v6 = 1;
        }
        v7 = (struct s_1403497a0_43 *)a1->f0x8_64;
        if (v7 == NULL) {
            v1 = 0;
        } else if (((uint32_t)v7->f0xe6e_16 & 0x4040) != 0) {
            v1 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
        break;
    case 4:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v8 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v8 == NULL) {
                v1 = 0;
            } else if ((uint32_t)sub_144e23940(v8->f0x9c_32) != 6) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        }
        break;
    case 5:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v9 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v9 == NULL) {
                v1 = 0;
            } else {
                v10 = sub_144ef6280(v9->f0x9c_32);
                if (v10 == 0) {
                    v1 = 0;
                } else if ((*(uint8_t *)(v10 + 34) & 0x40) != 0) {
                    v1 = 1;
                } else if ((*(uint8_t *)(v10 + 174) & 0x40) == 0) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
            }
        }
        break;
    case 6:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v11 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v11 == NULL) {
                v1 = 0;
            } else {
                v12 = (void *)a1->f0x30_64;
                if (v12 == NULL || (*(uint8_t *)(((char *)(v12)) + 5577) & 0x40) == 0) {
                    if ((uint8_t)sub_1407d4560(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                        v1 = 0;
                    } else {
                        v13 = v11->f0x9c_32;
                        if ((uint8_t)sub_144f68b50(v13) != 0) {
                            v14 = v13;
                            v1 = (v14 & 0xffffffffffffff00) | 1;
                        } else if ((uint8_t)sub_144e52850(v13) == 0) {
                            v1 = 0;
                        } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e92640)(sub_144da10f0(v13) + 288, 20, 96)   != -1) {
                            v15 = v13;
                            v1 = (v15 & 0xffffffffffffff00) | 1;
                        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1407d4520)(v13, 20)   == 0) {
                            v1 = 0;
                        } else {
                            v16 = v13;
                            v1 = (v16 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 7:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            v17 = (struct s_1403497a0_46 *)a1->f0x68_64;
            if (v17 == NULL) {
                v1 = 0;
            } else {
                v18 = v17->f0x9c_32;
                if ((uint8_t)sub_144e52850(v18) == 0) {
                    v1 = 0;
                } else {
                    v19 = (void *)a1->f0x30_64;
                    if (v19 == NULL || (*(uint8_t *)(((char *)(v19)) + 5577) & 0x40) == 0) {
                        v20 = (struct s_1403497a0_50 *)sub_144f68b80(v18);
                        if (v20 == NULL) {
                            v1 = 0;
                        } else {
                            v1 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                            if ((v20->f0xcc8c_8 & 2) == 0) {
                                if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0))) == 0 || (int8_t)v20->f0xcc8c_8 > -1) {
                                    v1 = 0;
                                }
                            }
                        }
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
        break;
    case 8:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140b162b0)(a1->f0x8_64,   &v21);
            v22 = (struct s_1403497a0_32 *)a1->f0x0_64;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145451d40)(v22->f0x9c_32, 89, 96)   == 0) {
                v23 = as_f32((uint32_t)v21);
            } else {
                *(uint32_u *)local_158 = 0;
                *(uint32_u *)local_e8 = 0x7f7fffff;
                sub_1405bc7f0(v22, local_158, local_e8, 0);
                v24 = *(float_u *)local_e8;
                if (!(v24 > 0.0f)) {
                    v23 = as_f32((uint32_t)v21);
                } else {
                    v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 0.0f), 0, 32), (uint128_t)as_u32(v24), (uint128_t)as_u32(f32_min_x86(v24, as_f32((uint32_t)v21)))));
                }
            }
            if (!(v23 > 0.0f)) {
                v1 = 0;
            } else {
                v25 = (void *)a1->f0x60_64;
                if (v25 == NULL) {
                    v1 = 0;
                } else {
                    local_108 = *(uint128_t *)(((char *)(v25)) + 112);
                    sub_144dc3790(&local_108, local_158);
                    v26 = *(uint128_t *)local_158;
                    v27 = v23 * v23;
                    local_118 = *(uint128_t *)(a1->f0x0_64 + 112);
                    sub_144dc3790(&local_118, &local_f8);
                    v1 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
                    v28 = v_fsub32x4(local_f8, v26);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v27)) {
                        v1 = 0;
                    }
                }
            }
        }
        break;
    case 9:
        v31 = (struct s_1403497a0_38 *)a1->f0x38_64;
        if (v31 != NULL) {
            v32 = (void *)v31->f0x1638_64;
            if (v32 != NULL && *(uint32_u *)v32 != -1) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        return sub_14013d760(a1);
    case 10:
        return sub_1409aefe0(a1);
    case 11:
        if (a1->f0x18_64 != 0) {
            v1 = 0;
        } else if ((*(uint8_t *)(a1->f0x8_64 + 3648) & 0x20) == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        break;
    case 12: case 21: case 24: case 29: case 32:
        v1 = 0;
        break;
    case 13:
        return ((int8_t (*)(FD_ANYARGS))sub_140d1bb00)(a1->f0x0_64, a1->f0xa4_32, 96);
    case 14:
        v33 = (struct s_1403497a0_43 *)a1->f0x8_64;
        if (v33 == NULL || (v33->f0xe6c_8 & 0x20) == 0) {
            v34 = (struct s_1403497a0_38 *)a1->f0x38_64;
            if (v34 == NULL) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v35 = (struct s_1403497a0_47 *)sub_144f3a0a0(v34);
            if (v35 == NULL) {
                v1 = 1;
            } else {
                v36 = (struct s_1403497a0_48 *)v35->f0x28_64;
                if (v36 == NULL) {
                    v1 = 1;
                } else {
                    v37 = ((v36->f0x4_32 - 5) & 0xfffffffb) == 0;
                    v38 = 1;
                    v1 = (v38 & 0xffffffffffffff00) | (uint8_t)!v37;
                }
            }
        } else {
            v1 = 0;
        }
        break;
    case 15:
        v39 = (struct s_1403497a0_49 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(a1->f0x28_64 + 1616), 398, 96);
        if (v39 != NULL) {
            v2 = sub_141059320(((struct s_1400016d0_33 *)(v39->f0x10_64)));
            v1 = 1;
            if ((uint8_t)v2 != 0) {
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 16:
        v40 = (struct s_1403497a0_52 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(a1->f0x28_64 + 1616), 398, 96);
        if (v40 != NULL) {
            v4 = (v40->f0xa04_8 & 0x3f) == 0;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 17:
        v41 = (struct s_1403497a0_51 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(a1->f0x28_64 + 1616), 398, 96);
        if (v41 == NULL) {
            v1 = 0;
        } else {
            v42 = (int32_t)(v41->f0xa04_32 << 26) >> 26;
            if (v42 > 16) {
                v1 = 0;
            } else {
                v1 = (uint32_t)0x11c58 >> ((uint8_t)v42 & 0x1f);
            }
        }
        break;
    case 18:
        v43 = sub_144f3ea60(((void *)(*(uint64_u *)(a1->f0x28_64 + 1624))), 340, 1) == 0;
        v44 = 0;
        v1 = (v44 & 0xffffffffffffff00) | (uint8_t)!v43;
        break;
    case 19:
        v45 = (struct s_1403497a0_44 *)sub_144eda820(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v45 != NULL) {
            v4 = (int8_t)v45->f0x14_8 > -1;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 20:
        v46 = (struct s_1403497a0_42 *)a1->f0x10_64;
        if (v46 != NULL) {
            if (v46->f0x1d40_32 != 0 && v46->f0x1d44_32 != 0) {
                v4 = v46->f0x1d57_8 == 1;
                if (!v4) {
                    v1 = 1;
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
        }
        v1 = 0;
        break;
    case 22:
        v47 = a1->f0x30_64;
        if (v47 == 0) {
            v1 = 0;
        } else {
            v48 = (struct s_1403497a0_35 *)sub_145451d80(((void *)(v47)));
            if (v48 == NULL) {
                v1 = 0;
            } else if ((*(uint8_t *)(v47 + 5408) & 1) != 0) {
                v1 = 0;
            } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v47 + 6252)) != 0) {
                v1 = (v47 & 0xffffffffffffff00) | 1;
            } else {
                v49 = v48->f0x3c_32;
                if ((v49 >> 10) & 1) {
                    v1 = (v47 & 0xffffffffffffff00) | 1;
                } else if ((v49 >> 11) & 1) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f47310)(*(uint32_u *)(a1->f0x0_64 + 156), 0, 96)   != 0) {
                        v50 = 0;
                        v1 = (v50 & 0xffffffffffffff00) | 1;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 23:
        if ((*(uint8_t *)(a1->f0x10_64 + 371) & 4) != 0) {
            sub_14013d790(a1);
            v4 = a1->f0xa9_8 == 1;
            if (!v4) {
                v1 = 1;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v1 = 0;
        break;
    case 25:
        v51 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if (v51 != NULL) {
            v52 = (void *)v51->f0x348_64;
            if (v52 != NULL) {
                VCALL(v52, 11)(v52, a2, &g_146752d60);
                v53 = (void *)v51->f0x348_64;
                if (v53 != NULL) {
                    VCALL(v53, 11)(v53);
                }
            }
            if ((v51->f0x11ca_8 & 2) != 0) {
                v54 = (struct s_1403497a0_33 *)a1->f0x50_64;
            } else {
                v54 = (struct s_1403497a0_33 *)a1->f0x50_64;
                if (v51->f0x11cd_8 == 0) goto L_b143;
            }
            if (v54->f0x1058_8 == 5 || (v54->f0x11ca_8 & 4) != 0 || v54->f0x11cc_8 != 0) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        L_b143:
            if ((v54->f0x11cb_8 & 2) == 0) {
                v55 = 0;
                goto L_b154;
            }
            v56 = v54->f0x330_16;
            if (v56 == 0) {
                v55 = 0;
                goto L_b154;
            }
            v57 = (void *)v54->f0x328_64;
            v58 = (uint64_t)((uint32_t)v56 << 2) * 5;
            v55 = 0;
            v59 = 0;
            do {
                v55 = v55 + *(uint32_u *)(((char *)(v57)) + v59 + 12);
                v59 = v59 + 20;
            } while (v58 != v59);
            goto L_b154;
        }
        v1 = 0;
        break;
    case 26:
        v51 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if (v51 != NULL) {
            v60 = (void *)v51->f0x348_64;
            if (v60 != NULL) {
                VCALL(v60, 11)(v60, a2, &g_146752d60);
                v61 = (void *)v51->f0x348_64;
                if (v61 != NULL) {
                    VCALL(v61, 11)(v61);
                }
            }
            if ((v51->f0x11ca_8 & 2) != 0) {
                v54 = (struct s_1403497a0_33 *)a1->f0x50_64;
            } else {
                v54 = (struct s_1403497a0_33 *)a1->f0x50_64;
                if (v51->f0x11cd_8 == 0) goto L_b152;
            }
            if (v54->f0x1058_8 == 5 || (v54->f0x11ca_8 & 4) != 0 || v54->f0x11cc_8 != 0) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        L_b152:
            if ((v54->f0x11cb_8 & 2) == 0) {
                v55 = 0;
                goto L_b154;
            }
            v62 = v54->f0x338_32;
            v55 = *(uint32_u *)((v62 < v54->f0x330_16 ? (uint64_t)v62 * 20 + v54->f0x328_64 : 0) + 12);
            goto L_b154;
        }
        v1 = 0;
        break;
    case 27:
        v63 = (struct s_1403497a0_36 *)a1->f0x58_64;
        if (v63 == NULL || (*(uint8_t *)(v63->f0x10_64 + 856) & 4) == 0) {
            v1 = 0;
        } else {
            v64 = (struct s_1403497a0_33 *)a1->f0x50_64;
            if (v64 == NULL) {
                v1 = 0;
            } else {
                v65 = (void *)v64->f0x348_64;
                if (v65 != NULL) {
                    VCALL(v65, 11)(v65, a2, &g_146752d60);
                }
                if ((int8_t)v64->f0x11c9_8 > -1) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
        }
        break;
    case 28:
        v66 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v66 != 0) {
            return ((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(((void *)(v66))), 0x9fcd68aa, 96);
        }
        v1 = 0;
        break;
    case 30:
        if (a1->f0x10_64 == 0) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (a1->f0x38_64 == 0) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (a1->f0xaa_8 != 1) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if ((a1->f0x83_8 & 0x10) == 0) {
            v68 = 1;
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v70 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140b1c810)(v70->f0x754_32, v70->f0x758_64, 96)   != 0) {
            v68 = 1;
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v71 = (struct s_1403497a0_33 *)a1->f0x50_64;
        if ((v71->f0x11cb_8 & 2) == 0) {
            v68 = 1;
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v72 = v71->f0x338_32;
        if (*(int32_u *)((v72 >= v71->f0x330_16 ? 0 : (uint64_t)v72 * 20 + v71->f0x328_64) + 12) < 1) {
            v73 = 1;
            v74 = 0;
            v1 = (v73 & 0xffffffffffffff00) | ((uint8_t)v73 & v74);
            break;
        }
        v75 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(a1->f0x10_64 + 7784)));
        if (v75 == NULL || v75->f0x14_8 != 0) {
            v68 = 1;
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v76 = (struct s_1403497a0_32 *)a1->f0x0_64;
        v77 = v76->f0x30_8;
        v78 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
        v79 = (uint32_t)(((uint64_t)v76 - v78->f0x0_64) / v78->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v77 << 4)) + ((uint64_t)(v79 >> 5) << 2)) >> (v79 & 0x1f)) & 1)) {
            v80 = 1;
            v81 = 0;
            v1 = (v80 & 0xffffffffffffff00) | ((uint8_t)v80 & v81);
            break;
        }
        if ((uint8_t)sub_144e238f0(v76->f0x9c_32) == 0) {
            local_168 = u128(0x3f80000000000000, 0x0);
            if (a1->f0xac_8 != 1) {
                sub_1405fd480(v76, local_158, &local_168, 0);
                r15 = NULL;
                v82 = local_168;
            } else {
                local_168 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                r15 = NULL;
                v82 = local_168;
            }
        } else {
            if ((uint8_t)sub_1406253c0(v76) != 0) {
                v68 = 1;
                v69 = 0;
                v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            sub_141a48310(a1);
            v83 = (struct s_1403497a0_32 *)a1->f0x0_64;
            v84 = (uint8_t)sub_144da28f0(v83->f0x9c_32) == 0;
            if (!v84) {
                if (a1->f0xad_8 != 0) {
                    v68 = 1;
                    v69 = 0;
                    v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
                if ((uint8_t)sub_14527f5c0(v83, 0, 1, 1) != 0) {
                    v85 = 1;
                    v86 = 0;
                    v1 = (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & v86);
                    break;
                }
                if ((uint8_t)sub_140ba41f0(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
                    if ((uint8_t)sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10()))) == 0) {
                        v68 = 1;
                        v69 = 0;
                        v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
            }
            local_168 = u128(0x3f80000000000000, 0x0);
            if (a1->f0xac_8 != 0) {
                local_168 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                r15 = NULL;
                v82 = local_168;
            } else {
                v87 = *(ptr_u *)(a1->f0x10_64 + 7984);
                if (v87 == NULL) {
                    v88 = (struct s_1403497a0_32 *)a1->f0x0_64;
                    sub_1405fd480(v88, local_158, &local_168, 0);
                    r15 = NULL;
                    v82 = local_168;
                } else {
                    v89 = sub_144edcff0(((struct s_140407090_0 *)(a1->f0x38_64 + 5136)), a1->f0xa4_32);
                    r15 = *(ptr_u *)v87;
                    VTCALL(r15, 9)(v87, &local_168, (uint32_t)v89 == 0);
                    VCALL(v87, 14)(v87, local_158);
                    v90 = *(uint128_t *)local_158;
                    v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v82 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90);
                    if (!v84) {
                        v92 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
                        if (v92 != NULL) {
                            v93 = (v92->f0x29c_8 & 2) == 0 ? (uint64_t)v92 + 32 : (uint64_t)v92 + 208;
                            v94 = *(uint128_t *)(v93 + 48);
                            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v96 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v82, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v95, v95, 1, 3)), 0x4200000042000000, v_fneg32x4(v94))), *(uint128_u *)(v93 + 16)), 0, 0, 1, 2, 7);
                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)))) {
                                v82 = local_168;
                            }
                        }
                    }
                }
            }
        }
        v98 = (struct s_1403497a0_33 *)a1->f0x50_64;
        v99 = (void *)v98->f0x340_64;
        v100 = *(v256_u *)(((char *)(v99)) + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)(v99)) + 80);
        *(v256_u *)local_e8 = v100;
        v101 = *(uint128_t *)(((char *)(v99)) + 112);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v101);
        sub_14527bf10(v98, local_e8, local_158);
        v103 = *(uint128_t *)&local_158[48];
        v104 = (struct s_1403497a0_32 *)a1->f0x0_64;
        v105 = v_fsub32x4(local_168, v103);
        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = rsqrtps(v108);
        if ((uint8_t)sub_144e238f0(v104->f0x9c_32) == 0) {
            v110 = 0.3926991f;
        } else if ((uint8_t)sub_1405fd910(v104) != 0) {
            v110 = 0.17453294f;
        } else {
            v110 = 0.3926991f;
        }
        v111 = *(uint128_t *)local_158;
        v68 = ((uint64_t)v104 & 0xffffffffffffff00) | 1;
        v112 = v_shuffle32x4(v_fmul32x4(v111, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v108), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v105), 0x3f800000)), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v116 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v115);
        v117 = rsqrtps(v116);
        v118 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116);
        v119 = v_fmul32x4(v114, v114);
        v120 = v_fmuladd32x4(v_fmul32x4(v119, v119), v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v121 = v_fmul32x4(v120, v118);
        v122 = v_select32x4(v114, v_fmuladd32x4(v_fneg32x4(v120), v118, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v121);
        v123 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
        v124 = f32_max_x86(as_f32((uint32_t)v123), as_f32((uint32_t)v122));
        v125 = insert128(v123, as_u32(v124), 0, 32);
        if (!(v110 >= v124)) {
            v126 = 1;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v126);
            break;
        }
        if (a1->f0x18_64 == 0) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v127 = (struct s_1403497a0_42 *)a1->f0x10_64;
        if (v127 == NULL) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v128 = (void *)v127->f0x1f30_64;
        if (v128 == NULL) {
            v67 = 0;
            v1 = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (uint8_t)(uint64_t)r15);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        if (VCALL(v128, 17)(v128, v125, v123, v121)   != -1) {
            v129 = ((struct s_1403497a0_57 *)(*(ptr_u *)&g_14a9b33c0));
            v130 = VCALL(v128, 17)(v128);
            if (((uint32_t)v130 & 0x88000000) != 0) {
                v69 = 0;
                v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v131 = v130 & v129->f0x10_64;
            v132 = (struct s_1403497a0_58 *)v129->f0x20_64;
            if (v131 >= v129->f0x18_32) {
                if ((v132->f0x88_8 & 2) != 0) {
                    v69 = 0;
                    v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
                v133 = v129->f0x1c_32;
                v131 = 0;
            } else {
                v133 = v129->f0x1c_32;
                if ((*(uint8_t *)(((char *)((void *)v132)) + v131 * v133 + 136) & 2) != 0) {
                    v69 = 0;
                    v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
            if ((*(uint8_t *)(((char *)((void *)v132)) + v133 * v131 + 136) & 4) != 0) {
                v69 = 0;
                v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
        v134 = ((struct s_1403497a0_59 *)(*(ptr_u *)(a1->f0x10_64 + 7856)));
        if (v134 != NULL && v134->f0x4aa_8 != 0) {
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v135 = (struct s_1403497a0_60 *)VCALL(v128, 16)(v128);
        if (v135 != NULL && v135->f0x30_8 == 3) {
            v68 = 0;
            v69 = 0;
            v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
            return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v136 = ((struct s_1403497a0_59 *)(*(ptr_u *)(a1->f0x10_64 + 7856)));
        if (v136 != NULL && v136->f0xdc_32 == 0xf5a638b9) {
            v137 = v_shuffle32x4(v111, 0, 0, 1, 6, 3);
            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_fsub32x4(v_shuffle32x4(v82, v103, 0, 1, 6, 3), v103);
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v147 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v145), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v142), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v140), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137), 0x3f800000)), 0, 0, 1, 2, 7);
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            if (0.087f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)))) {
                v149 = 1;
                v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v149);
                break;
            }
        }
        v68 = 0;
        v69 = 0;
        v1 = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 & v69);
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    case 31:
        v150 = (struct s_1403497a0_38 *)a1->f0x38_64;
        if (v150 == NULL) {
            v1 = 0;
        } else {
            v151 = (struct s_1403497a0_39 *)sub_144f3a100(v150, 0, 0);
            if (v151 == NULL) {
                v1 = 0;
                return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v152 = (struct s_1403497a0_41 *)v151->f0x10_64;
            v153 = *(uint32_u *)(v151->f0x28_64 + 4);
            if (v152 == NULL) {
                if (v153 != 9) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            } else if (v153 != 9) {
                v1 = 1;
            } else {
                if (v152->f0x4_32 == 5) {
                    v2 = sub_1450aae20(v151->f0xc4_32);
                    v1 = 1;
                    if ((uint8_t)v2 != 0) {
                        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                }
                v1 = 0;
            }
        }
        break;
    case 33:
        v154 = (struct s_1403497a0_45 *)sub_144f12500(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v154 == NULL) {
            v1 = 0;
        } else {
            v1 = v154->f0x21a_8 >> 7;
        }
        break;
    case 34:
        return sub_1404ecf10(*(uint32_u *)(a1->f0x0_64 + 156));
    case 35:
        v155 = 0;
        v1 = (v155 & 0xffffffffffffff00) | 1;
        break;
    default:
        __unreachable();
    }
    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
L_b154:
    if (v55 != a1->f0xa0_32) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v156 = sub_1412e22d0(((void *)(v54->f0x348_64)));
    v1 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v156 != 0) {
        v1 = 0;
        return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    return (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}

void sub_14034a970(struct class_1463445a0 *a1, uint8_t a2)
{
    void *v1, *v8, *v9, *v10, *v32;
    struct s_14034a970_32 *v2;
    uint32_t v3, v6, v7, v17, v19, v25, v28, v29, v31, v34, v35;
    uint64_t v4, v14;
    struct s_14034a970_33 *v5;
    struct s_14034a970_36 *v11;
    uint8_t v12, v18, v23, v26, v36;
    bool v13, v27;
    struct s_14037cfd0_1 *v15;
    struct s_14034a970_35 *v16, *v33;
    struct s_1451d0260_0 *v20;
    struct s_1410fdef0_0 *v21;
    struct s_14034a970_37 *v22;
    struct s_14034a970_38 *v24;
    struct s_14034a970_34 *v30;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    v2 = (struct s_14034a970_32 *)a1->f0x10_64;
    sub_144ff9ef0(((struct class_1464029b0 *)(v1)), &local_68, 0);
    v3 = a1->f0x198_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        v10 = ((char *)(v9)) + 48;
                        if (*(uint8_t *)v10 != 3) {
                            if (a2 != 0) {
                                return;
                            }
                            v11 = (struct s_14034a970_36 *)sub_144f20050(v2->f0x9c_32);
                            if (v11 == NULL) {
                                v12 = 0;
                                v13 = v12 == 1;
                                a1->f0x398_8 = v13;
                                return;
                            }
                            v14 = sub_140da1f60(((struct s_14020b540_0 *)(v11)), v9);
                            v15 = (struct s_14037cfd0_1 *)(v11->f0x8_64 & 0xfffffffffffffff0);
                            v16 = (struct s_14034a970_35 *)sub_14067d720(v15, ((struct s_1400016d0_33 *)(v9)), v14, a1->f0x394_32);
                            if (v16 != NULL) {
                                if ((uint8_t)sub_145225720(v15, *(uint8_t *)v10, *(uint32_u *)(((char *)(v9)) + 156), v16) != 0) {
                                    if (v16->f0x104_8 == 2) {
                                        v17 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        v17 = 0;
                                    }
                                    a1->f0x394_32 = v17;
                                    v18 = v16->f0x104_8;
                                    v12 = v18;
                                    if (((v18 == 2) | (v16->f0xfc_32 != 0)) != 0) goto L_b21;
                                    v16->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                    v13 = v12 == 1;
                                    a1->f0x398_8 = v13;
                                    return;
                                }
                            }
                        } else {
                            v19 = v2->f0x9c_32;
                            v20 = (struct s_1451d0260_0 *)sub_145311f50(v19);
                            if (v20 != NULL) {
                                v21 = (struct s_1410fdef0_0 *)sub_1451d0260(v20, v9);
                                if (v21 != NULL) {
                                    a1->f0x398_8 = (uint8_t)sub_1410fdef0(v21, v2);
                                    return;
                                }
                            }
                            if (a2 != 0) {
                                return;
                            }
                            v22 = (struct s_14034a970_37 *)sub_144f20050(v19);
                            if (v22 == NULL) {
                                v23 = 0;
                                v13 = v23 == 1;
                                a1->f0x398_8 = v13;
                                return;
                            }
                            v14 = sub_140da1f60(((struct s_14020b540_0 *)(v22)), v9);
                            v15 = (struct s_14037cfd0_1 *)(v22->f0x8_64 & 0xfffffffffffffff0);
                            v24 = (struct s_14034a970_38 *)sub_14067d720(v15, ((struct s_1400016d0_33 *)(v9)), v14, a1->f0x394_32);
                            if (v24 != NULL) {
                                if ((uint8_t)sub_145225720(v15, *(uint8_t *)v10, *(uint32_u *)(((char *)(v9)) + 156), v24) != 0) {
                                    if (v24->f0x104_8 == 2) {
                                        v25 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        v25 = 0;
                                    }
                                    a1->f0x394_32 = v25;
                                    v26 = v24->f0x104_8;
                                    v23 = v26;
                                    v27 = v26 == 2;
                                    if ((v27 | (v24->f0xfc_32 != 0)) == 0) {
                                        v24->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                        v13 = v23 == 1;
                                        a1->f0x398_8 = v13;
                                        return;
                                    }
                                    if (v27) {
                                        return;
                                    }
                                    v13 = v23 == 1;
                                    a1->f0x398_8 = v13;
                                    return;
                                }
                            }
                        }
                        a1->f0x394_32 = *(uint32_u *)&g_14abbef40;
                        v28 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                        if (v28 > 255) {
                            v29 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                            return;
                        }
                        sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v28 << 5))), v15, ((struct s_1400016d0_33 *)(v9)), v14);
                        return;
                    }
                }
            }
        }
    }
    if (a2 != 0) {
        return;
    }
    v30 = (struct s_14034a970_34 *)sub_144f20050(v2->f0x9c_32);
    if (v30 == NULL) {
        v12 = 0;
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
    v31 = a1->f0x394_32;
    v32 = (void *)(v30->f0x8_64 & 0xfffffffffffffff0);
    local_58 = local_68;
    v33 = (struct s_14034a970_35 *)sub_141375150(((struct s_1400016d0_33 *)(v32)), &local_58, 0x104002410, v31);
    if (v33 == NULL) {
        a1->f0x394_32 = *(uint32_u *)&g_14abbef40;
        v34 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (v34 > 255) {
            v29 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            return;
        }
        local_48 = local_68;
        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v34 << 5))), ((struct s_1400016d0_33 *)(v32)), &local_48, 0x104002410);
        return;
    }
    if (v33->f0x104_8 == 2) {
        v35 = *(uint32_u *)&g_14abbef40;
    } else {
        v35 = 0;
    }
    a1->f0x394_32 = v35;
    v36 = v33->f0x104_8;
    v12 = v36;
    if (v33->f0xfc_32 == 0 && v36 != 2) {
        v33->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
L_b21:
    if (v12 != 2) {
        v13 = v12 == 1;
        a1->f0x398_8 = v13;
        return;
    }
    return;
}
