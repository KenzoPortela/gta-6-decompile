#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

int32_t class_14628f0c0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426bdd50_32 *v1;
    void *v2;
    struct s_1426bdd50_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct class_1463fbe50 *v6;
    struct s_1426bdd50_34 *v7;
    struct s_1426bdd50_35 *v8;
    uint32_t v9;
    struct s_1426bdd50_36 *v10;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1426bdd50_32 *)sub_144f1f810(this->f0x130_32);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_48);
        v2 = (void *)v1->f0x18_64;
        if (v2 == NULL) {
            return 419;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_48)   == 0) {
            return 419;
        }
    }
    v3 = (struct s_1426bdd50_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((v3->f0x3c6_8 & 4) != 0) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x720000) break;
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) goto L_b13;
                }
                v6 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 114);
                if (v6 != NULL) {
                    v7 = (struct s_1426bdd50_34 *)((struct class_1463fbe50 *)(v6))->vf67(0);
                    if (v7 != NULL) {
                        if ((v7->f0x54_8 & 0x10) != 0) {
                            return 420;
                        }
                    }
                }
            }
        }
    }
L_b13:
    v8 = (struct s_1426bdd50_35 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v8 == NULL) {
        v9 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        return v9 > 7 ? v9 : 1;
    }
    if ((void *)v8 == a2) {
        return 197;
    }
    if ((uint8_t)sub_145224af0(v8->f0x9c_32, a2) != 0) {
        return 495;
    }
    if (this->f0x134_8 != 1) {
        v9 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        return v9 > 7 ? v9 : 1;
    }
    if ((uint8_t)sub_144fe0120(a2, v8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 91;
    }
    v10 = (struct s_1426bdd50_36 *)sub_140886700(this);
    if (v10 == NULL) {
        return 163;
    }
    if (((uint64_t)(sub_1451ae730(a2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg))) != (uint64_t)v10) {
        if (((uint64_t)(sub_144fc0fb0(v10->f0x30_8, v10->f0x9c_32))) != (uint64_t)a2) {
            if ((uint8_t)sub_144fc0ba0(a2, v10) == 0) {
                return 508;
            }
        }
    }
    v9 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    return v9 > 7 ? v9 : 1;
}
