#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/physics/physics_1427d7910.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fc80.h"
#include "americas/src/sub_story/game/weapons/weapons_145ebc1f0.h"

uint64_t sub_141d24c80(struct s_141d24c80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct class_14640af60 *v2;
    struct s_141d24c80_33 *v3;
    struct s_141d24c80_35 *v4;
    uint32_t v5, v6;

    v1 = a2;
    v2 = (struct class_14640af60 *)sub_140388470();
    if (v2 == NULL) {
        a1->f0x1a0_32 = 0xffffffff;
        sub_144f1fb10(((char *)((void *)a1)) + 400);
        a1->f0x23_16 = 0;
        if (a1->f0x20_8 == 1) {
            sub_145a9fce0(a1);
            a1->f0x20_8 = 0;
        }
    } else {
        v3 = (struct s_141d24c80_33 *)((struct class_14640af60 *)(v2))->vf6();
        if ((uint8_t)sub_1407cc8e0(v3->f0x0_64, v3->f0x8_8, a1->f0x190_64, a1->f0x198_8) != 0) {
            *(uint128_u *)&a1->f0x190_64 = *(uint128_u *)v3;
            a1->f0x1a0_32 = v2->f0xa0_32;
            sub_145ebc1f0(a1);
        }
    }
    v4 = (struct s_141d24c80_35 *)sub_14054b210(a1->f0x190_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x198_8);
    if ((uint8_t)(uint64_t)v4 == 0) {
        a1->f0x23_16 = 0;
    } else {
        if (a1->f0x21_8 != 1) {
            if (a1->f0x22_8 != 1) {
                if (a1->f0x23_8 != 1) {
                    if (a1->f0x24_8 == 1) {
                        v5 = a1->f0x1a4_32;
                        if (v5 == 0) {
                            v4 = (struct s_141d24c80_35 *)(uint64_t)v5;
                        } else {
                            v6 = v5 + 0x493e0;
                            if (*(uint32_u *)&g_14a943788 <= v6) {
                                v4 = (struct s_141d24c80_35 *)(uint64_t)v6;
                                goto L_b30;
                            }
                            v4 = (struct s_141d24c80_35 *)(uint64_t)v6;
                        }
                        if (a1->f0x27_8 == 0) {
                            v4 = (struct s_141d24c80_35 *)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), *(uint32_u *)&g_1478acba0);
                            if ((uint8_t)(uint64_t)v4 != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v4 = ((struct s_140046740_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                if ((v4->f0x12d8_8 & 1) != 0) {
                                    v4 = (struct s_141d24c80_35 *)sub_1427d7f30(a1);
                                    if ((uint8_t)(uint64_t)v4 != 0) {
                                        a1->f0x22_8 = 1;
                                    }
                                    a1->f0x24_8 = 0;
                                }
                            }
                        }
                    }
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v4 = ((struct s_140046740_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    if ((v4->f0x12d8_8 & 1) != 0) {
                        v4 = (struct s_141d24c80_35 *)sub_1427d7f00(a1);
                        if ((uint8_t)(uint64_t)v4 != 0) {
                            a1->f0x21_8 = 1;
                        }
                        a1->f0x23_8 = 0;
                    }
                }
            } else {
                v4 = (struct s_141d24c80_35 *)sub_1427d7eb0(((struct s_14004a9e0_33 *)(a1)), (uint8_t)a2);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    a1->f0x22_8 = 0;
                }
            }
        } else {
            v4 = (struct s_141d24c80_35 *)sub_1427d7d70(a1, (uint8_t)a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                a1->f0x21_8 = 0;
            }
        }
    L_b30:
        if ((uint8_t)a2 == 0) {
            return (uint64_t)v4;
        }
        if (a1->f0x21_8 != 1) {
            if (a1->f0x22_8 == 1) {
                v4 = (struct s_141d24c80_35 *)sub_1427d7eb0(((struct s_14004a9e0_33 *)(a1)), 1);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    a1->f0x22_8 = 0;
                }
            }
        } else {
            v4 = (struct s_141d24c80_35 *)sub_1427d7d70(a1, 1);
            if ((uint8_t)(uint64_t)v4 != 0) {
                a1->f0x21_8 = 0;
            }
        }
    }
    return (uint64_t)v4;
}
