#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fdf0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/scene/scene_14296c2a0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ecd210(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    sub_144ecd250(((struct s_144ecd250_0 *)(a1)));
    v1 = *(uint32_u *)&g_1490908a8;
    v2 = *(uint32_u *)&g_1490908ac;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_1490908ac, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(ptr_u *)(g_1490908b0 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
            break;
        }
        v2 = v5;
    }
    return;
}

void sub_144ecd250(struct s_144ecd250_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x204_8 & 1) != 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (__builtin_expect(!!(v1 == (uint64_t)class_146528920__vf7), 1)) {
        class_146528920__vf7((struct class_146528920 *)a1);
        v2 = 3;
    } else if (v1 != (uint64_t)class_14653e240__vf7) {
        if (v1 != (uint64_t)class_146545240__vf7) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_146545240__vf7((struct class_146545240 *)a1);
        }
    } else {
        v2 = class_14653e240__vf7((struct class_14653e240 *)a1);
    }
    a1->f0x200_32 = v2;
    a1->f0x204_8 = a1->f0x204_8 | 1;
    return;
}

int32_t class_146528920__vf7(struct class_146528920 *self)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11;
    struct s_144ecd2d0_32 *v3;
    void *v6, *v12;
    struct s_144ecd2d0_33 *v9;

    v1 = self->f0x26c_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        ((struct class_146535450 *)(self))->sub_144ece180(*(uint32_u *)(((char *)(v6)) + v2 * v3->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    v7 = self->f0x284_32;
    v8 = v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
        return 3;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
        return 3;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                ((struct class_146535450 *)(self))->sub_144ece180(*(uint32_u *)(((char *)(v12)) + v8 * v9->f0x8_32 + 156));
            }
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    return 3;
}

int32_t class_146535450::vf7()
{
    uint64_t v1;
    struct s_144ecd3f0_32 *v2;
    struct s_144ecd3f0_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_144ecd3f0_32 *)sub_144de6230(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        this->sub_144ece180(v2->f0x9c_32);
        v1 = this->f0x8_64;
    }
    v3 = (struct s_144ecd3f0_33 *)sub_144ecd460(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        this->sub_144ece180(v3->f0x9c_32);
    }
    return 3;
}

uint64_t sub_144ecd460(uint64_t a1)
{
    return ((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 56))))));
}

void *sub_144ecd470(struct s_144ecd4e0_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ecd470_33 *v3;
    struct s_144ecd470_34 *v4;
    uint32_t local_8;

    sub_144ecd4e0(&local_8, a1);
    v1 = local_8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return NULL;
    }
    v3 = ((struct s_144ecd470_33 *)(*(ptr_u *)v2));
    if (v3 != NULL && (v3->f0x154_8 & 1) != 0) {
        v4 = (struct s_144ecd470_34 *)v3->f0x48_64;
        if (v4 != NULL && ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
            return (void *)v4;
        }
    }
    return NULL;
}

void sub_144ecd4e0(void *a1, struct s_144ecd4e0_1 *a2)
{
    void *v1, *v7, *v26, *v38, *v42, *v63, *v91;
    uint64_t v2, v3, v4, v6, v8, v12, v25, v27, v39, v41, v43, v47, v59, v61, v62, v66, v68, v69, v71,
        v80, v83, v86, v90, v92, v95, v97, v99, v100, v102, v105, v108, v118;
    struct s_144ecd4e0_34 *v5, *v28, *v37, *v40, *v67, *v70, *v98, *v101;
    uint32_t v9, v10, v13, v16, v17, v44, v45, v48, v51, v52, v72, v73, v74, v75, v77, v78, v84, v103,
        v104, v106, v112, v113, v115, v116;
    bool v11, v14, v19, v23, v46, v49, v54, v58, v76, v82, v85, v89, v107, v111, v114, v120;
    int64_t v15, v18, v20, v21, v22, v50, v53, v55, v56, v57, v79, v81, v87, v88, v109, v110, v117, v119;
    struct s_144ecd4e0_38 *v24;
    uint8_t v29, v31, v93;
    struct s_144ecd4e0_40 *v30;
    uint16_t v32, v33, v35, v64, v94, v96;
    struct s_144ecd4e0_50 *v34;
    struct s_144ecd4e0_43 *v36;
    struct s_144ece020_0 *v60;
    struct s_144ecd4e0_48 *v65;
    uint8_t local_50[16];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0xffffffff00000000;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
            *(ptr_u *)&local_50[8] = a1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (__builtin_expect(!!(*(uint16_u *)v3 == 0), 0)) {
                v4 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v5 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v5->f0x1440_8 = 1;
                    v6 = sub_1400063f0();
                    v5->f0x1438_64 = v6;
                    v7 = ((char *)((void *)v5)) + 5176;
                } else {
                    v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v6 = *(uint64_u *)v7;
                }
                if (v6 != v4) {
                    v8 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v6 = sub_1400063f0();
                        *(uint64_u *)v7 = v6;
                    }
                    if (v6 != v8) {
                        v9 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b110:
                            if ((v9 & 0x1ff0000) == 0) {
                                v10 = atomic_cas32((uint64_t)&g_14a95deb8, v9, v9 + 1);
                                v11 = v9 == v10;
                                if (v11) break;
                                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                            } else {
                                v12 = v9;
                                v13 = atomic_cas32((uint64_t)&g_14a95deb8, v9, v9 + 256);
                                v14 = v9 == v13;
                                if (__builtin_expect(!!(v9 != v13), 1)) {
                                    v9 = v14 ? v12 : (uint64_t)v13;
                                    continue;
                                }
                                v15 = *(uint64_u *)&g_14a95dec0;
                                v16 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v17 = v16;
                                while (v17 != 0) {
                                    if (v15 < 4294967296) {
                                        pause();
                                        v15 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v18 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                                        v19 = v15 == v18;
                                        v20 = v19 ? v15 : v18;
                                        if (v15 == v20) {
                                            v9 = v12;
                                            goto continue_b110;
                                        }
                                        v15 = v20;
                                    }
                                    v17 = v17 - 1;
                                }
                                v21 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_50 = v21;
                                    for (; v21 <= 4294967295; v21 = *(uint64_u *)local_50) {
                                        if (__builtin_expect(!!((uint8_t)sub_140006180(&g_14a95dec0, 1, local_50) != 0), 1)) {
                                            v9 = v12;
                                            goto continue_b110;
                                        }
                                    }
                                    v22 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                    v23 = v21 == v22;
                                    v21 = v23 ? v21 : v22;
                                } while (*(uint64_u *)local_50 != (uint64_t)v21);
                                v9 = v12;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
            v24 = (struct s_144ecd4e0_38 *)a2->f0x38_64;
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                a1 = *(ptr_u *)&local_50[8];
                v25 = 0xffffffff;
            } else {
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = v24->f0xa8_64;
                v28 = ((struct s_140064630_40 *)(*(ptr_u *)v26));
                v29 = *(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v30 = ((struct s_140038110_0 *)(((char *)((void *)v28)) + 4848));
                if (v29 != 0) {
                    v25 = 0;
                    v31 = v29;
                } else {
                    v25 = 0;
                    sub_1455db994();
                    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v32 = v28->f0x12ea_16;
                    if (__builtin_expect(!!(v25 >= v32), 0)) {
                        if (v31 == 0) {
                            sub_1455db994();
                            v33 = v28->f0x12ea_16;
                            a1 = *(ptr_u *)&local_50[8];
                            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v28->f0x12ea_16 = (uint32_t)v33 + 1;
                            if (v34->f0x8_8 != 0) {
                                v35 = v33;
                            } else {
                                sub_1455db994();
                                v35 = v33;
                            }
                        } else {
                            a1 = *(ptr_u *)&local_50[8];
                            v28->f0x12ea_16 = v32 + 1;
                            v35 = v32;
                        }
                        v25 = v35;
                        v36 = (struct s_144ecd4e0_43 *)v24->f0xa8_64;
                        v37 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v38 = ((char *)((void *)v37)) + ((uint32_t)v35 << 4);
                        *(ptr_u *)(((char *)(v38)) + 4848) = v36;
                        *(uint16_u *)(((char *)(v38)) + 4856) = 1;
                        v39 = v36->f0x20_64;
                        if (v37->f0x1440_8 != 1) {
                            v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v40->f0x1440_8 = 1;
                            v41 = sub_1400063f0();
                            v40->f0x1438_64 = v41;
                            v42 = ((char *)((void *)v40)) + 5176;
                        } else {
                            v42 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v41 = *(uint64_u *)v42;
                        }
                        if (v41 == v39) break;
                        v43 = v36->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v41 = sub_1400063f0();
                            *(uint64_u *)v42 = v41;
                        }
                        if (v41 == v43) break;
                        v44 = v36->f0x8_32;
                        for (;;) {
                        continue_b127:
                            if ((v44 & 0x1ff0000) == 0) {
                                v45 = atomic_cas32((uint64_t)&v36->f0x8_32, v44, v44 + 1);
                                v46 = v44 == v45;
                                if (v46) break;
                                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            } else {
                                v47 = v44;
                                v48 = atomic_cas32((uint64_t)&v36->f0x8_32, v44, v44 + 256);
                                v49 = v44 == v48;
                                if (__builtin_expect(!!(v44 != v48), 1)) {
                                    v44 = v49 ? v47 : (uint64_t)v48;
                                    continue;
                                }
                                v50 = v36->f0x10_64;
                                v51 = ((uint32_t)v36->f0x10_64 >> 7) & 0xffffff;
                                v52 = v51;
                                while (v52 != 0) {
                                    if (v50 < 4294967296) {
                                        pause();
                                        v50 = v36->f0x10_64;
                                    } else {
                                        v53 = atomic_cas64((uint64_t)&v36->f0x10_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                                        v54 = v50 == v53;
                                        v55 = v54 ? v50 : v53;
                                        if (v50 == v55) {
                                            v44 = v47;
                                            goto continue_b127;
                                        }
                                        v50 = v55;
                                    }
                                    v52 = v52 - 1;
                                }
                                v56 = v36->f0x10_64;
                                do {
                                    *(uint64_u *)local_50 = v56;
                                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_50) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v36)) + 16, 1, local_50) != 0) {
                                            v44 = v47;
                                            goto continue_b127;
                                        }
                                    }
                                    v57 = atomic_cas64((uint64_t)&v36->f0x10_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                                    v58 = v56 == v57;
                                    v56 = v58 ? v56 : v57;
                                } while (*(uint64_u *)local_50 != (uint64_t)v56);
                                v44 = v47;
                            }
                        }
                    } else {
                        if (__builtin_expect(!!(v31 == 0), 0)) {
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v30->f0x0_64 != v27) {
                            v25 = v25 + 1;
                            v30 = ((struct s_140038110_0 *)(((char *)((void *)v30)) + 16));
                            if (v31 != 0) continue;
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v30->f0x8_16 = v30->f0x8_16 + 1;
                    }
                    a1 = *(ptr_u *)&local_50[8];
                    break;
                }
            }
        } else {
            v25 = 0xffffffff;
        }
        if ((a2->f0x1a_8 & 0x20) != 0) {
            v59 = *(uint64_u *)(a2->f0x38_64 + 176);
        } else {
            v60 = (struct s_144ece020_0 *)a2->f0x20_64;
            if (v60 == NULL) {
                v59 = 0xffffffff00000000;
            } else {
                v61 = ((uint64_t)(sub_144ece020(v60)));
                if (v61 == 0) {
                    v59 = 0xffffffff00000000;
                } else {
                    v59 = *(uint64_u *)v61;
                }
            }
        }
        *(uint64_u *)a1 = v59;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint16_u *)v2 != 0) {
                return;
            }
        } else if (*(uint16_u *)v2 != 0) {
            return;
        }
        if ((int32_t)v25 >= 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v25 << 4);
            v63 = (void *)(v62 + 4856);
            v64 = *(uint16_u *)v63;
            *(uint16_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v65 = ((struct s_144e26140_51 *)(*(ptr_u *)(v62 + 4848)));
                v66 = v65->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v67 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                } else {
                    v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v68 != v66) {
                    v69 = v65->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v70 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v70->f0x1440_8 = 1;
                        v71 = sub_1400063f0();
                        v70->f0x1438_64 = v71;
                    } else {
                        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v71 != v69) {
                        v72 = atomic_add32((uint64_t)&v65->f0x8_32, 0xffffffff);
                        v73 = v72 - 1;
                        if ((uint8_t)v73 == 0) {
                            if ((v73 & 0xff0000) == 0) {
                                if ((v73 & 0xff00) != 0) {
                                    v74 = v65->f0x8_32;
                                    for (;;) {
                                        v75 = atomic_cas32((uint64_t)&v65->f0x8_32, v74, v74 & 0xffff00ff);
                                        v76 = v74 == v75;
                                        v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                                        if (v74 != v75) {
                                            v74 = v77;
                                        } else {
                                            break;
                                        }
                                    }
                                    v78 = (v77 >> 8) & 0xff;
                                    if (v78 != 0) {
                                        v79 = v65->f0x10_64;
                                        v80 = (uint64_t)v78 << 32;
                                        *(uint64_u *)local_50 = v79;
                                        for (;;) {
                                            if (v79 < 0) {
                                                if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 16, v78, local_50) != 0) break;
                                                v79 = *(uint64_u *)local_50;
                                            } else {
                                                v81 = atomic_cas64((uint64_t)&v65->f0x10_64, (uint64_t)v79, v79 + v80);
                                                v82 = v79 == v81;
                                                v79 = v82 ? v79 : v81;
                                                if (*(uint64_u *)local_50 == (uint64_t)v79) break;
                                                *(uint64_u *)local_50 = v79;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v83 = v73;
                                do {
                                    if (((uint32_t)v83 & 0xff0000) == 0) break;
                                    v84 = atomic_cas32((uint64_t)&v65->f0x8_32, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
                                    v85 = (uint32_t)v83 == v84;
                                    v86 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
                                    if ((uint32_t)v83 != v84) {
                                        v83 = v86;
                                    } else {
                                        v87 = v65->f0x18_64;
                                        for (;;) {
                                            *(uint64_u *)local_50 = v87;
                                            for (;;) {
                                                if (v87 > -1) {
                                                    v88 = atomic_cas64((uint64_t)&v65->f0x18_64, (uint64_t)v87, (uint64_t)(v87 + 4294967296));
                                                    v89 = v87 == v88;
                                                    v87 = v89 ? v87 : v88;
                                                    if (*(uint64_u *)local_50 == (uint64_t)v87) goto break_b144;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 24, 1, local_50) != 0) goto break_b144;
                                                v87 = *(uint64_u *)local_50;
                                            }
                                        }
                                    }
                                break_b144:;
                                } while (!v85);
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v90 = *(uint16_u *)v90 - 1;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v91 = (void *)*(uint64_t __seg_gs *)0x58;
            v92 = *(uint64_u *)v91 + 4976;
            v93 = *(uint8_t *)(*(uint64_u *)(((char *)(v91)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v94 = (uint32_t)*(uint16_u *)v92 - 1;
            *(uint16_u *)v92 = v94;
            if (v93 == 0) {
                sub_1455db994();
                if (*(uint16_u *)v92 != 0) {
                    return;
                }
            } else if (v94 != 0) {
                return;
            }
        } else {
            v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v96 = (uint32_t)*(uint16_u *)v95 - 1;
            *(uint16_u *)v95 = v96;
            if (v96 != 0) {
                return;
            }
        }
        v97 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v98 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v98->f0x1440_8 = 1;
            v99 = sub_1400063f0();
            v98->f0x1438_64 = v99;
        } else {
            v99 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v99 == v97) {
            return;
        }
        v100 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v101 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v101->f0x1440_8 = 1;
            v102 = sub_1400063f0();
            v101->f0x1438_64 = v102;
        } else {
            v102 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v102 == v100) {
            return;
        }
        v103 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
        v104 = v103 - 1;
        if ((uint8_t)v104 != 0) {
            return;
        }
        if ((v104 & 0xff0000) != 0) {
            v105 = v104;
            for (;;) {
                if (((uint32_t)v105 & 0xff0000) == 0) {
                    return;
                }
                v106 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v105, (uint32_t)(v105 - 0x10000));
                v107 = (uint32_t)v105 == v106;
                v108 = v107 ? (uint64_t)(uint32_t)v105 : (uint64_t)v106;
                if ((uint32_t)v105 != v106) {
                    v105 = v108;
                } else {
                    v109 = *(uint64_u *)&g_14a95dec8;
                    for (;;) {
                        *(uint64_u *)local_50 = v109;
                        for (;;) {
                            if (v109 > -1) {
                                v110 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v109, (uint64_t)(v109 + 4294967296));
                                v111 = v109 == v110;
                                v109 = v111 ? v109 : v110;
                                if (*(uint64_u *)local_50 == (uint64_t)v109) goto break_b155;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_50) != 0) goto break_b155;
                            v109 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b155:
                if (v107) {
                    return;
                }
            }
        }
        if ((v104 & 0xff00) == 0) {
            return;
        }
        v112 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v113 = atomic_cas32((uint64_t)&g_14a95deb8, v112, v112 & 0xffff00ff);
            v114 = v112 == v113;
            v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
            if (v112 != v113) {
                v112 = v115;
            } else {
                break;
            }
        }
        v116 = (v115 >> 8) & 0xff;
        if (v116 == 0) {
            return;
        }
        v117 = *(uint64_u *)&g_14a95dec0;
        v118 = (uint64_t)v116 << 32;
        *(uint64_u *)local_50 = v117;
        for (;;) {
            if (v117 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v116, local_50) != 0) break;
                v117 = *(uint64_u *)local_50;
            } else {
                v119 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v117, v117 + v118);
                v120 = v117 == v119;
                v117 = v120 ? v117 : v119;
                if (*(uint64_u *)local_50 == (uint64_t)v117) break;
                *(uint64_u *)local_50 = v117;
            }
        }
    }
    return;
}

void *sub_144ece020(struct s_144ece020_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x260_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140039400(*(uint64_u *)v1) != 0) {
            return (void *)a1->f0x260_64;
        }
    }
    return NULL;
}

int32_t class_14653e240__vf7(struct class_14653e240 *self)
{
    uint64_t v1;
    struct s_144ece060_32 *v2;
    uint32_t v3, v7, v10;
    struct s_144ece060_33 *v4;
    struct s_144ece060_36 *v5;
    void *v6;
    struct s_14296c2a0_0 *v8;
    struct s_144ece060_37 *v9;
    struct s_144ece060_34 *v11;
    struct s_144ece060_35 *v12;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    v2 = ((struct s_14002d130_34 *)(*(ptr_u *)(v1 + 56)));
    if (__builtin_expect(!!((uint64_t)v2 != self->f0x860_64), 0)) {
        v3 = ((uint64_t)(v2->f0x156_8 == 1) << 1) + 4;
    } else {
        v3 = 4;
    }
    v4 = (struct s_144ece060_33 *)sub_1450021f0(self->f0x234_32, self->f0xb30_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        ((struct class_146535450 *)(self))->sub_144ece180(v4->f0x9c_32);
    }
    if (__builtin_expect(!!((self->f0xb79_8 & 8) != 0), 0)) {
        v5 = (struct s_144ece060_36 *)sub_1450021b0(self->f0x688_64);
        if (v5 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v5->f0x9c_32);
        }
    }
    v6 = (void *)(v1 + 156);
    v7 = *(uint32_u *)v6;
    v8 = (struct s_14296c2a0_0 *)sub_144f03110(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_144ece060_37 *)sub_14296c2a0(v8);
        if (v9 == NULL) {
            v10 = v7;
        } else {
            ((struct class_146535450 *)(self))->sub_144ece180(v9->f0x9c_32);
            v10 = *(uint32_u *)v6;
        }
    } else {
        v10 = v7;
    }
    v11 = (struct s_144ece060_34 *)sub_144eda700(v10);
    if (v11 != NULL && (v11->f0x10_8 & 2) != 0) {
        v12 = (struct s_144ece060_35 *)v11->f0x5f0_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            ((struct class_146535450 *)(self))->sub_144ece180(v12->f0x9c_32);
        }
    }
    return v3;
}

void class_146535450::sub_144ece180(uint32_t a2)
{
    struct s_144ece180_32 *v1;
    uint16_t v2, v4, v9, v11, v14, v17, v21, v23, v26;
    uint64_t v3, v6, v10, v13, v15, v18, v22, v25, v28;
    void *v5, *v7, *v19;
    struct s_144ece180_33 *v8, *v16;
    bool v12, v24, v27;
    struct s_144ece180_34 *v20;

    v1 = (struct s_144ece180_32 *)sub_1450bb780(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14006fdf0(((struct s_14006fdf0_0 *)(v1)));
    if ((uint8_t)sub_144ece320(v1, this) != 0) {
        return;
    }
    v2 = v1->f0x170_16;
    v3 = v1->f0x172_16;
    for (;;) {
        if ((uint16_t)v3 != v2) goto continue_144ece1c9;
    L_144ece1fc:
        v4 = v1->f0x172_16;
        v5 = ((char *)((void *)v1)) + 376;
        if (v4 != 0) {
            v6 = (uint64_t)v1 + ((uint64_t)v4 << 3) + 376;
            v7 = v5;
            do {
                v8 = ((struct s_144ece180_32 *)(*(ptr_u *)v7));
                if (v8 == NULL) goto continue_144ece266;
                if ((uint8_t)sub_144ece320(v8, this) != 0) {
                    return;
                }
                v9 = v8->f0x170_16;
                v10 = v8->f0x172_16;
                for (;;) {
                    if ((uint16_t)v10 == v9) break;
                    v11 = atomic_cas16((uint64_t)&v8->f0x172_16, (uint16_t)v10, (uint16_t)(v10 + 1));
                    v12 = (uint16_t)v10 == v11;
                    v13 = v12 ? v10 : (v10 & 0xffffffffffff0000) | v11;
                    if ((uint16_t)v10 == v11) {
                        *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)(uint16_t)v13 << 3) + 376) = this;
                        if ((uint16_t)v13 == v9) break;
                        this->f0x1fe_16 = this->f0x1fe_16 + 1;
                        return;
                    }
                    v10 = v13;
                }
            continue_144ece266:
                v7 = ((char *)(v7)) + 8;
            } while ((uint64_t)v7 != v6);
        }
        v14 = v1->f0x172_16;
        if (v14 == 0) {
            return;
        }
        v15 = (uint64_t)v1 + ((uint64_t)v14 << 3) + 376;
        do {
            v16 = ((struct s_144ece180_32 *)(*(ptr_u *)v5));
            v17 = v16->f0x172_16;
            if (v17 == 0) goto continue_b28;
            v18 = (uint64_t)v16 + ((uint64_t)v17 << 3) + 376;
            v19 = ((char *)((void *)v16)) + 376;
            do {
                v20 = ((struct s_144ece180_32 *)(*(ptr_u *)v19));
                if (v20 == NULL) goto continue_b27;
                if ((uint8_t)sub_144ece320(v20, this) != 0) {
                    return;
                }
                v21 = v20->f0x170_16;
                v22 = v20->f0x172_16;
                for (;;) {
                    if ((uint16_t)v22 == v21) break;
                    v23 = atomic_cas16((uint64_t)&v20->f0x172_16, (uint16_t)v22, (uint16_t)(v22 + 1));
                    v24 = (uint16_t)v22 == v23;
                    v25 = v24 ? v22 : (v22 & 0xffffffffffff0000) | v23;
                    if ((uint16_t)v22 == v23) {
                        *(ptr_u *)(((char *)((void *)v20)) + ((uint64_t)(uint16_t)v25 << 3) + 376) = this;
                        if ((uint16_t)v25 == v21) break;
                        this->f0x1fe_16 = this->f0x1fe_16 + 1;
                        return;
                    }
                    v22 = v25;
                }
            continue_b27:
                v19 = ((char *)(v19)) + 8;
            } while ((uint64_t)v19 != v18);
        continue_b28:
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != v15);
        return;
    continue_144ece1c9:
        v26 = atomic_cas16((uint64_t)&v1->f0x172_16, (uint16_t)v3, (uint16_t)(v3 + 1));
        v27 = (uint16_t)v3 == v26;
        v28 = v27 ? v3 : (v3 & 0xffffffffffff0000) | v26;
        if (__builtin_expect(!!((uint16_t)v3 == v26), 1)) {
            *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint16_t)v28 << 3) + 376) = this;
            if ((uint16_t)v28 == v2) goto L_144ece1fc;
            break;
        }
        v3 = v28;
    }
    this->f0x1fe_16 = this->f0x1fe_16 + 1;
    return;
}

uint64_t sub_144ece320(struct s_144ece320_0 *a1, struct class_146535450 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x172_16;
    v2 = ((char *)((void *)a1)) + 376;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)((void *)a1)) + v3 + 376;
    if (v1 != 0) {
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v2 = v4;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

int32_t class_146545240__vf7(struct class_146545240 *self)
{
    void *v1, *v3;
    struct s_144ece370_32 *v2;
    uint32_t v4, v6, v17, v19, v22;
    struct s_144ece370_33 *v5;
    int32_t v7;
    uint64_t v8, v10, v20, v21;
    struct s_144ece370_34 *v9;
    struct s_144ece370_35 *v11;
    struct s_144ece370_36 *v12;
    struct s_144ece370_37 *v13;
    struct s_144ece370_40 *v14;
    struct s_144ece370_38 *v15;
    struct s_144ece370_39 *v16;
    struct s_144ece370_41 *v18;
    struct s_144ece370_42 *v23;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) < 3) {
        return sub_14006fe50(((struct s_1400016d0_33 *)(v1)), self);
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf7();
    v2 = (struct s_144ece370_32 *)self->f0x3f0_64;
    if (v2 != NULL) {
        ((struct class_146535450 *)(self))->sub_144ece180(v2->f0x9c_32);
    }
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_144ece370_33 *)sub_14515d910(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = v5->f0x94_32;
        if (v7 < 1) {
            v6 = v4;
        } else {
            v8 = 0;
            do {
                v9 = ((struct s_144ece370_34 *)(*(ptr_u *)(v5->f0x98_64 + (v8 << 3))));
                if (v9 == NULL) goto continue_b8;
                v10 = sub_144fbcfc0(v9->f0xa0_32, ((struct s_1400016d0_33 *)(v9->f0x110_64)), 0);
                v11 = (struct s_144ece370_35 *)v9->f0x110_64;
                if (((v11 != NULL) & (uint8_t)v10) == 1) {
                    ((struct class_146535450 *)(self))->sub_144ece180(v11->f0x9c_32);
                }
                v12 = (struct s_144ece370_36 *)v9->f0x290_64;
                if (v12 != NULL) {
                    ((struct class_146535450 *)(self))->sub_144ece180(v12->f0x9c_32);
                }
            continue_b8:
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
            v6 = *(uint32_u *)v3;
        }
    }
    v13 = (struct s_144ece370_37 *)sub_144dc3fe0(v6);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = (struct s_144ece370_40 *)v13->f0x40_64;
        if (v14 != NULL) {
            ((struct class_146535450 *)(self))->sub_144ece180(v14->f0x9c_32);
            v6 = *(uint32_u *)v3;
        }
    }
    v15 = (struct s_144ece370_38 *)sub_144e4f2e0(v6);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (__builtin_expect(!!(v16 == NULL || v16->f0x156_8 != 1), 1)) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v18 = (struct s_144ece370_41 *)v15->f0xd8_64;
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v16 == NULL || v16->f0x156_8 != 1) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v19 = v18->f0x1c4_32;
    if (v19 == 0) {
        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v16 == NULL || v16->f0x156_8 != 1) {
            v17 = 4;
        } else {
            v17 = 5;
        }
        return v17;
    }
    v20 = 232;
    v21 = 0;
    v22 = v19;
    for (;;) {
        v23 = ((struct s_140001440_32 *)(*(ptr_u *)(v18->f0x1c8_64 + v20)));
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            ((struct class_146535450 *)(self))->sub_144ece180(v23->f0x9c_32);
            v22 = v18->f0x1c4_32;
        }
        v21 = v21 + 1;
        v20 = v20 + 656;
        if (v21 >= v22) break;
    }
    v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v16 == NULL || v16->f0x156_8 != 1) {
        v17 = 4;
    } else {
        v17 = 5;
    }
    return v17;
}
