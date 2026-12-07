#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14462e660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/animation/animation_1431b44b0.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

uint64_t class_1466597a0::vf2(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    struct class_14669ff80 *v1;
    struct class_14633d7c0 *v2;
    struct s_14462e660_42 *v3;
    uint32_t v4, v5, v7, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v28, v29, v30, v34, v35, v38,
        v41, v42, v46, v51, v52, v53, v57, v58;
    struct s_14462e660_33 *v6;
    struct s_14462e660_34 *v8;
    uint16_t v11, v21;
    struct s_14462e660_35 *v13;
    uint64_t v22, v23, v24, v39, v45, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76;
    struct class_1466d09d0 *v25;
    struct class_14633d7c0 *v26;
    struct s_14462e660_43 *v27;
    struct class_1466d09d0 *v31;
    struct class_14633d7c0 *v32;
    struct s_14462e660_44 *v33;
    struct s_14462e660_38 *v36;
    void *v37, *v43;
    struct s_14462e660_39 *v40;
    struct s_144e43940_1 *v44;
    uint128_t v47;
    struct class_1466d09d0 *v48;
    struct class_14633d7c0 *v49;
    struct s_14462e660_45 *v50;
    struct s_14462e660_41 *v56;
    uint8_t local_2b8[100];
    uint32_t local_254;
    uint8_t local_250[8];
    uint8_t local_244[20];
    uint32_t local_22c;
    uint8_t local_228[60];
    uint8_t local_1e8[305];
    uint128_t local_a8;

    sub_144622db0(&local_254, a2);
    if (*(uint8_t *)&g_14abce100 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
        if (*(uint8_t *)&g_14abce100 == 0) {
            v1 = (struct class_14669ff80 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abce128 = v1;
            *(ptr_u *)&g_14abce130 = v2;
            *(uint8_t *)&g_14abce100 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    }
    v6 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
    v7 = local_254;
    v8 = (struct s_14462e660_34 *)sub_140b24510(((void *)(v6->f0x10_64)), v6->f0x18_16, 0xd04282e2, v7);
    if (v8 == NULL) {
        v9 = 0;
        v10 = v7;
    } else {
        v11 = this->f0x108_16;
        *(ptr_u *)&local_244[12] = a4;
        if (v11 == 0xffff) {
            *(uint64_u *)local_250 = 0xffffffff00000000;
        } else {
            *(uint64_u *)local_1e8 = this->f0x100_64;
            *(uint16_u *)&local_1e8[8] = v11;
            *(uint32_u *)&local_1e8[10] = this->f0x10a_32;
            *(uint16_u *)&local_1e8[14] = this->f0x10e_16;
            VCALL(a2, 33)(a2, local_250, local_1e8);
            if (*(uint32_u *)local_250 != 0) goto L_14462e785;
        }
        sub_14016a100(((struct s_14016a100_0 *)(local_1e8)), a2, 0x8133de19);
        *(uint64_u *)local_250 = *(uint64_u *)local_1e8;
    L_14462e785:
        v12 = this->f0x11c_32;
        *(ptr_u *)&local_244[4] = a3;
        v13 = (struct s_14462e660_35 *)sub_1452f7180(v12);
        v14 = v8->f0x170_32;
        v15 = v8->f0x168_32;
        v16 = v8->f0x16c_32;
        v17 = v8->f0x160_32;
        v18 = v8->f0x164_32;
        v19 = this->f0x110_32;
        if (v13 == NULL) {
            v20 = 0;
        } else {
            v20 = *(uint32_u *)(v13->f0x10_64 + 44);
        }
        v21 = v19 & 2;
        sub_140019da0(v12, &local_22c);
        v22 = local_22c;
        v23 = *(uint64_u *)local_250;
        local_a8 = *(uint128_t *)(((char *)((void *)this)) + 240);
        sub_1431b44b0(((struct s_1408bbbd0_0 *)(local_1e8)), v23, &local_a8, v22, v20, (uint8_t)(v21 >> 1), v17, v18, v16, v15, v14, 0);
        v24 = sub_1452f70d0(this->f0x118_32, this->f0x11c_32, 0, 0);
        *(uint8_t *)&local_1e8[304] = *(uint8_t *)&local_1e8[304] | (uint8_t)((uint64_t)((uint32_t)v24 == 5) * 3 + 1);
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v25 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v25 != NULL) {
                    ((struct class_1466d09d0 *)(v25))->ctor();
                    v26 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v26 != NULL) {
                        v26->f0x8_64 = 0x100000001;
                        v26->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v26->f0x10_64 = (uint64_t)v25;
                    }
                } else {
                    v26 = NULL;
                }
                v27 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v27 != NULL) {
                    v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v27, 1)(v27);
                        v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                        if (v29 == 1) {
                            VCALL(v27, 2)(v27);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v25;
                *(ptr_u *)&g_14abcdcb0 = v26;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_228, v8->f0x18_32, ((struct s_1414d2980_1 *)(local_1e8)));
        v30 = *(uint32_u *)local_228;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v31 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v31 != NULL) {
                    ((struct class_1466d09d0 *)(v31))->ctor();
                    v32 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v32 != NULL) {
                        v32->f0x8_64 = 0x100000001;
                        v32->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v32->f0x10_64 = (uint64_t)v31;
                    }
                } else {
                    v32 = NULL;
                }
                v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v33 != NULL) {
                    v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v33, 1)(v33);
                        v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v33, 2)(v33);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v31;
                *(ptr_u *)&g_14abcdcb0 = v32;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v36 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        v37 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v36->f0x10_64)), v36->f0x18_16, v30);
        if (v37 == NULL) {
            v9 = v30;
        } else {
            VCALL(v37, 62)(v37, local_228, v30);
            if ((*(uint8_t *)local_228 & 1) == 0) {
                v9 = v30;
            } else {
                v38 = this->f0x140_32;
                v39 = (uint64_t)v38 & 0x1ffff;
                if (v39 == 0x1ffff) {
                    *(uint64_u *)local_228 = 0xffffffff00000000;
                } else {
                    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                    if (v40 == NULL) {
                        *(uint64_u *)local_228 = 0xffffffff00000000;
                    } else {
                        v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                        if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
                            *(uint64_u *)local_228 = 0xffffffff00000000;
                        } else {
                            v42 = v40->f0x30_32;
                            if ((v41 & v42) != v42) {
                                *(uint64_u *)local_228 = 0xffffffff00000000;
                            } else {
                                v43 = (void *)v40->f0x0_64;
                                if (v43 == NULL) {
                                    *(uint64_u *)local_228 = 0xffffffff00000000;
                                } else {
                                    v44 = (struct s_144e43940_1 *)sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v43)) + (uint32_t)v39 * v40->f0x8_32)));
                                    if (v44 == NULL) {
                                        *(uint64_u *)local_228 = 0xffffffff00000000;
                                    } else {
                                        sub_144e43930(v44, ((struct s_14016a100_0 *)(local_228)));
                                    }
                                }
                            }
                        }
                    }
                }
                v45 = *(uint64_u *)local_228;
                v46 = (uint32_t)sub_1452f70d0(this->f0x118_32, this->f0x11c_32, 0, 0) == 16 ? (uint32_t)7 : 1;
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v47 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_228[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_228[32] = v47;
                *(uint64_u *)local_228 = 0;
                *(uint32_u *)&local_228[8] = v46;
                *(uint64_u *)&local_228[16] = v45;
                *(uint32_u *)&local_228[24] = 0;
                *(uint8_t *)&local_228[28] = 0;
                *(uint32_u *)&local_228[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_228)));
                *(ptr_u *)local_228 = local_228;
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_228))) != 0) {
                    v9 = v30;
                } else {
                    VCALL(v37, 62)(v37, local_244);
                    if ((*(uint8_t *)local_244 & 2) != 0) {
                        v9 = v30;
                    } else {
                        *(uint8_t *)&local_1e8[303] = *(uint8_t *)&local_1e8[303] & 0xfe;
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                v48 = (struct class_1466d09d0 *)sub_144f97130(80);
                                if (v48 != NULL) {
                                    ((struct class_1466d09d0 *)(v48))->ctor();
                                    v49 = (struct class_14633d7c0 *)sub_144f97130(24);
                                    if (v49 != NULL) {
                                        v49->f0x8_64 = 0x100000001;
                                        v49->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                        v49->f0x10_64 = (uint64_t)v48;
                                    }
                                } else {
                                    v49 = NULL;
                                }
                                v50 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                if (v50 != NULL) {
                                    v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
                                    if (v51 == 1) {
                                        VCALL(v50, 1)(v50);
                                        v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
                                        if (v52 == 1) {
                                            VCALL(v50, 2)(v50);
                                        }
                                    }
                                }
                                *(ptr_u *)&g_14abcdca8 = v48;
                                *(ptr_u *)&g_14abcdcb0 = v49;
                                *(uint8_t *)&g_14abcdc80 = 1;
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        }
                        sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_244, v8->f0x18_32, ((struct s_1414d2980_1 *)(local_1e8)));
                        v9 = *(uint32_u *)local_244;
                    }
                }
            }
        }
        *(uint64_u *)&local_1e8[200] = 2;
        v53 = *(uint32_u *)&local_1e8[180];
        if (v53 != 0) {
            v54 = (uint64_t)v53 << 3;
            v55 = 0;
            for (;;) {
                v56 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_2b8 + v55 + 392)));
                if (v56 != NULL) {
                    v57 = atomic_add32((uint64_t)&v56->f0x30_32, 0xffffffff);
                    if (v57 == 1) {
                        sub_144e3f350(v56);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 64);
                    }
                }
                v55 = v55 + 8;
                if (v54 == v55) break;
            }
        }
        *(uint64_u *)&local_1e8[176] = 2;
        a4 = *(ptr_u *)&local_244[12];
        a3 = *(ptr_u *)&local_244[4];
        v58 = *(uint32_u *)local_1e8;
        if (v58 == 0) {
            v8 = (struct s_14462e660_34 *)(uint64_t)v58;
        } else {
            v8 = (struct s_14462e660_34 *)(((uint64_t)v58 << 4) + ((uint64_t)v58 << 6));
            v59 = 0;
            do {
                v60 = (uint64_t)local_2b8 + v59;
                v61 = v60 + 224;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v60 + 225;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v60 + 226;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v60 + 227;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v60 + 228;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v60 + 229;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v60 + 230;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v60 + 231;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v60 + 232;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v60 + 233;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v60 + 234;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v60 + 235;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v60 + 236;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v60 + 237;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v60 + 238;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v60 + 239;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v59 = v59 + 80;
            } while ((uint64_t)v8 != v59);
        }
        v10 = local_254;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a4 = v10;
    return (uint64_t)v8;
}
