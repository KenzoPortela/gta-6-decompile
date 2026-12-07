#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144787dd0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/scene/scene_1418f5df0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146675890::vf2(struct s_140014c20_0 *a2)
{
    struct s_144787dd0_32 *v1;
    struct s_144787dd0_33 *v2;
    uint8_t v3;
    struct s_144787dd0_35 *v4;
    struct s_1447acb10_2 *v5;
    uint64_t local_38;
    uint32_t local_2c;

    if (a2->f0x8_32 == 0x10005) {
        v1 = (struct s_144787dd0_32 *)this->f0x8_64;
        v2 = (struct s_144787dd0_33 *)v1->f0x28_64;
        v3 = v2->f0x18_8;
        v4 = ((struct s_144787dd0_35 *)(*(ptr_u *)(v1->f0x38_64 + 152)));
        v2->f0x18_8 = v3 & 0xfd;
        sub_140019da0(v1->f0xe8_32, &local_2c);
        if ((uint8_t)sub_144787e70(v2, local_2c, &local_38) != 0) {
            v5 = (struct s_1447acb10_2 *)class_146354540__vf1((struct class_146354540 *)v1->f0x38_64);
            sub_144787e80(((struct s_1400525e0_35 *)(local_38)), ((struct class_146699e40 *)(*(uint64_u *)(v4->f0x80_64 + 64))), v5, ((struct s_144787e80_3 *)(v1)));
        }
        v2->f0x18_8 = v3;
    }
    return;
}

uint64_t class_146675890__vf3(uint64_t a1, void *a2)
{
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
}

int8_t sub_144787e70(struct s_1447888e0_0 *a1, uint32_t a2, void *a3)
{
    return sub_1447888e0(a1, a2, a3);
}

void sub_144787e80(struct s_144d9e2f0_0 *a1, struct s_1400746e0_0 *a2, struct s_1447acb10_2 *a3, struct s_144787e80_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144787e80_32 *v1;
    struct s_144787e80_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    void *v6;
    struct s_144e2aaa0_1 *v7;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_144787e80_32 *)sub_144787f30(a1);
    if (v1 != NULL) {
        v2 = (struct s_144787e80_33 *)a4->f0x60_64;
        v3 = (v1->f0x24_32 & 0x7fffffff) + (v1->f0x14_32 & 0x7fffffff);
        v4 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_48 - v4;
        *(uint64_u *)local_40 = v5;
        *(uint32_u *)&local_40[8] = v3;
        sub_144787f60(v1, a2, ((struct s_144787f60_2 *)(local_40)));
        v6 = (void *)v2->f0x8_64;
        v7 = (struct s_144e2aaa0_1 *)v2->f0x10_64;
        *(uint32_u *)(v5 - 16) = v3;
        sub_1447acb10(v6, v7, a3, v5, __unset(stack_28));
    }
    return;
}

void *sub_144787f30(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xcba6c822))));
    return (void *)sub_144f99560(((struct s_140014c60_34 *)(local_10)));
}

void sub_144787f60(struct s_144787f60_0 *a1, struct s_1400746e0_0 *a2, struct s_144787f60_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11, v13, v14;
    uint32_t v4, v12;
    void *v6, *v8;
    struct s_1447888c0_0 *v10;
    struct s_144788090_0 *v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[6];

    if (a3->f0x8_32 == 0) {
        v1 = 0;
    } else {
        local_70 = (uint64_t)a1 + 40;
        local_78 = (uint64_t)a1 + 24;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x14_32 & 0x7fffffff;
            if (v2 >= (a1->f0x24_32 & 0x7fffffff) + v4) {
                v5 = 0;
            } else if (v2 >= v4) {
                v6 = (void *)local_70;
                v7 = *(uint64_u *)v6;
                v5 = ((uint64_t)((uint32_t)v2 - v4) << 5) + (v7 != 1 ? (uint64_t)v6 + v7 : 0);
            } else {
                v8 = (void *)local_78;
                v9 = *(uint64_u *)v8;
                v5 = (v9 != 1 ? (uint64_t)v8 + v9 : 0) + v3;
            }
            sub_144debac0(&local_68, ((void *)(v5)));
            v10 = (struct s_1447888c0_0 *)local_68;
            v11 = ((uint64_t)(sub_1418f5df0(((struct s_140088f00_0 *)(v10)))));
            if (v11 != 0) {
                v12 = *(uint32_u *)v11;
                v13 = sub_1447888c0(v10);
                sub_14006e840(a2, ((struct s_14002cac0_1 *)(local_60)), (uint32_t)v13);
                v14 = a3->f0x0_64 + (v2 << 3);
                *(uint16_u *)v14 = *(uint16_u *)&local_60[4];
                *(uint32_u *)(v14 + 4) = v12;
            }
            v1 = a3->f0x8_32;
            v2 = v2 + 1;
            v3 = v3 + 12;
        } while (v2 < v1);
    }
    v15 = (struct s_144788090_0 *)a3->f0x0_64;
    sub_144788090(v15, ((struct s_140be1380_0 *)(((char *)((void *)v15)) + (v1 << 3))), v1);
    return;
}

void sub_144788090(struct s_144788090_0 *a1, struct s_144788090_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v57, v59, v63, v64, v65, v72, v87, v98, v149, v154;
    struct s_144788090_1 *v2, *v22, *v44, *v52, *v113, *v116, *v121, *v124, *v138;
    uint64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v54, *v66, *v68, *v75, *v77, *v78, *v80, *v82, *v84, *v85, *v90, *v91, *v93,
        *v95, *v97, *v100, *v101, *v110, *v126, *v128, *v134, *v135, *v137, *v141, *v143, *v146, *v155;
    uint32_t v8, v25, v48, v50, v55, v62, v69, v76, v81, v92, v96, v105, v107, v111, v112, v120, v127,
        v130, v132, v136, v142, v145, v150;
    uint16_t v9, v19, v23, v40, v46, v47, v49, v51, v53, v58, v60, v61, v67, v70, v71, v73, v74, v79,
        v83, v86, v88, v89, v94, v99, v102, v103, v106, v108, v109, v117, v118, v119, v122, v123, v125,
        v129, v131, v133, v140, v144, v151, v152;
    struct s_144788090_0 *v56, *v114, *v115, *v139, *v147, *v148, *v153;
    bool v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v3 << 3);
                    v8 = *(uint32_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)((void *)a1)) + (v11 << 4);
                            if (*(uint16_u *)(((char *)(v12)) + 16) < *(uint16_u *)(((char *)(v12)) + 8)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)((void *)a1)) + (v10 << 3);
                            v14 = ((char *)((void *)a1)) + (v11 << 3);
                            *(uint16_u *)v14 = *(uint16_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)((void *)a1)) + (v5 << 3);
                        *(uint16_u *)v16 = *(uint16_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 3);
                            v19 = *(uint16_u *)v18;
                            if (v19 >= v9) break;
                            v20 = ((char *)((void *)a1)) + (v10 << 3);
                            *(uint16_u *)v20 = v19;
                            *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + (v10 << 3);
                    *(uint16_u *)v21 = v9;
                    *(uint32_u *)(((char *)(v21)) + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((struct s_140be1380_0 *)(((char *)((void *)a2)) - 8));
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)((void *)a2)) - 4;
                    v25 = *(uint32_u *)v24;
                    v22->f0x0_16 = a1->f0x0_16;
                    *(uint32_u *)v24 = a1->f0x4_32;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)((void *)a1)) + (v31 << 4);
                            if (*(uint16_u *)(((char *)(v32)) + 16) < *(uint16_u *)(((char *)(v32)) + 8)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)((void *)a1)) + (v30 << 3);
                            v34 = ((char *)((void *)a1)) + (v31 << 3);
                            *(uint16_u *)v34 = *(uint16_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)((void *)a1)) + (v27 << 3);
                        v36 = ((char *)((void *)a1)) + (v29 << 3);
                        *(uint16_u *)v36 = *(uint16_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b127;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)a1)) + (v38 << 3);
                        v40 = *(uint16_u *)v39;
                        if (v40 >= v23) break;
                        v41 = ((char *)((void *)a1)) + (v30 << 3);
                        *(uint16_u *)v41 = v40;
                        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b127:
                    v42 = ((char *)((void *)a1)) + (v30 << 3);
                    *(uint16_u *)v42 = v23;
                    *(uint32_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)((void *)a2)) - 8;
            v44 = ((struct s_140be1380_0 *)(((char *)((void *)a1)) + (v3 << 3)));
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44->f0x0_16;
                v47 = a1->f0x0_16;
                if (v46 >= v47) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    v44->f0x0_16 = v47;
                    a1->f0x0_16 = v46;
                    v44->f0x4_32 = a1->f0x4_32;
                    v50 = v44->f0x4_32;
                    a1->f0x4_32 = v50;
                    v48 = v44->f0x0_16;
                    v49 = v46;
                }
                v51 = *(uint16_u *)v43;
                if (v51 >= (uint16_t)v48) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v43 == v44) {
                    v53 = v48;
                } else {
                    *(uint16_u *)v43 = v48;
                    v44->f0x0_16 = v51;
                    v54 = ((char *)((void *)a2)) - 4;
                    *(uint32_u *)v54 = v44->f0x4_32;
                    v55 = *(uint32_u *)v54;
                    v44->f0x4_32 = v55;
                    v53 = v51;
                    v49 = a1->f0x0_16;
                }
                if (v53 >= v49) {
                    v52 = v44;
                    goto L_b38;
                }
                v44->f0x0_16 = v49;
                a1->f0x0_16 = v53;
                v56 = a1;
            } else {
                v57 = v45 + 1;
                v58 = a1->f0x0_16;
                v59 = v57 & 0xfffffffffffffff8;
                v56 = ((struct s_144788090_0 *)(((char *)((void *)a1)) + v59));
                v60 = v56->f0x0_16;
                if (v60 >= v58) {
                    v61 = v60;
                } else {
                    v56->f0x0_16 = v58;
                    a1->f0x0_16 = v60;
                    v56->f0x4_32 = a1->f0x4_32;
                    v62 = v56->f0x4_32;
                    a1->f0x4_32 = v62;
                    v61 = v56->f0x0_16;
                }
                v63 = v57 >> 3;
                v64 = v63 << 1;
                v65 = v63 << 4;
                v66 = ((char *)((void *)a1)) + v65;
                v67 = *(uint16_u *)v66;
                if (v67 < v61) {
                    *(uint16_u *)v66 = v61;
                    v56->f0x0_16 = v67;
                    v68 = ((char *)(v66)) + 4;
                    *(uint32_u *)v68 = v56->f0x4_32;
                    v69 = *(uint32_u *)v68;
                    v56->f0x4_32 = v69;
                    v70 = a1->f0x0_16;
                    if (v67 < v70) {
                        v56->f0x0_16 = v70;
                        a1->f0x0_16 = v67;
                        v56->f0x4_32 = a1->f0x4_32;
                        a1->f0x4_32 = v69;
                    }
                }
                v71 = v44->f0x0_16;
                v72 = -v63;
                v73 = *(uint16_u *)(((char *)((void *)v44)) - v59);
                if (v71 >= v73) {
                    v74 = v71;
                } else {
                    v44->f0x0_16 = v73;
                    v75 = ((char *)((void *)v44)) + (v72 << 3);
                    *(uint16_u *)v75 = v71;
                    v76 = v44->f0x4_32;
                    v77 = ((char *)(v75)) + 4;
                    v44->f0x4_32 = *(uint32_u *)v77;
                    *(uint32_u *)v77 = v76;
                    v74 = v44->f0x0_16;
                }
                v78 = ((char *)((void *)v44)) + v59;
                v79 = *(uint16_u *)v78;
                if (v79 < v74) {
                    *(uint16_u *)v78 = v74;
                    v44->f0x0_16 = v79;
                    v80 = ((char *)(v78)) + 4;
                    v81 = *(uint32_u *)v80;
                    *(uint32_u *)v80 = v44->f0x4_32;
                    v44->f0x4_32 = v81;
                    v82 = ((char *)((void *)v44)) + (v72 << 3);
                    v83 = *(uint16_u *)v82;
                    if (v79 < v83) {
                        v44->f0x0_16 = v83;
                        *(uint16_u *)v82 = v79;
                        v84 = ((char *)(v82)) + 4;
                        v44->f0x4_32 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v81;
                    }
                }
                v85 = ((char *)(v43)) + (v72 << 3);
                v86 = *(uint16_u *)v85;
                v87 = -v64;
                v88 = *(uint16_u *)(((char *)(v43)) - v65);
                if (v86 >= v88) {
                    v89 = v86;
                } else {
                    *(uint16_u *)v85 = v88;
                    v90 = ((char *)(v43)) + (v87 << 3);
                    *(uint16_u *)v90 = v86;
                    v91 = ((char *)(v85)) + 4;
                    v92 = *(uint32_u *)v91;
                    v93 = ((char *)(v90)) + 4;
                    *(uint32_u *)v91 = *(uint32_u *)v93;
                    *(uint32_u *)v93 = v92;
                    v89 = *(uint16_u *)v85;
                }
                v94 = *(uint16_u *)v43;
                if (v94 < v89) {
                    *(uint16_u *)v43 = v89;
                    *(uint16_u *)v85 = v94;
                    v95 = ((char *)((void *)a2)) - 4;
                    v96 = *(uint32_u *)v95;
                    v97 = ((char *)(v85)) + 4;
                    *(uint32_u *)v95 = *(uint32_u *)v97;
                    *(uint32_u *)v97 = v96;
                    v98 = v87 << 3;
                    v99 = *(uint16_u *)(((char *)((void *)a2)) + v98 - 8);
                    if (v94 < v99) {
                        *(uint16_u *)v85 = v99;
                        v100 = ((char *)(v43)) + v98;
                        *(uint16_u *)v100 = v94;
                        v101 = ((char *)(v100)) + 4;
                        *(uint32_u *)v97 = *(uint32_u *)v101;
                        *(uint32_u *)v101 = v96;
                    }
                }
                v102 = v44->f0x0_16;
                v103 = v56->f0x0_16;
                v104 = v63 == (uint64_t)v3;
                if (v104 || v102 >= v103) {
                    v105 = v102;
                    v106 = v103;
                } else {
                    v44->f0x0_16 = v103;
                    v56->f0x0_16 = v102;
                    v107 = v44->f0x4_32;
                    v44->f0x4_32 = v56->f0x4_32;
                    v56->f0x4_32 = v107;
                    v105 = v44->f0x0_16;
                    v106 = v102;
                }
                v108 = *(uint16_u *)v85;
                if (__builtin_expect(!!(v108 >= (uint16_t)v105), 0)) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v85 == v44) {
                    v109 = v105;
                } else {
                    *(uint16_u *)v85 = v105;
                    v44->f0x0_16 = v108;
                    v110 = ((char *)(v85)) + 4;
                    v111 = *(uint32_u *)v110;
                    *(uint32_u *)v110 = v44->f0x4_32;
                    v44->f0x4_32 = v111;
                    v109 = v108;
                    v106 = v56->f0x0_16;
                }
                if (v104) {
                    v52 = v44;
                    goto L_b38;
                }
                if (v109 >= v106) {
                    v52 = v44;
                    goto L_b38;
                }
                v44->f0x0_16 = v106;
                v56->f0x0_16 = v109;
            }
            v112 = v44->f0x4_32;
            v44->f0x4_32 = v56->f0x4_32;
            v56->f0x4_32 = v112;
            v52 = v44;
        L_b38:
            while ((uint64_t)v52 > (uint64_t)a1) {
                v113 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                if (v52->f0x0_16 != v113->f0x0_16) break;
                v52 = v113;
            }
            v114 = ((struct s_144788090_0 *)(((char *)((void *)v44)) + 8));
            while ((uint64_t)v114 < (uint64_t)a2) {
                if (v52->f0x0_16 != v114->f0x0_16) break;
                v114 = ((struct s_144788090_0 *)(((char *)((void *)v114)) + 8));
            }
            v115 = v114;
            v116 = v52;
            for (;;) {
                for (; (uint64_t)v115 < (uint64_t)a2; v115 = ((struct s_144788090_0 *)((uint64_t)&v115->f0x8_16))) {
                    v117 = v52->f0x0_16;
                    v118 = v115->f0x0_16;
                    if (v117 < v118) continue;
                    if (v117 > v118) break;
                    if (v115 != v114) {
                        v119 = v114->f0x0_16;
                        v114->f0x0_16 = v118;
                        v115->f0x0_16 = v119;
                        v120 = v114->f0x4_32;
                        v114->f0x4_32 = v115->f0x4_32;
                        v115->f0x4_32 = v120;
                    }
                    v114 = ((struct s_144788090_0 *)(((char *)((void *)v114)) + 8));
                }
                if ((uint64_t)v116 <= (uint64_t)a1) {
                    v121 = v116;
                } else {
                    do {
                        v121 = ((struct s_140be1380_0 *)(((char *)((void *)v116)) - 8));
                        v122 = v121->f0x0_16;
                        v123 = v52->f0x0_16;
                        if (v122 >= v123) {
                            if (v122 > v123) {
                                v121 = v116;
                                goto L_b63;
                            }
                            v124 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                            if (v116 == v52) {
                                v52 = v124;
                            } else {
                                v125 = v124->f0x0_16;
                                v124->f0x0_16 = v122;
                                v121->f0x0_16 = v125;
                                v126 = ((char *)((void *)v52)) - 4;
                                v127 = *(uint32_u *)v126;
                                v128 = ((char *)((void *)v116)) - 4;
                                *(uint32_u *)v126 = *(uint32_u *)v128;
                                *(uint32_u *)v128 = v127;
                                v52 = v124;
                            }
                        }
                        v116 = v121;
                    } while ((uint64_t)v116 > (uint64_t)a1);
                }
            L_b63:
                if ((void *)v115 == a2 && (void *)v121 == a1) break;
                if ((void *)v121 == a1) {
                    if (v114 != v115 && (void *)v52 != v114) {
                        v129 = v52->f0x0_16;
                        v52->f0x0_16 = v114->f0x0_16;
                        v114->f0x0_16 = v129;
                        v130 = v52->f0x4_32;
                        v52->f0x4_32 = v114->f0x4_32;
                        v114->f0x4_32 = v130;
                    }
                    if ((void *)v52 != v115) {
                        v131 = v52->f0x0_16;
                        v52->f0x0_16 = v115->f0x0_16;
                        v115->f0x0_16 = v131;
                        v132 = v52->f0x4_32;
                        v52->f0x4_32 = v115->f0x4_32;
                        v115->f0x4_32 = v132;
                    }
                    v114 = ((struct s_144788090_0 *)(((char *)((void *)v114)) + 8));
                    v115 = ((struct s_144788090_0 *)(((char *)((void *)v115)) + 8));
                    v52 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) + 8));
                    v116 = v121;
                } else {
                    v116 = ((struct s_140be1380_0 *)(((char *)((void *)v121)) - 8));
                    if ((void *)v115 == a2) {
                        if (v121 != v52) {
                            v133 = v116->f0x0_16;
                            v134 = ((char *)((void *)v52)) - 8;
                            v116->f0x0_16 = *(uint16_u *)v134;
                            *(uint16_u *)v134 = v133;
                            v135 = ((char *)((void *)v121)) - 4;
                            v136 = *(uint32_u *)v135;
                            v137 = ((char *)((void *)v52)) - 4;
                            *(uint32_u *)v135 = *(uint32_u *)v137;
                            *(uint32_u *)v137 = v136;
                        }
                        v138 = ((struct s_140be1380_0 *)(((char *)((void *)v52)) - 8));
                        v139 = ((struct s_144788090_0 *)(((char *)((void *)v114)) - 8));
                        if ((void *)v52 == v114) {
                            v114 = v139;
                            v52 = v138;
                        } else {
                            v138->f0x0_16 = v139->f0x0_16;
                            v140 = v138->f0x0_16;
                            v139->f0x0_16 = v140;
                            v141 = ((char *)((void *)v52)) - 4;
                            v142 = *(uint32_u *)v141;
                            v143 = ((char *)((void *)v114)) - 4;
                            *(uint32_u *)v143 = v142;
                            *(uint32_u *)v141 = *(uint32_u *)v143;
                            v114 = v139;
                            v52 = v138;
                        }
                    } else {
                        if ((void *)v115 != v116) {
                            v144 = v115->f0x0_16;
                            v115->f0x0_16 = v116->f0x0_16;
                            v116->f0x0_16 = v144;
                            v145 = v115->f0x4_32;
                            v146 = ((char *)((void *)v121)) - 4;
                            v115->f0x4_32 = *(uint32_u *)v146;
                            *(uint32_u *)v146 = v145;
                        }
                        v115 = ((struct s_144788090_0 *)(((char *)((void *)v115)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v114)), 0)) {
                sub_144788090(v114, a2, a3);
                v2 = v52;
                a2 = v52;
                v114 = a1;
            } else {
                sub_144788090(a1, v52, a3);
                v2 = a2;
                a1 = v114;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v114;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_16 == a2) {
        return;
    }
    v147 = a1;
    v148 = ((struct s_144788090_0 *)(((char *)((void *)a1)) + 8));
    v149 = 8;
    for (;;) {
        v150 = v147->f0xc_32;
        v151 = v147->f0x8_16;
        if (__builtin_expect(!!(a1->f0x0_16 <= v151), 1)) {
            v152 = *(uint16_u *)(((char *)((void *)v148)) - 8);
            v153 = v148;
            for (;;) {
                if (v152 <= v151) break;
                v153->f0x0_16 = v152;
                v153->f0x4_32 = *(uint32_u *)(((char *)((void *)v153)) - 4);
                v152 = *(uint16_u *)(((char *)((void *)v153)) - 16);
                v153 = ((struct s_144788090_0 *)(((char *)((void *)v153)) - 8));
            }
        } else {
            v154 = v149;
            do {
                v155 = ((char *)((void *)a1)) + v154;
                *(uint16_u *)v155 = *(uint16_u *)(((char *)(v155)) - 8);
                *(uint32_u *)(((char *)(v155)) + 4) = *(uint32_u *)(((char *)(v155)) - 4);
                v154 = v154 - 8;
            } while (v154 != 0);
            v153 = a1;
        }
        v153->f0x0_16 = v151;
        v153->f0x4_32 = v150;
        if ((void *)&v148->f0x8_16 != a2) {
            v147 = v148;
            v148 = ((struct s_144788090_0 *)(((char *)((void *)v148)) + 8));
            v149 = v149 + 8;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1447888c0(struct s_1447888c0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144debd70(((struct s_140088f00_0 *)(a1))) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x0_32;
    }
    return v1;
}

int8_t sub_1447888e0(struct s_1447888e0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_40[32];

    v1 = a1->f0x18_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_40)), a2, 26);
        v2 = (uint64_t)local_40;
    } else {
        if ((v1 & 8) == 0) {
            return sub_1447889c0(a1, a2, a3);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_40)), a2, 26);
        v2 = (uint64_t)local_40;
    }
    if (__builtin_expect(!!(*(uint64_u *)v2 == 0), 0)) {
        return sub_1447889c0(a1, a2, a3);
    }
    sub_144788970(((struct s_144788970_0 *)(local_40)), a3);
    return 1;
}

void sub_144788970(struct s_144788970_0 *a1, void *a2)
{
    struct s_144788970_33 *v1;
    void *v2, *v3;
    uint64_t v4;

    if (a1->f0x1d_8 != 1) {
        v1 = ((struct s_1401ef610_36 *)(*(ptr_u *)(a1->f0x0_64 + 16)));
        v2 = (void *)v1->f0x0_64;
        v3 = ((char *)(v2)) + 24;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
                return;
            }
            v4 = v4 + 1;
            if (v4 >= v1->f0x10_16) {
                *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
                return;
            }
            v3 = ((char *)(v3)) + 32;
        }
    }
    v4 = a1->f0x10_32;
    v2 = *(ptr_u *)a1->f0x8_64;
    *(uint64_u *)a2 = *(uint64_u *)(((char *)(v2)) + (v4 << 5) + 24);
    return;
}

int8_t sub_1447889c0(struct s_1447889c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1447889c0_32 *v1;
    uint32_t v2, v3;
    struct s_1447889c0_33 *v4;
    uint64_t v5;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1447889c0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = a1->f0x20_32;
        if (__builtin_expect(!!(v3 != 0 && (int16_t)v1->f0x2a_16 <= -1), 1)) {
            local_38 = insert128((uint128_t)v2, v3, 32, 32);
            v4 = (struct s_1447889c0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 26, ((struct s_140005030_32 *)(&local_38)));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v4->f0x28_64;
                *(uint64_u *)a3 = v5;
                return 1;
            }
        }
    }
    v4 = (struct s_1447889c0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 26);
    if (v4 != NULL) {
        v5 = v4->f0x28_64;
        *(uint64_u *)a3 = v5;
        return 1;
    }
    return 0;
}
