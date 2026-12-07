#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e0c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"

uint64_t sub_1449e0c90(struct class_1466a8e70 *a1, struct s_1449e0c90_1 *a2)
{
    uint64_t r8;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint16_t v4;

    v1 = a2->f0xfa_8;
    if ((uint8_t)(((r8 & 0xffffffffffffff00) | v1) - 9) > 2) {
        if ((uint8_t)sub_141a7eaf0(a1, a2) != 0) {
            return 7;
        }
        if (1.0f >= a1->f0xd4_f32) {
            return 4;
        }
        if ((uint8_t)sub_141a80f70(a1) != 0 || (a1->f0x90f_8 & 8) != 0) {
            v2 = 4;
        } else {
            if ((uint8_t)sub_141a7f2a0(a1, a2) != 0) {
                return 8;
            }
            if (a1->f0x8f0_16 != 0) {
                return 6;
            }
            v3 = *(uint32_u *)&g_14abbef40 - a1->f0x8a4_32;
            sub_141a7e3a0(a1);
            if ((uint8_t)sub_141a7f680(a1) != 0) {
                return 10;
            }
            if ((uint8_t)sub_141a7eec0(a1) != 0) {
                return 5;
            }
            v4 = a1->f0x8fc_16;
            if (((uint32_t)v4 & 0x1004) == 0) {
                if (!((v4 >> 10) & 1) && v3 >= 501) {
                    if ((uint8_t)sub_141a7e660(a1) == 0) goto L_b18;
                }
                if ((uint8_t)sub_1414aca00(a1) != 0) {
                    return 4;
                }
            L_b18:
                if ((uint8_t)sub_141a7e770(a1) == 0) {
                    v2 = 1;
                } else {
                    v2 = (uint32_t)(uint8_t)sub_141a80ae0(a1) | 2;
                }
            } else {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v2 = 7;
            }
        }
    } else {
        v2 = ((uint64_t)(uint8_t)sub_1449d7710(a1, a2->f0x20_64, v1) << 3) + 4;
    }
    return v2;
}
