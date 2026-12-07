#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf3450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140bd1850.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c430.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/audio/audio_141337ef0.h"
#include "americas/src/sub_story/game/animation/animation_141b68330.h"
#include "americas/src/sub_story/game/audio/audio_1426afd80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t class_146531d60::vf86(struct class_1462e6510 *a2)
{
    uint32_t v1, v3, v8;
    struct s_141bf3450_32 *v2;
    uint64_t v4;
    struct s_141bf3450_33 *v5;
    struct s_141bf3450_34 *v6;
    struct s_141bf3450_35 *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141bf3450_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return 21;
        }
    }
    if ((uint8_t)sub_140e7df60(v1) != 0) {
        return 108;
    }
    if ((uint8_t)sub_140e7dfc0(a2->f0x9c_32, 0) != 0) {
        return 510;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if (*(int8_t *)(v4 + 32) < 0 || *(int8_t *)(v4 + 172) < 0) {
            return 47;
        }
    }
    v5 = (struct s_141bf3450_33 *)sub_144da6540(v3);
    if (v5 != NULL) {
        v6 = (struct s_141bf3450_34 *)v5->f0x10a8_64;
        if (v6 != NULL && v6->f0xcb2_8 > 63) {
            return 290;
        }
    }
    v7 = (struct s_141bf3450_35 *)sub_144d9f7c0(v3);
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if ((uint8_t)sub_144f14c70(v8, 0) == 0) {
            return 262;
        }
        if ((uint8_t)sub_144f87190(((uint64_t)v8 & 0xffffffffffffff00) | v7->f0xf45_8, 0) != 0) {
            return 262;
        }
    }
    return ((struct class_146212a90 *)((struct class_146212a90 *)this))->vf86(a2);
}

int32_t class_146212a90::vf86(struct class_1462e6510 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v14, v27, v30, v38, v39, v46, v48, v49, v50, v51, v59, v61, v65,
        v103, v111, v116, v117;
    struct s_141bf3570_32 *v3;
    void *v6, *v7, *v26;
    uint64_t v10, v15, v16, v17, v20, v23, v24, v31, v41, v42, v53, v55, v57, v64, v66, v71, v72, v77,
        v84, v101, v109, v112, v119, v120, v124;
    float v11, v12, v102;
    struct s_141bf3570_33 *v13;
    struct s_141bf3570_34 *v18;
    uint8_t v19, v104, v114, v121, v122;
    struct s_141bf3570_35 *v21;
    struct s_141bf3570_36 *v22;
    bool v25, v29, v33, v63;
    struct s_141bf3570_38 *v28;
    struct s_141bf3570_39 *v32;
    struct s_141bf3570_40 *v34;
    uint128_t v35, v36, v37, v70, v74, v75, v76, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v107, v110, v113;
    struct s_141bf3570_41 *v40;
    struct s_141bf3570_42 *v43;
    struct s_141bf3570_43 *v44;
    struct s_141bf3570_44 *v45;
    struct s_141bf3570_45 *v47;
    int32_t v52, v54, v56;
    struct s_141bf3570_47 *v58;
    struct s_141bf3570_48 *v60;
    struct s_141bf3570_49 *v62;
    struct s_141bf3570_50 *v67;
    struct s_141bf3570_51 *v68;
    struct s_141bf3570_52 *v69;
    uint16_t v73;
    struct s_141bf3570_53 *v100;
    struct s_141bf3570_54 *v105;
    struct s_141bf3570_55 *v106;
    struct s_141bf3570_56 *v108;
    struct s_141bf3570_57 *v115;
    struct s_141bf3570_59 *v118;
    struct s_141bf3570_62 *v123;
    uint8_t local_138[32];
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 9;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        return 118;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 118;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 118;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 118;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v8 = v1;
    } else {
        v9 = *(uint32_u *)(((char *)(v7)) + 156);
        if ((uint8_t)sub_144e52850(v9) != 0) {
            v8 = v1;
        } else {
            if (sub_144de6230(v1) == 0) {
                v10 = ((uint64_t)(sub_144de6230(v9)));
                v11 = this->f0xb8_f32;
                if (v10 == 0) {
                    v12 = 3.0f;
                } else {
                    v12 = 10.0f;
                }
                if (!(v12 > v11)) {
                    v8 = v1;
                    goto L_b17;
                }
            } else if (!(10.0f > this->f0xb8_f32)) {
                v8 = v1;
                goto L_b17;
            }
            v13 = (struct s_141bf3570_33 *)sub_144d9f7c0(v9);
            if (v13 == NULL) {
                return 484;
            }
            v14 = v13->f0x149c_32;
            if (v14 == 0) {
                return 484;
            }
            if (v14 - 1 > 3) {
                if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v13)) + 5264)), ((struct s_1400016d0_33 *)(v13->f0x8_64 & 0xfffffffffffffff0)), local_138, 0, 0)) == 0) {
                    return 484;
                }
                v8 = a2->f0x9c_32;
            } else {
                v8 = v1;
            }
        }
    L_b17:
        if ((uint8_t)sub_1452cbad0(v8) != 0) {
            if ((uint8_t)sub_140bd1850(v8, local_138) == 0) {
                return *(uint32_u *)local_138;
            }
        }
    }
    v15 = sub_144f3aef0(v8);
    if (v15 != 0) {
        v16 = sub_1450e52e0(((void *)(v15 + 16)), 128);
        if (*(uint32_u *)&g_14abbef40 - (uint32_t)v16 < 1500) {
            return 119;
        }
        v8 = a2->f0x9c_32;
    }
    v17 = sub_144da10f0(v8);
    if ((uint8_t)sub_144dd11b0(v8) == 0) {
        *(uint64_u *)&local_138[16] = v17;
    } else {
        v18 = (struct s_141bf3570_34 *)sub_144e23bb0(v8);
        if (v18 == NULL) {
            return 120;
        }
        v19 = v18->f0x10_8 & 1;
        *(uint64_u *)&local_138[16] = v17;
        if (v19 == 0) {
            return 120;
        }
        v20 = ((uint64_t)(sub_144feb630(v18, 0)));
        v21 = (struct s_141bf3570_35 *)sub_144f1b9b0((uint16_t)v20);
        if (v21 == NULL || ((uint32_t)v21->f0x38_16 & 0x37dc) == 0) {
            return 121;
        }
        v8 = a2->f0x9c_32;
    }
    v22 = (struct s_141bf3570_36 *)sub_144e63d10(v8);
    v23 = sub_144ef6280(v8);
    v24 = ((uint64_t)(sub_144d9f7c0(v8)));
    *(uint64_u *)&local_138[24] = v24;
    v25 = v22 == NULL;
    if (v25) {
        if (v24 == 0) goto L_141bf3828;
    } else if (v24 == 0 || v22->f0x20c_32 != 0) goto L_141bf3828;
    if ((uint8_t)sub_144f14c70(*(uint32_u *)(*(uint64_u *)&local_138[24] + 20), 1) != 0) {
        if (v23 == 0) {
            return 123;
        }
        if ((*(uint8_t *)(v23 + 70) & 4) == 0 && (*(uint8_t *)(v23 + 210) & 4) == 0) {
            return 123;
        }
    }
L_141bf3828:
    if ((uint8_t)sub_14003eee0(v8, ((struct s_1400016d0_33 *)(v7))) != 0) {
        return 124;
    }
    v26 = ((char *)(v7)) + 156;
    v27 = *(uint32_u *)v26;
    v28 = (struct s_141bf3570_38 *)sub_144dd7540(v27);
    v29 = v28 == NULL;
    if (!v29 && v28->f0x8f8_64 == (uint64_t)a2) {
        if ((uint8_t)sub_144db7b40(v27) != 0) {
            return 125;
        }
    }
    v30 = a2->f0x9c_32;
    v31 = sub_144eb3780(v30);
    if (v31 != 0) {
        if (sub_144eb37f0(((void *)(v31 + 64))) != 0) {
            return 126;
        }
    }
    v32 = (struct s_141bf3570_39 *)sub_144e63d10(v27);
    if (!v25) {
        if ((v22->f0x234_8 & 0x40) != 0) {
            return 45;
        }
    }
    v33 = v32 == NULL;
    if (!v33) {
        if ((v32->f0x234_8 & 0x40) != 0) {
            return 45;
        }
    }
    v34 = (struct s_141bf3570_40 *)sub_144dd7540(v30);
    if (v34 != NULL) {
        if ((v34->f0x10_8 & 0x20) != 0) {
            return 23;
        }
    }
    if (!v29) {
        if ((v28->f0x10_8 & 0x20) != 0) {
            return 23;
        }
    }
    if (v25 || (v22->f0x236_8 & 0x10) == 0) {
        if (v33 || (v32->f0x236_8 & 0x10) == 0) goto L_b64;
        if (v25) {
            *(uint128_t *)local_138 = 0;
            sub_144e40a00(v32, &local_118);
            v35 = local_118;
        } else {
            sub_144e40a00(v22, local_138);
            sub_144e40a00(v32, &local_118);
            v35 = local_118;
        }
    } else {
        sub_144e40a00(v22, local_138);
        if (v32 != NULL) {
            sub_144e40a00(v32, &local_118);
            v35 = local_118;
        } else {
            v35 = 0;
        }
    }
    v36 = v_fsub32x4(v35, *(uint128_u *)local_138);
    v37 = v_fmul32x4(v36, v36);
    if (0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
        return 127;
    }
L_b64:
    if (v23 != 0) {
        if ((*(uint8_t *)(v23 + 97) & 0x10) != 0 || (*(uint8_t *)(v23 + 237) & 0x10) != 0) {
            return 128;
        }
    }
    v38 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v38) == 0) {
        v39 = v38;
    } else {
        v40 = (struct s_141bf3570_41 *)sub_144f03110(v38);
        if (v40 != NULL) {
            if ((v40->f0x11_8 & 2) != 0) {
                return 106;
            }
        }
        v41 = sub_144f3aef0(*(uint32_u *)v26);
        if (v41 == 0) {
            v39 = v38;
        } else {
            v42 = sub_1450e52e0(((void *)(v41 + 16)), 110);
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v42, 110)   < 1000) {
                return 129;
            }
            v39 = a2->f0x9c_32;
        }
    }
    v43 = (struct s_141bf3570_42 *)sub_144fdf400(v39);
    if (v43 != NULL && v43->f0x1ad_8 == 1) {
        if ((uint8_t)sub_1426afd80(((struct s_1419a1d50_0 *)(((char *)((void *)v43)) + 432))) != 0) {
            return 110;
        }
        v39 = a2->f0x9c_32;
    }
    v44 = (struct s_141bf3570_43 *)sub_145226dc0(v39);
    v45 = ((struct s_141bf3570_44 *)(*(ptr_u *)&local_138[16]));
    if (v44 != NULL) {
        v46 = v44->f0x664_32;
        if (v46 != 0x1ffff) {
            v47 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v48 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)(v46 & 0x1ffff) << 2));
            if ((~v48 & v47->f0x30_32) == 0) {
                if ((v48 & 0x7fe0000) == (v46 & 0xfffe0000) && v47->f0x0_64 != 0) {
                    v49 = *(uint32_u *)v26;
                    if ((uint8_t)sub_144e52850(v49) == 0) goto L_b102;
                    v50 = *(uint32_u *)(((char *)(sub_144d9f7c0(v49))) + 3844);
                    if ((uint8_t)sub_144dc2170(v50) != 0) {
                        return 39;
                    }
                    goto L_b102;
                }
            }
        }
    }
    v51 = v45->f0x3c0_64;
    if ((v51 >> 14) & 1) {
        v52 = v45->f0x3b8_32;
        if (v52 >= 1) {
            v53 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v45)) + (v53 << 2) + 850) << 16 == 0x18e0000) {
                    return 27;
                }
                v53 = v53 + 1;
            } while ((uint64_t)v52 != v53);
        }
    }
    if ((v51 >> 18) & 1) {
        v54 = v45->f0x3b8_32;
        if (v54 >= 1) {
            v55 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v45)) + (v55 << 2) + 850) << 16 == 0x1520000) {
                    return 27;
                }
                v55 = v55 + 1;
            } while ((uint64_t)v54 != v55);
        }
    }
    if (((uint8_t)v51 & 0x20) != 0) {
        v56 = v45->f0x3b8_32;
        if (v56 >= 1) {
            v57 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v45)) + (v57 << 2) + 850) << 16 == 0x1850000) {
                    return 27;
                }
                v57 = v57 + 1;
            } while ((uint64_t)v56 != v57);
        }
    }
    v58 = (struct s_141bf3570_47 *)sub_144fdf400(*(uint32_u *)v26);
    if (v58 != NULL) {
        if ((int16_t)v58->f0x6082_16 > 30) {
            return 130;
        }
    }
L_b102:
    if ((uint8_t)sub_14111c430(a2, ((struct s_1400016d0_33 *)(v7))) != 0) {
        return 131;
    }
    v59 = a2->f0x9c_32;
    v60 = (struct s_141bf3570_48 *)sub_144fa1860(v59);
    v61 = *(uint32_u *)v26;
    v62 = (struct s_141bf3570_49 *)sub_144fa1860(v61);
    v63 = v62 == NULL;
    if (!v63 && ((uint32_t)v60->f0xe58_64 & 0x10) != 0) {
        if ((v62->f0xe80_8 & 0x10) != 0) {
            return 132;
        }
    }
    v64 = ((uint64_t)(sub_1450f21c0(v61)));
    if (v64 == 0) {
        v65 = v59;
        v64 = v61;
    } else {
        v66 = v64 + 40;
        if ((uint8_t)sub_144ead4e0(*(uint64_u *)(v64 + 8), ((void *)(*(uint64_u *)v66))) == 0) {
            v65 = v59;
        } else if ((uint8_t)sub_144e238f0(v59) != 0) {
            v65 = v59;
        } else {
            sub_14016a100(((struct s_14016a100_0 *)(&local_108)), ((struct s_1400016d0_33 *)(v7)), 0x8133de19);
            v67 = ((struct s_14002cd70_0 *)(*(ptr_u *)v66));
            v68 = (struct s_141bf3570_51 *)v67->f0x8_64;
            *(uint64_u *)&local_138[16] = local_108;
            v69 = (struct s_141bf3570_52 *)v68->f0x20_64;
            if (v69 == NULL) {
                v70 = 0;
            } else {
                v71 = *(uint64_u *)&local_138[16];
                v72 = v71 >> 32;
                if ((((uint16_t)(v71 >> 32) == 0xfffe) | (v69->f0x10_8 != 6)) != 0) {
                    v70 = 0;
                } else {
                    v73 = (uint16_t)sub_1403dc2f0(v67, v72);
                    if (v73 == 0xffff || v73 >= v69->f0x9a_16) {
                        v70 = 0;
                    } else {
                        v70 = *(uint128_t *)(v69->f0x78_64 + ((uint32_t)v73 << 6) + 48);
                    }
                }
            }
            v74 = *(uint128_t *)(((char *)((void *)v67)) + 128);
            v75 = (uint32_t)v70;
            v76 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v67)) + 112), 4, 5, 6, 3);
            v77 = *(uint64_u *)&local_138[16];
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v78);
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v80 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v74);
            v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v82 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81);
            v83 = v_fround_rtz32x4(v_fmul32x4(v80, v82));
            v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
            v85 = ((uint128_t)v84 << 64) | v84;
            v86 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v85, 0, 1, 2, 4);
            v87 = v_fmuladd32x4(v76, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v67)) + 96), 4, 5, 6, 3), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v67)) + 80), v86)));
            v88 = v_shuffle32x4(v87, v85, 0, 1, 2, 4);
            v89 = v_fround_rtz32x4(v_fmul32x4(v88, v82));
            v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            v91 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v86), 0, 1, 2, 7);
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v91);
            sub_14026e850(&local_118, v67, v77, ((uint64_t)(local_138)), (uint32_t)(uint16_t)v78 | 0x10000);
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, local_138);
            local_d8 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_d8, &local_b8);
            v93 = v_fsub32x4(*(uint128_t *)local_138, local_b8);
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v98 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93), local_118), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > 0.2f) {
                return 1;
            }
            v65 = a2->f0x9c_32;
            v64 = (uint64_t)local_138;
        }
    }
    v100 = (struct s_141bf3570_53 *)sub_144fab120(v65);
    if (v100 == NULL || v100->f0xec_32 != 0) {
        v101 = ((uint64_t)(sub_144f01400(v65)));
        if (v101 != 0) {
            if (sub_145456240(((struct s_1402112f0_0 *)(v101 + 16))) != (uint64_t)v7) {
                if ((uint8_t)sub_140cad6d0(((struct s_1400016d0_33 *)(a2)), ((struct s_1400016d0_33 *)(v7)), 0, 0, 0, 0, 1, 1, 1, 1) != 0) {
                    return 133;
                }
            }
        }
        if (v63 || (int8_t)v60->f0xe58_8 >= 0) {
            v102 = this->f0xe0_f32;
            v103 = *(uint32_u *)v26;
            v104 = 0.1f > this->f0xe4_f32;
            v105 = (struct s_141bf3570_54 *)sub_144da10f0(v103);
            if (v105 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v105->f0x650_64)), 1) != 0) {
                    v106 = (struct s_141bf3570_55 *)sub_144e63d10(v103);
                    if (v106 == NULL) {
                        v107 = 0;
                    } else {
                        v108 = (struct s_141bf3570_56 *)v106->f0x860_64;
                        if (v108 == NULL) {
                            sub_144e40a00(v106, local_138);
                            v107 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v106)) + 2096));
                            v104 = (uint8_t)(uint64_t)local_138;
                        } else if ((v108->f0x1d_8 & 2) == 0) {
                            sub_144e40a00(v106, local_138);
                            v107 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v106)) + 2096));
                            v104 = (uint8_t)(uint64_t)local_138;
                        } else {
                            v109 = v106->f0x688_64;
                            local_100 = 0xffffffff00000000;
                            *(uint64_u *)local_138 = v109;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v110);
                            v111 = (uint32_t)(uint16_t)v110 | 0x10000;
                            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v106))->vf47(local_138, &local_100, v111) != 0) {
                                sub_144e40a00(v106, local_138);
                                local_e8 = *(uint128_t *)(((char *)(v7)) + 112);
                                sub_144dc3790(&local_e8, &local_a8);
                                v112 = local_100;
                                local_f8 = local_a8;
                                sub_14551dd20(v112, &local_118, &local_f8, v111);
                                v107 = v_fsub32x4(*(uint128_t *)local_138, local_118);
                                v104 = (uint8_t)(uint64_t)local_138;
                            } else {
                                sub_144e40a00(v106, local_138);
                                v107 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v106)) + 2096));
                                v104 = (uint8_t)(uint64_t)local_138;
                            }
                        }
                    }
                    v113 = v_fmul32x4(v107, v107);
                    v104 = 0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
                }
            }
            if (!(0.1f > v102)) {
                v114 = 0;
            } else {
                if (v104 != 0) {
                    return 134;
                }
                v114 = 0;
            }
        } else {
            v114 = 0;
        }
    } else {
        v114 = 1;
    }
    v115 = (struct s_141bf3570_57 *)sub_144f3ea60(((void *)(v45->f0x650_64)), 252, 3);
    if (v115 != NULL) {
        if ((v115->f0x160_8 & 8) != 0) {
            return 82;
        }
    }
    v116 = *(uint32_u *)(v45->f0x580_64 + 196);
    if (!((v116 >> 19) & 1)) {
        return 1;
    }
    v117 = a2->f0x9c_32;
    v118 = (struct s_141bf3570_59 *)sub_144e23bb0(v117);
    if (v118 != NULL) {
        if ((v118->f0x10_8 & 0x10) != 0) {
            v119 = sub_144f3aef0(v117);
            if (v119 == 0) {
                return 1;
            }
            v120 = sub_1450e52e0(((void *)(v119 + 16)), 40);
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v120, 40)   < 3000) {
                return 136;
            }
            return 1;
        }
    }
    if ((v114 | !((v116 >> 13) & 1)) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14523a4d0(((struct s_1400016d0_33 *)(v7))) == 0) {
        v121 = 1;
    } else {
        v121 = *(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 456) != 3;
    }
    if (v121 != 0) {
        if (*(uint32_u *)(a2->f0x20_64 + 292) == 0) {
            return 137;
        }
    }
    if (*(uint64_u *)&local_138[24] == 0) {
        v122 = 0;
    } else {
        v123 = ((struct s_140001340_34 *)(*(ptr_u *)&local_138[24]));
        v124 = sub_140f4fcf0(v123->f0x149c_32, v123->f0x14a0_32);
        v122 = (uint8_t)v124 ^ 1;
    }
    if ((v121 & ((0.1f > this->f0xe4_f32) | v122)) != 0) {
        return 134;
    }
    return 1;
}
