#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aee4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0030.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146545240::vf47(void *a2, void *a3, uint32_t a4)
{
    struct s_144e06070_0 *r15;
    uint64_t rdi;
    uint64_t rbp;
    void *v1;
    uint32_t v2, v15, v18;
    uint64_t v3, v8, v9, v11, v12, v16, v19, v20, v21, v24, v30, v31, v34;
    struct s_1402c4ea0_0 *v4;
    struct s_140aee4c0_33 *v5;
    struct s_140aee4c0_34 *v6;
    uint8_t v7, v28, v35;
    struct s_140aee4c0_46 *v10;
    struct s_140aee4c0_48 *v13;
    int16_t v14;
    struct s_141765c40_0 *v17;
    struct s_140aee4c0_38 *v22;
    struct s_140aee4c0_39 *v23;
    struct s_140aee4c0_40 *v25;
    int64_t v26;
    struct s_140aee4c0_41 *v27;
    struct s_140aee4c0_42 *v29;
    struct s_140aee4c0_43 *v32;
    struct s_140aee4c0_44 *v33;
    uint64_t local_48;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) < 3), 1)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf47(a2, a3, a4) == 0), 0)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v2 = *(uint32_u *)a3;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v5 = (struct s_140aee4c0_33 *)sub_1402c4ea0(v4);
    if ((v5->f0x154_8 & 1) == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v6 = (struct s_140aee4c0_34 *)v5->f0x48_64;
    if (v6 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        rbp = 0;
        return rbp;
    }
    v7 = v6->f0x30_8;
    local_48 = (uint64_t)v6;
    if (__builtin_expect(!!(v7 != 2), 0)) {
        if (v7 != 4) {
            *(uint64_u *)a3 = 0xffffffff00000000;
            rbp = 0;
            return rbp;
        }
        v8 = *(uint64_u *)a2;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
            v10 = ((struct s_140aee4c0_46 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = v10->f0xf8_64;
                v12 = v8 >> 32;
                if ((uint16_t)(v8 >> 32) != 0xfffe) {
                    v13 = ((struct s_14012c050_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v13->f0x10_8 == 6) {
                        if (v13->f0x88_64 != 0) {
                            v14 = (uint16_t)sub_1403dc2f0(v10, v12);
                            if (v14 == 0xffff) goto L_b40;
                            v11 = v11 & *(uint64_u *)(v13->f0x88_64 + ((uint32_t)v14 << 4));
                        }
                    }
                }
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (((uint8_t)v11 & 0x20) != 0) {
                    return rbp;
                }
            }
        }
    L_b40:
        v15 = v6->f0x9c_32;
        if ((uint8_t)sub_1450ed730(v15) == 0) {
            *(uint64_u *)a3 = 0xffffffff00000000;
            rbp = 0;
            return rbp;
        }
        v16 = sub_144efcdd0(v15);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(v6->f0x20_64 + 248)))) != 0), 0)) {
            r15 = (struct s_144e06070_0 *)VCALL(v6, 21)(v6);
            v17 = (struct s_141765c40_0 *)sub_144e258f0(v6);
            v18 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x20_64 + 248) + 534);
            v19 = sub_141765c40(v17, *(uint64_u *)a3);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint32_t)v19 == v18) {
                return rbp;
            }
            if ((uint8_t)sub_144e06070(r15, v18, (uint32_t)v19) != 0) {
                return rbp;
            }
        }
        v20 = *(uint64_u *)a2;
        v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
            rbp = (rbp & 0xffffffffffffff00) | 255;
        } else {
            v22 = ((struct s_140aee4c0_38 *)(*(ptr_u *)v21));
            if (v22 == NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else {
                v23 = (struct s_140aee4c0_39 *)v22->f0x20_64;
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                } else if ((v23->f0x26e_8 & 2) != 0) {
                    v24 = sub_145022fb0(((struct class_14667ad00 *)(v23)), v20);
                    rbp = (uint32_t)v24;
                    if ((uint8_t)v24 == 255) {
                        rbp = (rbp & 0xffffffffffffff00) | 255;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                }
            }
        }
        v25 = (struct s_140aee4c0_40 *)sub_14515d910(*(uint32_u *)(((char *)(v1)) + 156));
        if (v25 != NULL) {
            if ((int32_t)v25->f0x94_32 >= 1) {
                v26 = 0;
                v27 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v28 = 1;
                do {
                    rdi = (rdi & 0xffffffffffffff00) | 255;
                    v29 = ((struct s_1401b01d0_32 *)(*(ptr_u *)(v25->f0x98_64 + (v26 << 3))));
                    v30 = v29->f0x118_64;
                    v31 = v27->f0x28_64 + ((uint32_t)(uint16_t)v30 << 4);
                    if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) goto continue_b24;
                    v32 = ((struct s_140aee4c0_43 *)(*(ptr_u *)v31));
                    if (v32 == NULL) goto continue_b24;
                    v33 = (struct s_140aee4c0_44 *)v32->f0x20_64;
                    if (v33 == NULL || (v33->f0x26e_8 & 2) == 0) goto continue_b24;
                    v34 = sub_145022fb0(((struct class_14667ad00 *)(v33)), v30);
                    v27 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    if (__builtin_expect(!!((uint8_t)v34 != 255), 0)) {
                        rdi = (uint32_t)v34;
                    }
                continue_b24:
                    v26 = v26 + 1;
                    v35 = v28 & (((uint8_t)rbp == (uint8_t)rdi) | (v29->f0x110_64 != (uint64_t)v6));
                    v28 = v35;
                } while (v26 < (int32_t)v25->f0x94_32);
                if (v35 == 0) {
                    *(uint64_u *)a3 = 0xffffffff00000000;
                    rbp = 0;
                    return rbp;
                }
            }
        }
        v16 = sub_140aef2c0(((struct s_1400016d0_33 *)(v1)), v6);
    }
    if ((uint8_t)v16 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    *(uint64_u *)a3 = 0xffffffff00000000;
    rbp = 0;
    return rbp;
}

int8_t class_146535450::vf47(void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v8, v9, v13, v14, v16, v17, v28, v34, v36, v42, v43, v44, v45, v47, v48, v49,
        v50, v56, v58, v59, v60, v65, v78, v87, v88, v89, v90, v100, v104, v107, v112, v119, v124, v127,
        v128, v129, v130, v131, v134, v135, v136, v137, v147, v151, v154, v165, v170, v173, v174, v175,
        v176, v177;
    struct s_140aee7f0_34 *v3;
    struct s_140aee7f0_35 *v4;
    void *v6, *v21, *v61, *v98, *v103, *v145, *v150;
    struct s_140aee7f0_36 *v7;
    struct s_140aee7f0_37 *v10;
    int8_t v11, v29, v31, v32, v40, v86, v113, v114, v120, v121, v133, v159, v160, v166, v167;
    struct s_140aee7f0_41 *v12;
    struct s_140aee7f0_44 *v15;
    struct s_140aee7f0_46 *v18;
    uint16_t v19, v33, v35, v38, v41, v54, v57, v117, v122, v125, v126, v163, v168, v171, v172;
    struct s_140aee7f0_47 *v20;
    uint128_t v22, v23, v24, v25, v26, v27, v79, v80, v81, v82, v83, v84;
    struct s_140aee7f0_40 *v30;
    uint32_t v37, v52, v53, v62, v63, v66, v68, v70, v77, v91, v92, v93, v94, v96, v97, v105, v115, v116,
        v138, v139, v140, v141, v143, v144, v152, v161, v162;
    bool v39, v46, v51, v55, v64, v67, v72, v76, v95, v102, v106, v108, v111, v118, v123, v132, v142,
        v149, v153, v155, v158, v164, v169, v178;
    int64_t v69, v71, v73, v74, v75, v99, v101, v109, v110, v146, v148, v156, v157;
    struct s_140aee7f0_48 *v85;
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    *(uint64_u *)a3 = 0xffffffff00000000;
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_140aee7f0_35 *)v3->f0x48_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = this->f0x8_64;
    *(ptr_u *)&local_c0[8] = a3;
    *(ptr_u *)&local_c0[16] = a2;
    v6 = (void *)(v5 & 0xfffffffffffffff0);
    if (v6 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 1)) {
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526c780)(*(uint32_u *)(((char *)(v6)) + 156), 28)   != 0), 0)) {
                return 0;
            }
            if ((uint8_t)sub_14526c7a0(((struct s_1400016d0_33 *)(v6))) != 0) {
                return 0;
            }
            a4 = (uint32_t)a4;
        }
    }
    v7 = (struct s_140aee7f0_36 *)v4->f0x20_64;
    v8 = (uint32_t)a4;
    *(ptr_u *)&local_c0[32] = this;
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = v7->f0x60_64;
    }
    v10 = (struct s_140aee7f0_37 *)sub_140233a50(v9);
    if (v10 != NULL && v10->f0x13e_8 != 0) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_78, local_58);
    sub_14026e850(&local_88, v3, v1, ((uint64_t)(local_58)), (uint32_t)a4);
    sub_14026fee0(&local_98, v3, *(uint64_u *)*(uint64_u *)&local_c0[16], v8);
    v11 = v4->f0x30_8;
    if (v11 == 4) {
        if (v4->f0xc0_16 == 12 || v4->f0xc2_16 == 12) {
            v12 = (struct s_140aee7f0_41 *)sub_144fbbe70(v4->f0x9c_32);
            if (v12 != NULL && (*(uint32_u *)(v12->f0x40_64 + 52) & 0x280000) != 0x80000) {
                return 0;
            }
        }
        v13 = *(uint64_u *)*(uint64_u *)&local_c0[16];
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
            v15 = ((struct s_140aee7f0_44 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                v16 = v15->f0xf8_64;
                v17 = v13 >> 32;
                if ((uint16_t)(v13 >> 32) != 0xfffe) {
                    v18 = ((struct s_14012c050_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                    if (v18->f0x10_8 == 6) {
                        if (v18->f0x88_64 != 0) {
                            v19 = (uint16_t)sub_1403dc2f0(v15, v17);
                            if (v19 == 0xffff) goto L_b36;
                            v16 = v16 & *(uint64_u *)(v18->f0x88_64 + ((uint32_t)v19 << 4));
                        }
                    }
                }
                if ((v16 >> 30) & 1) {
                    return 0;
                }
            }
        }
    L_b36:
        v20 = (struct s_140aee7f0_47 *)sub_144e98ba0(v4->f0x9c_32);
        v21 = *(ptr_u *)&local_c0[8];
        if (v20 != NULL && (v20->f0x10_8 & 0x20) != 0) {
            v22 = local_98;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 4.0f) {
                return 0;
            }
            v25 = local_88;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 25.0f) {
                return 0;
            }
        }
    } else {
        if (__builtin_expect(!!(v11 != 2), 0)) {
            v21 = *(ptr_u *)&local_c0[8];
            v28 = *(uint64_u *)*(uint64_u *)&local_c0[16];
            *(uint64_u *)v21 = v28;
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v30 = (struct s_140aee7f0_40 *)sub_144db7a10(v4->f0x9c_32);
        v31 = (v30 != NULL) & v29;
        v32 = v31;
        if (__builtin_expect(!!(v31 == 1), 1)) {
            v33 = v30->f0x214_16;
            v34 = (uint64_t)v33 & 0xff;
            if (v34 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v34 >> 6) << 3) + 5016) >> ((uint64_t)v33 & 0x3f)) & 1) {
                    v21 = *(ptr_u *)&local_c0[8];
                    v32 = 0;
                    goto L_b75;
                }
            }
            v35 = ((uint32_t)v33 & 0xffffff00) + v34 + 256;
            v36 = v33;
            v37 = v33;
            for (;;) {
                v38 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v36, v35);
                v39 = (uint16_t)v36 == v38;
                v36 = v39 ? v36 : (v36 & 0xffffffffffff0000) | v38;
                if (v39) break;
                v35 = (uint32_t)v36 + 256;
                v37 = v36;
            }
            if ((uint16_t)v37 > 255) {
                if ((uint8_t)v37 != 255) {
                    v40 = v37;
                } else {
                    do {
                        v41 = v30->f0x214_16;
                    } while ((uint8_t)v41 == 255);
                    v40 = v41;
                }
            } else {
                for (;;) {
                continue_140aeeb79:
                    v42 = *(uint64_u *)&g_14a9b3da8;
                    v40 = v42 >> 32;
                    if ((uint16_t)(v42 >> 32) == 64) continue;
                    v43 = v42 >> 48;
                    v44 = (uint32_t)(v42 + 1) | ((v43 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v43 << 1)) << 48));
                    v45 = atomic_cas64((uint64_t)&g_14a9b3da8, v42, v44);
                    v46 = v42 == v45;
                    if (!v46) {
                        v47 = v46 ? v42 : v45;
                        for (;;) {
                            v40 = v47 >> 32;
                            if ((uint16_t)(v47 >> 32) == 64) goto continue_140aeeb79;
                            v48 = v47 >> 48;
                            v49 = (uint32_t)(v47 + 1) | ((v48 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v48 << 1)) << 48));
                            v50 = atomic_cas64((uint64_t)&g_14a9b3da8, v47, v49);
                            v51 = v47 == v50;
                            if (v47 != v50) {
                                v47 = v51 ? v47 : v50;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v40 <= 63) break;
                }
                v52 = v40;
                v53 = v37 | 0x100;
                v54 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v53, (uint16_t)(v52 | 0x100));
                v55 = (uint16_t)v53 == v54;
                v56 = v55 ? (uint64_t)v53 : ((uint64_t)v53 & 0xffffffffffff0000) | v54;
                while (!v55) {
                    v57 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v56, (uint16_t)(((uint32_t)v56 & 0xffffff00) | v52));
                    v55 = (uint16_t)v56 == v57;
                    v56 = v55 ? v56 : (v56 & 0xffffffffffff0000) | v57;
                }
            }
            v58 = v40;
            *(uint64_u *)&local_c0[24] = v58;
            v59 = v58 * 24;
            v60 = v59 + (uint64_t)g_14a9b3708;
            v61 = ((char *)((void *)g_14a9b3710)) + v59;
            v62 = *(uint32_u *)v60;
            for (;;) {
                if (__builtin_expect(!!((v62 & 0x1ff0000) == 0), 1)) {
                    v63 = atomic_cas32(v60, v62, v62 + 1);
                    v64 = v62 == v63;
                    if (v62 == v63) break;
                    v62 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                } else {
                    v65 = v62;
                    v66 = atomic_cas32(v60, v62, v62 + 256);
                    v67 = v62 == v66;
                    if (__builtin_expect(!!(v62 != v66), 1)) {
                        v62 = v67 ? v65 : (uint64_t)v66;
                        continue;
                    }
                    v68 = ((uint32_t)*(uint64_u *)v61 >> 7) & 0xffffff;
                    if (v68 != 0) {
                        v69 = *(uint64_u *)v61;
                        v70 = v68;
                        for (;;) {
                            if (__builtin_expect(!!(v69 < 4294967296), 0)) {
                                pause();
                                v69 = *(uint64_u *)v61;
                            } else {
                                v71 = atomic_cas64((uint64_t)v61, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                                v72 = v69 == v71;
                                v73 = v72 ? v69 : v71;
                                if (v69 == v73) goto L_b73;
                                v69 = v73;
                            }
                            if (v70 == 1) break;
                            v70 = v70 - 1;
                        }
                    }
                    v74 = *(uint64_u *)v61;
                    do {
                        *(uint64_u *)local_c0 = v74;
                        for (; v74 <= 4294967295; v74 = *(uint64_u *)local_c0) {
                            if ((uint8_t)sub_140006180(v61, 1, local_c0) != 0) goto L_b73;
                        }
                        v75 = atomic_cas64((uint64_t)v61, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                        v76 = v74 == v75;
                        v74 = v76 ? v74 : v75;
                    } while (*(uint64_u *)local_c0 != (uint64_t)v74);
                L_b73:
                    v62 = v65;
                }
            }
            v77 = *(uint64_u *)&local_c0[24];
            v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v77 >> 6) << 3) + 5016;
            *(uint64_u *)v78 = *(uint64_u *)v78 | ((uint64_t)1 << ((uint8_t)v77 & 0x3f));
        }
        if (v30 == NULL) {
            v32 = 0;
            goto L_b78;
        }
        v21 = *(ptr_u *)&local_c0[8];
    L_b75:
        if ((v30->f0x229_8 & 4) != 0) goto L_b81;
    L_b78:
        sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_c0[32])), &local_68);
        v79 = v_fsub32x4(local_88, local_68);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
            v82 = local_98;
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                v21 = *(ptr_u *)&local_c0[8];
                if (v30 != NULL) goto L_b81;
                v28 = *(uint64_u *)*(uint64_u *)&local_c0[16];
                *(uint64_u *)v21 = v28;
                return 1;
            }
        }
        if (((v32 ^ 1) | (v30 == NULL)) == 0) goto L_b87;
        return 0;
    L_b81:
        if (__builtin_expect(!!((v30->f0x222_8 & 1) != 0), 1)) {
            v85 = (struct s_140aee7f0_48 *)sub_144e98ba0(v4->f0x9c_32);
            v21 = *(ptr_u *)&local_c0[8];
            if (v85 == NULL || (v85->f0x10_8 & 0x20) == 0) {
                if (v32 == 0) {
                    return 0;
                }
                goto L_b87;
            }
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v28 = *(uint64_u *)*(uint64_u *)&local_c0[16];
            *(uint64_u *)v21 = v28;
            return 1;
        }
        v86 = v30->f0x214_16;
        v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v86 >> 6) << 3) + 5016;
        *(uint64_u *)v87 = *(uint64_u *)v87 & rol64(0xfffffffffffffffe, v86 & 0x3f);
        v88 = (uint8_t)v30->f0x214_16;
        v89 = v88 * 24;
        v90 = v89 + (uint64_t)g_14a9b3708;
        v91 = atomic_add32(v90, 0xffffffff);
        v92 = v91 - 1;
        if ((uint8_t)v92 == 0) {
            if ((v92 & 0xff0000) == 0) {
                if (__builtin_expect(!!((v92 & 0xff00) != 0), 1)) {
                    v93 = *(uint32_u *)v90;
                    for (;;) {
                        v94 = atomic_cas32(v90, v93, v93 & 0xffff00ff);
                        v95 = v93 == v94;
                        v96 = v95 ? (uint64_t)v93 : (uint64_t)v94;
                        if (v93 != v94) {
                            v93 = v96;
                        } else {
                            break;
                        }
                    }
                    v97 = (v96 >> 8) & 0xff;
                    if (v97 != 0) {
                        v98 = ((char *)((void *)g_14a9b3710)) + v89;
                        v99 = *(uint64_u *)v98;
                        v100 = (uint64_t)v97 << 32;
                        *(uint64_u *)local_c0 = v99;
                        for (;;) {
                            if (v99 < 0) {
                                if ((uint8_t)sub_1400062d0(v98, v97, local_c0) != 0) break;
                                v99 = *(uint64_u *)local_c0;
                            } else {
                                v101 = atomic_cas64((uint64_t)v98, (uint64_t)v99, v99 + v100);
                                v102 = v99 == v101;
                                v99 = v102 ? v99 : v101;
                                if (*(uint64_u *)local_c0 == (uint64_t)v99) break;
                                *(uint64_u *)local_c0 = v99;
                            }
                        }
                        v21 = *(ptr_u *)&local_c0[8];
                    }
                }
            } else {
                v103 = ((char *)((void *)g_14a9b3718)) + v89;
                v104 = v92;
                for (;;) {
                    if (((uint32_t)v104 & 0xff0000) == 0) break;
                    v105 = atomic_cas32(v90, (uint32_t)v104, (uint32_t)(v104 - 0x10000));
                    v106 = (uint32_t)v104 == v105;
                    v107 = v106 ? (uint64_t)(uint32_t)v104 : (uint64_t)v105;
                    v108 = (uint32_t)v104 != v105;
                    if (v108) {
                        v104 = v107;
                    } else {
                        v109 = *(uint64_u *)v103;
                        for (;;) {
                            *(uint64_u *)local_c0 = v109;
                            for (;;) {
                                if (v109 > -1) {
                                    v110 = atomic_cas64((uint64_t)v103, (uint64_t)v109, (uint64_t)(v109 + 4294967296));
                                    v111 = v109 == v110;
                                    v109 = v111 ? v109 : v110;
                                    if (*(uint64_u *)local_c0 == (uint64_t)v109) goto break_b130;
                                    break;
                                }
                                v112 = sub_1400062d0(v103, 1, local_c0);
                                v21 = *(ptr_u *)&local_c0[8];
                                if ((uint8_t)v112 != 0) goto break_b130;
                                v109 = *(uint64_u *)local_c0;
                            }
                        }
                    }
                break_b130:
                    if (!v108) break;
                }
            }
        }
        v113 = v30->f0x215_8;
        v114 = v30->f0x214_8;
        v115 = (uint64_t)v113 - 1;
        v116 = ((uint32_t)v113 << 8) | v114;
        v117 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v116, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v115 == 0) | v114) | ((uint32_t)(uint8_t)v115 << 8)));
        v118 = (uint16_t)v116 == v117;
        v119 = v118 ? (uint64_t)v116 : ((uint64_t)v116 & 0xffffffffffff0000) | v117;
        if (__builtin_expect(!!(v118), 0)) {
            v120 = v115;
        } else {
            for (;;) {
                v121 = (uint8_t)(v119 >> 8) - 1;
                v122 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v119, (uint16_t)(((uint8_t)(v119 >> 8) == 1 ? 255 : (uint32_t)v119 & 0xff) | ((uint32_t)v121 << 8)));
                v123 = (uint16_t)v119 == v122;
                if ((uint16_t)v119 != v122) {
                    v119 = v123 ? v119 : (v119 & 0xffffffffffff0000) | v122;
                } else {
                    v120 = v121;
                    break;
                }
            }
        }
        if (v120 == 0) {
            v124 = v88 << 32;
            v125 = *(uint16_u *)&g_14a9b3dac;
            v126 = *(uint16_u *)&g_14a9b3dae;
            v127 = *(uint32_u *)&g_14a9b3da8;
            do {
                v128 = v125;
                *(uint16_u *)(g_14a9b3d20 + (v88 << 1)) = v125;
                v129 = (uint32_t)v127;
                v130 = (v128 << 32) | ((uint64_t)v126 << 48) | v129;
                v131 = atomic_cas64((uint64_t)&g_14a9b3da8, v130, (v128 << 48) | v124 | v129);
                v132 = v130 == v131;
                v127 = v132 ? v130 : v131;
                v125 = v127 >> 32;
                v126 = v127 >> 48;
            } while (v130 != v131);
        }
    }
    v28 = *(uint64_u *)*(uint64_u *)&local_c0[16];
    *(uint64_u *)v21 = v28;
    return 1;
L_b87:
    v133 = v30->f0x214_16;
    v134 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 5016;
    *(uint64_u *)v134 = *(uint64_u *)v134 & rol64(0xfffffffffffffffe, v133 & 0x3f);
    v135 = (uint8_t)v30->f0x214_16;
    v136 = v135 * 24;
    v137 = v136 + (uint64_t)g_14a9b3708;
    v138 = atomic_add32(v137, 0xffffffff);
    v139 = v138 - 1;
    if ((uint8_t)v139 == 0) {
        if ((v139 & 0xff0000) == 0) {
            if (__builtin_expect(!!((v139 & 0xff00) != 0), 1)) {
                v140 = *(uint32_u *)v137;
                for (;;) {
                    v141 = atomic_cas32(v137, v140, v140 & 0xffff00ff);
                    v142 = v140 == v141;
                    v143 = v142 ? (uint64_t)v140 : (uint64_t)v141;
                    if (v140 != v141) {
                        v140 = v143;
                    } else {
                        break;
                    }
                }
                v144 = (v143 >> 8) & 0xff;
                if (v144 != 0) {
                    v145 = ((char *)((void *)g_14a9b3710)) + v136;
                    v146 = *(uint64_u *)v145;
                    v147 = (uint64_t)v144 << 32;
                    *(uint64_u *)local_c0 = v146;
                    for (;;) {
                        if (v146 < 0) {
                            if ((uint8_t)sub_1400062d0(v145, v144, local_c0) != 0) break;
                            v146 = *(uint64_u *)local_c0;
                        } else {
                            v148 = atomic_cas64((uint64_t)v145, (uint64_t)v146, v146 + v147);
                            v149 = v146 == v148;
                            v146 = v149 ? v146 : v148;
                            if (*(uint64_u *)local_c0 == (uint64_t)v146) break;
                            *(uint64_u *)local_c0 = v146;
                        }
                    }
                }
            }
        } else {
            v150 = ((char *)((void *)g_14a9b3718)) + v136;
            v151 = v139;
            for (;;) {
                if (((uint32_t)v151 & 0xff0000) == 0) break;
                v152 = atomic_cas32(v137, (uint32_t)v151, (uint32_t)(v151 - 0x10000));
                v153 = (uint32_t)v151 == v152;
                v154 = v153 ? (uint64_t)(uint32_t)v151 : (uint64_t)v152;
                v155 = (uint32_t)v151 != v152;
                if (v155) {
                    v151 = v154;
                } else {
                    v156 = *(uint64_u *)v150;
                    for (;;) {
                        *(uint64_u *)local_c0 = v156;
                        for (;;) {
                            if (v156 > -1) {
                                v157 = atomic_cas64((uint64_t)v150, (uint64_t)v156, (uint64_t)(v156 + 4294967296));
                                v158 = v156 == v157;
                                v156 = v158 ? v156 : v157;
                                if (*(uint64_u *)local_c0 == (uint64_t)v156) goto break_b116;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v150, 1, local_c0) != 0) goto break_b116;
                            v156 = *(uint64_u *)local_c0;
                        }
                    }
                }
            break_b116:
                if (!v155) break;
            }
        }
    }
    v159 = v30->f0x215_8;
    v160 = v30->f0x214_8;
    v161 = (uint64_t)v159 - 1;
    v162 = ((uint32_t)v159 << 8) | v160;
    v163 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v162, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v161 == 0) | v160) | ((uint32_t)(uint8_t)v161 << 8)));
    v164 = (uint16_t)v162 == v163;
    v165 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
    if (__builtin_expect(!!(v164), 0)) {
        v166 = v161;
    } else {
        for (;;) {
            v167 = (uint8_t)(v165 >> 8) - 1;
            v168 = atomic_cas16((uint64_t)&v30->f0x214_8, (uint16_t)v165, (uint16_t)(((uint8_t)(v165 >> 8) == 1 ? 255 : (uint32_t)v165 & 0xff) | ((uint32_t)v167 << 8)));
            v169 = (uint16_t)v165 == v168;
            if ((uint16_t)v165 != v168) {
                v165 = v169 ? v165 : (v165 & 0xffffffffffff0000) | v168;
            } else {
                v166 = v167;
                break;
            }
        }
    }
    if (v166 != 0) {
        return 0;
    }
    v170 = v135 << 32;
    v171 = *(uint16_u *)&g_14a9b3dac;
    v172 = *(uint16_u *)&g_14a9b3dae;
    v173 = *(uint32_u *)&g_14a9b3da8;
    do {
        v174 = v171;
        *(uint16_u *)(g_14a9b3d20 + (v135 << 1)) = v171;
        v175 = (uint32_t)v173;
        v176 = (v174 << 32) | ((uint64_t)v172 << 48) | v175;
        v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, (v174 << 48) | v170 | v175);
        v178 = v176 == v177;
        v173 = v178 ? v176 : v177;
        v171 = v173 >> 32;
        v172 = v173 >> 48;
    } while (v176 != v177);
    return 0;
}

uint64_t sub_140aef2c0(struct s_140aef2c0_0 *a1, struct s_140aef2c0_1 *a2)
{
    uint64_t v1, v13, v14, v15, v29, v31, v32, v33;
    struct s_140aef2c0_32 *v2;
    uint32_t v3, v4, v24, v28;
    void *v5, *v10, *v25, *v26, *v30;
    uint128_t v6, v7, v11, v16;
    float v8, v9, v12;
    struct s_140aef2c0_38 *v17, *v18;
    int8_t v19;
    int32_t v20;
    int64_t v21;
    struct s_140aef2c0_39 *v22;
    struct s_140aef2c0_40 *v23;
    struct s_1402c4ea0_0 *v27;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140aef2c0_32 *)a2->f0x20_64;
    v3 = (uint32_t)*(uint8_t *)(a1->f0x20_64 + 986) & 0x1f;
    v4 = (uint32_t)v2->f0x3da_8 & 0x1f;
    v5 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1, v2)   + 16) + 32);
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 32), *(uint128_u *)(((char *)(v5)) + 48));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v6);
    v9 = v8 * as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v10 = *(ptr_u *)(*(uint64_u *)(VCALL(a2, 55)(a2, insert128(v7, as_u32(v8), 0, 32))   + 16) + 32);
    v11 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + 32), *(uint128_u *)(((char *)(v10)) + 48));
    v12 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    v13 = sub_140aef4e0(v3, v9);
    v14 = sub_140aef4e0(v4, v12);
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
        v15 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) < 3);
    } else {
        v15 = 0;
    }
    v16 = sub_1401c0030(v15);
    v17 = (struct s_140aef2c0_38 *)sub_14515d910(a1->f0x9c_32);
    if (v17 == NULL) {
        v18 = v17;
        v19 = 0;
    } else {
        v20 = v17->f0x94_32;
        v19 = 1;
        if (v20 < 1) {
            v18 = (struct s_140aef2c0_38 *)(uint64_t)(uint32_t)v20;
            if ((uint32_t)v13 == 0 || (uint32_t)v14 - 1 > (uint32_t)v13) {
                v1 = ((uint64_t)v18 & 0xffffffffffffff00) | ((v12 > as_f32((uint32_t)v16) * v9) | v19);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v21 = 0;
        v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v18 = (struct s_140aef2c0_38 *)(uint64_t)(uint32_t)v20;
        do {
            v23 = ((struct s_140aef2c0_40 *)(*(ptr_u *)(v17->f0x98_64 + (v21 << 3))));
            v24 = v23->f0x118_32;
            v25 = (void *)v22->f0x28_64;
            v26 = ((char *)(v25)) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)(v24 >> 16)) goto continue_b11;
            v27 = ((struct s_14002cd70_0 *)(*(ptr_u *)v26));
            if (v27 == NULL) goto continue_b11;
            v28 = v23->f0x298_64;
            v29 = (uint32_t)(uint16_t)v28 << 4;
            v30 = ((char *)(v25)) + v29;
            if (*(uint16_u *)(((char *)(v30)) + 8) == (uint16_t)(v28 >> 16) && *(uint64_u *)v30 != 0) {
                v31 = sub_1402c4ea0(v27);
                v32 = v31 ^ a2->f0x38_64;
                v33 = sub_1402c4ea0(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v29))));
                v19 = v19 & (((v33 ^ a2->f0x38_64) | v32) == 0);
                v18 = (struct s_140aef2c0_38 *)(uint64_t)v17->f0x94_32;
                v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b11:
            v21 = v21 + 1;
        } while (v21 < (int32_t)(uint64_t)v18);
    }
    if ((uint32_t)v13 == 0 || (uint32_t)v14 - 1 > (uint32_t)v13) {
        v1 = ((uint64_t)v18 & 0xffffffffffffff00) | ((v12 > as_f32((uint32_t)v16) * v9) | v19);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_140aef4e0(uint32_t a1, float a2)
{
    if (a1 > 29) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7:
        return 4;
    case 2: case 29:
        return 5;
    case 8: case 13:
        return 1;
    case 9:
        return (uint32_t)(4.0f > a2) << 1;
    case 10: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28:
        break;
    case 11:
        return (uint64_t)!(10.0f > a2) * 3 + 3;
    case 12:
        return (uint32_t)(a2 > 40.0f) + 5;
    default:
        __unreachable();
    }
    return 0;
}
