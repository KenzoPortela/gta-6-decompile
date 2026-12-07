#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cf9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"

int8_t sub_1446cf9a0(struct class_146669e00 *a1, struct s_1446cf9f0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1446cf9f0(a1, a2) == 1;
    return v1;
}

uint64_t sub_1446cf9c0(uint128_t a1)
{
    int32_t v1;

    v1 = v_fcmp_ole32x4(0, a1) & v_fcmp_olt32x4(a1, 0x3e19999a);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1446cf9f0(struct s_1446cf9f0_0 *a1, struct s_1446cf9f0_1 *a2)
{
    uint64_t rbp;
    struct s_1446cf9f0_32 *v1;
    uint32_t v2, v8, v11, v12, v14, v21, v25;
    struct s_1446cf9f0_33 *v3;
    struct s_1446cf9f0_34 *v4;
    struct s_1446cf9f0_35 *v5;
    struct s_1446cf9f0_36 *v6;
    struct s_140d1c240_2 *v7;
    uint64_t v9;
    struct s_1446cf9f0_37 *v10;
    void *v13;
    struct s_1446cf9f0_39 *v15;
    uint8_t v16;
    struct s_1446cf9f0_40 *v17;
    struct s_1446cf9f0_41 *v18;
    struct s_1446cf9f0_43 *v19;
    bool v20;
    struct s_1446cf9f0_44 *v22;
    struct s_1446cf9f0_45 *v23, *v24;

    v1 = (struct s_1446cf9f0_32 *)sub_144edcc30(a2, 0);
    if (v1 != NULL) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            rbp = v2;
        } else {
            v3 = (struct s_1446cf9f0_33 *)sub_144da6540(v2);
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_1446cf9f0_34 *)v3->f0x10c8_64;
            }
            v5 = (struct s_1446cf9f0_35 *)sub_144da6540(v2);
            if (v5 == NULL) {
                rbp = v2;
            } else {
                v6 = (struct s_1446cf9f0_36 *)v5->f0x10b0_64;
                if (((v6 == NULL) | (v4 == NULL)) != 0) {
                    rbp = v2;
                } else {
                    v7 = (struct s_140d1c240_2 *)v6->f0xf70_64;
                    if (v7 == NULL) {
                        v8 = v4->f0xfc0_32;
                        v9 = (uint64_t)v8 & 0x1ffff;
                        if (v9 != 0x1ffff) {
                            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                            if (v10 != NULL) {
                                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                                    v12 = v10->f0x30_32;
                                    if ((v11 & v12) == v12) {
                                        v13 = (void *)v10->f0x0_64;
                                        if (v13 != NULL) {
                                            v7 = v13 + (uint32_t)v9 * v10->f0x8_32;
                                            goto L_b16;
                                        }
                                    }
                                }
                            }
                        }
                        v7 = (struct s_140d1c240_2 *)v6->f0x4e0_64;
                        if (v7 == NULL) goto L_b18;
                    }
                L_b16:
                    if ((*(uint8_t *)(v1->f0x10_64 + 845) & 0x10) == 0) {
                        if ((uint8_t)sub_140d1c240(a2, v1, v7) == 0) {
                            return 480;
                        }
                    }
                L_b18:
                    if (v6->f0x15f0_8 != 0 || v6->f0x15f2_8 != 0) {
                        return 480;
                    }
                    rbp = v2;
                }
            }
        }
    }
    v14 = a2->f0x9c_32;
    v15 = (struct s_1446cf9f0_39 *)sub_144dd7540(v14);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        if ((v15->f0x10_8 & 0x20) == 0) {
            v17 = NULL;
        } else {
            v17 = (struct s_1446cf9f0_40 *)v15->f0x898_64;
        }
        v16 = v17 != NULL;
        if (v17 != NULL && a1->f0x11c_8 != 0) {
            v18 = (struct s_1446cf9f0_41 *)sub_140394a60(sub_144eb3780(v17->f0x9c_32), a2);
            v16 = 1;
            if (v18 != NULL) {
                if ((v18->f0x35_8 & 0x10) != 0) {
                    return 453;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v14) == 0), 1)) {
        v19 = (struct s_1446cf9f0_43 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v14) + 1616), 398);
        if (v19 != NULL) {
            v20 = (v19->f0xa04_8 & 0x3f) == 0;
            v21 = v20 ? (uint32_t)1 : 482;
            if ((v20 & v16) != 0) goto L_b34;
            return v21;
        }
    }
    if (v16 == 0) {
        return 1;
    }
L_b34:
    v22 = (struct s_1446cf9f0_44 *)sub_144f3a1d0(v14);
    if (v22 == NULL) {
        return 1;
    }
    v23 = (struct s_1446cf9f0_45 *)sub_144f3f430(v22->f0x1420_64, v22->f0x14c0_32);
    if (v23 == NULL) {
        return 1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23)   == 9) {
        if (v23->f0x78_32 == 0) {
            return 1;
        }
        v23 = (struct s_1446cf9f0_45 *)v23->f0x40_64;
        if (v23 == NULL) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v23->f0x1c_8 == 0), 1)) {
        v24 = (struct s_1446cf9f0_45 *)v23->f0x40_64;
        if (v24 != NULL) {
            if (__builtin_expect(!!((v24->f0x11cb_8 & 2) == 0 || (v25 = v24->f0x338_32, *(uint32_u *)((v25 < v24->f0x330_16 ? (uint64_t)v25 * 20 + v24->f0x328_64 : 0) + 12) == 0)), 0)) {
                return 479;
            }
        }
    }
    return 1;
}
