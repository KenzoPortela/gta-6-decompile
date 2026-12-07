#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410376c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/animation/animation_14315c260.h"
#include "americas/src/sub_story/game/weapons/weapons_14315d8b0.h"
#include "americas/src/sub_story/game/animation/animation_14315de90.h"
#include "americas/src/sub_story/game/animation/animation_14315e460.h"
#include "americas/src/sub_story/game/animation/animation_14315e860.h"
#include "americas/src/sub_story/game/animation/animation_14315ebb0.h"
#include "americas/src/sub_story/game/animation/animation_143160af0.h"
#include "americas/src/sub_story/game/animation/animation_143160b90.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146705830::vf41(uint64_t a2, uint32_t a3)
{
    struct s_1410376e0_0 *v1;

    if (a3 == 7) {
        v1 = (struct s_1410376e0_0 *)this->f0x98_64;
        if (v1 != NULL) {
            sub_1410376e0(v1); return;
        }
    }
    return;
}

void sub_1410376e0(struct s_1410376e0_0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = a1->f0x20_32;
    if ((v1 & 4) == 0) {
        return;
    }
    v2 = (v1 & 0x40) == 0;
    sub_1410378d0(((struct s_1410378d0_0 *)(a1)), v2);
    if (v2) {
        a1->f0x20_8 = a1->f0x20_8 | 0x40;
    }
    sub_141037730(((struct s_141037730_0 *)(a1)));
    sub_1410377e0(((struct s_1410377e0_0 *)(a1))); return;
}

void sub_141037730(struct s_141037730_0 *a1)
{
    struct s_141037730_32 *v1;
    uint32_t v2, v8;
    void *v3, *v4, *v7;
    uint64_t v5, v6, v10;
    struct s_141037730_33 *v9;
    uint64_t local_48;

    v1 = (struct s_141037730_32 *)a1->f0x8_64;
    v2 = v1->f0x5c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = ((char *)((void *)a1)) + 40;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)(((char *)(v7)) + 16);
        sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_48, *(uint32_u *)(((char *)(v7)) + 8), 1, 0);
        v9 = (struct s_141037730_33 *)local_48;
        if (v9 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 5 && v8 == 0) {
                v10 = sub_140e21ce0(((struct class_14670d520 *)(v4)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_145228090(v9, (uint32_t)v10, 1);
            }
        }
        v6 = v6 + 24;
        if (v5 == v6) break;
    }
    return;
}

void sub_1410377e0(struct s_1410377e0_0 *a1)
{
    struct s_1410377e0_32 *v1;
    uint32_t v2, v8, v10;
    void *v3, *v4, *v7;
    uint64_t v5, v6;
    struct s_1410377e0_33 *v9;
    uint8_t local_48[8];

    v1 = (struct s_1410377e0_32 *)a1->f0x8_64;
    v2 = v1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = ((char *)((void *)a1)) + 40;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)(((char *)(v7)) + 16);
        sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), local_48, *(uint32_u *)(((char *)(v7)) + 8), 1, 0);
        v9 = ((struct s_140049600_0 *)(*(ptr_u *)local_48));
        if (v9 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 15) {
                if (v8 == 0) {
                    sub_14315c260(a1->f0x30_64, local_48);
                } else if (v8 != 1) {
                    if (v8 != 2) goto L_b9;
                    sub_143160b90(((struct class_1463cdd30 *)(v4)), local_48);
                } else {
                    sub_143160af0(((struct class_1463cdd30 *)(v4)), local_48);
                }
                v10 = *(uint32_u *)local_48;
                if (v10 != 0) {
                    sub_140247760(v9, v10, 1, 0, 1);
                }
            }
        }
    L_b9:
        v6 = v6 + 24;
        if (v5 == v6) break;
    }
    return;
}

void sub_1410378d0(struct s_1410378d0_0 *a1, uint8_t a2)
{
    struct s_1410378d0_32 *v1, *v25;
    uint32_t v2, v4, v5, v6, v13, v17, v18, v19, v23;
    void *v3, *v15, *v16, *v24;
    uint64_t v7, v8, v11, v14, v20, v22;
    struct s_1410378d0_33 *v9;
    struct s_1410378d0_34 *v10, *v12;
    uint128_t v21;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1410378d0_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    v9 = ((struct s_1410378d0_33 *)(((char *)(v3)) + (v8 + 16)));
    do {
        v10 = (struct s_1410378d0_34 *)v9->f0x8_64;
        if (v10 != NULL) {
            v11 = VCALL(v10, 1)(v10, v7, v8);
            if (v11 == *(uint64_u *)&g_146df2cf0) {
                v12 = (struct s_1410378d0_34 *)v9->f0x8_64;
                if (v12->f0x18_32 - 1 < 2) {
                    v13 = v12->f0x10_32;
                    if (v13 != 0) {
                        if (a2 != 0 || v12->f0x1c_32 - 1 >= 2) {
                            sub_140240750(((struct class_1463cd830 *)(a1->f0x18_64)), &local_48, v13, 1, 0);
                            v14 = local_48;
                            local_60 = v14;
                            if (v14 != 0) {
                                if ((v12->f0x18_32 & 0xfffffffd) == 0) {
                                    v15 = (void *)local_60;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 40))(v15)   != 0) goto L_b10;
                                }
                                v16 = (void *)local_60;
                                v17 = v12->f0x1c_32;
                                v18 = v9->f0x0_32;
                                v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   - 5;
                                if (v19 <= 13) {
                                    switch ((uint64_t)v19) {
                                    case 0:
                                        v20 = sub_14315d8b0(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), v18);
                                        sub_145228090(((struct s_140049600_0 *)(local_60)), (uint32_t)v20, 1);
                                        if (v17 == 2) {
                                            *(uint8_t *)(local_60 + 266) = 1;
                                        }
                                        break;
                                    case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9:
                                        break;
                                    case 4:
                                        v21 = sub_14315de90(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), v18);
                                        sub_141b55370(((struct class_146688110 *)(local_60)), v21, 0, 1);
                                        if (v17 == 2) {
                                            sub_14487bb30(((struct s_14487bb30_0 *)(local_60)));
                                        }
                                        break;
                                    case 10:
                                        sub_140e3f280(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), &local_54, v18);
                                        sub_140247760(((struct s_140049600_0 *)(local_60)), local_54, 1, 0, 1);
                                        goto L_b35;
                                    case 11:
                                        sub_14315ebb0(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), &local_50, v18);
                                        sub_14487bb60(((struct s_140049600_0 *)(local_60)), local_50, 1);
                                        goto L_b35;
                                    case 12:
                                        v22 = sub_14315e460(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), v18);
                                        sub_141422130(((struct s_140049600_0 *)(local_60)), (uint32_t)v22, 1, 0, 1);
                                        if (v17 == 2) {
                                            *(uint8_t *)(local_60 + 268) = 1;
                                        }
                                        break;
                                    case 13:
                                        sub_14315e860(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 40)), &local_58, v18);
                                        sub_140249260(((struct s_140049600_0 *)(local_60)), local_58, 1);
                                        if (v17 == 2) {
                                            *(uint8_t *)(local_60 + 272) = 1;
                                        }
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b10:
        if (v5 == v4) {
            v23 = v4;
            goto continue_b17;
        }
        v23 = v5 + 1;
        for (;;) {
            if (v23 >= v4) {
                if (v23 == v4) {
                    v23 = v4;
                    goto continue_b17;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto continue_b17;
            v23 = v23 + 1;
        }
    L_b35:
        if (v17 != 2) goto L_b10;
        v24 = (void *)local_60;
        VCALL(v24, 63)(v24, 1);
        goto L_b10;
    continue_b17:
        v25 = (struct s_1410378d0_32 *)a1->f0x8_64;
        v8 = ((v23 & 0xf) << 4) + ((uint64_t)(v23 >> 4) * 272 + (uint64_t)v3);
        v7 = (uint64_t)(v25->f0x38_32 & 0xfffffff) * 272 + v25->f0x40_64;
        v9 = (struct s_1410378d0_33 *)(v8 + 16);
        v5 = v23;
    } while (v8 != v7);
    return;
}
