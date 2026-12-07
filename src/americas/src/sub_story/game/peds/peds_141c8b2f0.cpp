#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/vfx/vfx_144863a00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/peds/peds_145f2bd20.h"

uint64_t class_1466e57b0::vf1()
{
    struct s_141c8b2f0_32 *v1, *v3, *v5;
    uint32_t v2, v7;
    struct s_141c8b2f0_33 *v4;
    struct s_141c8b2f0_34 *v6;
    void *v8;
    struct s_144dd33e0_1 *v9;
    uint64_t v10;
    uint8_t local_38[16];

    v1 = (struct s_141c8b2f0_32 *)this->f0x18_64;
    sub_141c8b7b0(((struct s_141c8b2f0_32 *)(v1 == NULL ? (uint64_t)&g_14aa4d490 : (uint64_t)v1)), local_38, this->f0x10_32);
    v2 = *(uint32_u *)local_38;
    this->f0x3c_32 = v2;
    *(uint128_t *)local_38 = 0;
    v3 = (struct s_141c8b2f0_32 *)this->f0x18_64;
    v4 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e70c30));
    v5 = v3 == NULL ? (struct s_141c8b2f0_32 *)&g_14aa4d490 : v3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
        if (v6 == NULL) {
            return (uint64_t)v5;
        }
        return VCALL(v6, 1)(v6, this);
    }
    if (__builtin_expect(!!(v4->f0xc_32 == v4->f0x10_32), 0)) {
        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
        if (v6 == NULL) {
            return (uint64_t)v5;
        }
        return VCALL(v6, 1)(v6, this);
    }
    v7 = v5->f0x28_32;
    v5 = (struct s_141c8b2f0_32 *)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(v7))), v2, ((struct s_140194450_2 *)(local_38)));
    if ((uint8_t)(uint64_t)v5 == 0) {
        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
        if (v6 == NULL) {
            return (uint64_t)v5;
        }
        return VCALL(v6, 1)(v6, this);
    }
    if (__builtin_expect(!!(v7 != 6), 0)) {
        if (v7 != 0) {
            if (v7 != 2) {
                v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                if (v6 == NULL) {
                    return (uint64_t)v5;
                }
                return VCALL(v6, 1)(v6, this);
            }
            v8 = *(ptr_u *)local_38;
            v9 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_38[8]));
            if ((uint32_t)sub_144dd3460(v8, v9) != 88) {
                if ((uint8_t)sub_144dd33e0(v8, v9, 57, 2) == 0) {
                    v5 = (struct s_141c8b2f0_32 *)sub_144dd3460(v8, v9);
                    if (__builtin_expect(!!((uint32_t)(uint64_t)v5 > 21), 0)) {
                        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                        if (v6 == NULL) {
                            return (uint64_t)v5;
                        }
                        return VCALL(v6, 1)(v6, this);
                    }
                    if (!(((uint32_t)0x230000 >> ((uint32_t)(uint64_t)v5 & 0x1f)) & 1)) {
                        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                        if (v6 == NULL) {
                            return (uint64_t)v5;
                        }
                        return VCALL(v6, 1)(v6, this);
                    }
                    v5 = (struct s_141c8b2f0_32 *)((void * (*)(FD_ANYARGS))sub_141c8b720)(0);
                    if (v5 == NULL) goto L_b61;
                    *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                    *(ptr_u *)v5 = (void *)&g_146682eb0;
                    sub_1414e4890(((struct s_1414e4890_0 *)(((char *)((void *)v5)) + 16)));
                    this->f0x28_64 = (uint64_t)v5;
                    v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                    if (v6 == NULL) {
                        return (uint64_t)v5;
                    }
                    return VCALL(v6, 1)(v6, this);
                }
            }
            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
            if (v5 != NULL) {
                *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                *(ptr_u *)v5 = (void *)&g_146682e10;
                *(uint32_u *)(((char *)((void *)v5)) + 16) = 1;
                *(uint8_t *)(((char *)((void *)v5)) + 20) = 0;
                v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                this->f0x28_64 = (uint64_t)v5;
                if (v6 == NULL) {
                    return (uint64_t)v5;
                }
                return VCALL(v6, 1)(v6, this);
            }
        } else {
            v5 = (struct s_141c8b2f0_32 *)sub_144dd3460(((void *)(*(uint64_u *)local_38)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])));
            if ((uint32_t)(uint64_t)v5 != 42) {
                if ((int32_t)(uint64_t)v5 > 261) {
                    if ((int32_t)(uint64_t)v5 > 288) {
                        if ((uint32_t)(uint64_t)v5 == 289) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            *(ptr_u *)v5 = (void *)&g_1466833b0;
                            *(uint32_u *)(((char *)((void *)v5)) + 16) = 0xffffffff;
                            this->f0x28_64 = (uint64_t)v5;
                            v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                            if (v6 == NULL) {
                                return (uint64_t)v5;
                            }
                            return VCALL(v6, 1)(v6, this);
                        }
                        if ((uint32_t)(uint64_t)v5 != 291) {
                            if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 301), 0)) {
                                v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                                if (v6 == NULL) {
                                    return (uint64_t)v5;
                                }
                                return VCALL(v6, 1)(v6, this);
                            }
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            *(ptr_u *)v5 = (void *)&g_146683310;
                            *(uint32_u *)(((char *)((void *)v5)) + 16) = 0;
                            this->f0x28_64 = (uint64_t)v5;
                            v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                            if (v6 == NULL) {
                                return (uint64_t)v5;
                            }
                            return VCALL(v6, 1)(v6, this);
                        }
                    } else if ((uint32_t)(uint64_t)v5 != 262) {
                        if ((uint32_t)(uint64_t)v5 == 268) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_146683450;
                            goto L_b34;
                        }
                        if ((uint32_t)(uint64_t)v5 == 280) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_146683630;
                            goto L_b34;
                        }
                        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                        if (v6 == NULL) {
                            return (uint64_t)v5;
                        }
                        return VCALL(v6, 1)(v6, this);
                    }
                } else {
                    if ((int32_t)(uint64_t)v5 > 76) {
                        if ((uint32_t)(uint64_t)v5 == 77) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_146682ff0;
                            goto L_b34;
                        }
                        if ((uint32_t)(uint64_t)v5 == 89) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_1466834f0;
                            goto L_b34;
                        }
                        if ((uint32_t)(uint64_t)v5 == 165) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_146683130;
                            goto L_b34;
                        }
                        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                        if (v6 == NULL) {
                            return (uint64_t)v5;
                        }
                        return VCALL(v6, 1)(v6, this);
                    }
                    if ((uint32_t)(uint64_t)v5 != 16) {
                        if ((uint32_t)(uint64_t)v5 == 17) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_1466831d0;
                            goto L_b34;
                        }
                        if ((uint32_t)(uint64_t)v5 == 44) {
                            v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                            if (v5 == NULL) goto L_b61;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            v10 = (uint64_t)&g_146683270;
                            goto L_b34;
                        }
                        v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                        if (v6 == NULL) {
                            return (uint64_t)v5;
                        }
                        return VCALL(v6, 1)(v6, this);
                    }
                }
                v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                if (v5 != NULL) {
                    *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                    *(ptr_u *)v5 = (void *)&g_146683590;
                    *(uint8_t *)(((char *)((void *)v5)) + 16) = 0;
                    *(uint32_u *)(((char *)((void *)v5)) + 20) = 0x1ffff;
                    *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                    ((struct class_146683590 *)((struct class_146683590 *)v5))->vf4();
                    this->f0x28_64 = (uint64_t)v5;
                    v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                    if (v6 == NULL) {
                        return (uint64_t)v5;
                    }
                    return VCALL(v6, 1)(v6, this);
                }
            } else {
                v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
                if (v5 != NULL) {
                    *(uint128_u *)(((char *)((void *)v5)) + 8) = 0;
                    *(ptr_u *)v5 = (void *)&g_146683090;
                    *(uint8_t *)(((char *)((void *)v5)) + 24) = 0;
                    this->f0x28_64 = (uint64_t)v5;
                    v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
                    if (v6 == NULL) {
                        return (uint64_t)v5;
                    }
                    return VCALL(v6, 1)(v6, this);
                }
            }
        }
    } else {
        v5 = (struct s_141c8b2f0_32 *)sub_144dd3460(((void *)(*(uint64_u *)local_38)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])));
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 4), 0)) {
            v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
            if (v6 == NULL) {
                return (uint64_t)v5;
            }
            return VCALL(v6, 1)(v6, this);
        }
        v5 = (struct s_141c8b2f0_32 *)sub_141c8b720();
        if (v5 != NULL) {
            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
            *(ptr_u *)v5 = (void *)&g_146682f50;
            *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
            this->f0x28_64 = (uint64_t)v5;
            v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
            if (v6 == NULL) {
                return (uint64_t)v5;
            }
            return VCALL(v6, 1)(v6, this);
        }
    }
L_b61:
    v5 = NULL;
    this->f0x28_64 = (uint64_t)v5;
    v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v6, 1)(v6, this);
L_b34:
    *(uint64_u *)v5 = v10;
    this->f0x28_64 = (uint64_t)v5;
    v6 = (struct s_141c8b2f0_34 *)this->f0x28_64;
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v6, 1)(v6, this);
}

void *sub_141c8b720(void)
{
    struct s_141c8b720_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e70c30));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141c8b7b0(struct s_141c8b7b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v15, v16;
    struct s_1451e3ff0_1 *v2;
    int32_t v3, v12;
    uint64_t v4, v5, v13, v14;
    struct s_141c8b7b0_32 *v8;
    struct s_141789040_0 *v11;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_1451e3ff0_1 *)a1->f0x30_64;
        v3 = (uint32_t)sub_145352f90(v2);
        if (v3 < 1) {
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
        if (v2 == NULL) {
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
        v4 = 0;
        v5 = (uint32_t)(v3 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v2, v6);
            if (v7 < a3) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a3) {
                    sub_1451e3fc0(a2, v2, v6); return;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    } else {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            if (v1 != 6) {
                *(uint32_u *)a2 = 0xffffffff;
                return;
            }
            v8 = (struct s_141c8b7b0_32 *)a1->f0x60_64;
            v9 = (uint32_t)sub_145f2bd20(v8, a3);
            if (((v8 == NULL) | ((int32_t)v9 < 0)) != 0 || v8->f0x5_32 <= v9) {
                v10 = 0xffffffff;
            } else {
                v10 = *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)v9 << 3) + 13);
            }
            *(uint32_u *)a2 = v10;
            return;
        }
        v11 = (struct s_141789040_0 *)a1->f0x48_64;
        v12 = (uint32_t)sub_141789060(v11);
        if (v12 < 1) {
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
        if (v11 == NULL) {
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
        v13 = 0;
        v14 = (uint32_t)(v12 - 1);
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = (uint32_t)sub_141789040(v11, v15);
            if (v16 < a3) {
                v13 = v15 + 1;
            } else {
                if (v16 <= a3) {
                    sub_144520360(a2, v11, v15); return;
                }
                v14 = v15 - 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    *(uint32_u *)a2 = 0xffffffff;
    return;
}
