#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_145819da0.h"

int32_t sub_145819ce0(struct class_1466a8e70 *a1, struct s_145819ce0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if ((a1->f0x8fd_8 & 4) != 0) {
        v1 = 12;
    } else if ((uint8_t)sub_141a7eaf0(a1, a2) != 0) {
        v1 = 7;
    } else {
        sub_141a7e3a0(a1);
        if ((uint8_t)sub_141a7f2a0(a1, a2) != 0) {
            v1 = 8;
        } else if ((uint8_t)sub_141a7eec0(a1) != 0) {
            v1 = 5;
        } else {
            v2 = a2->f0xfa_8;
            if (v2 != 0) {
                if (v2 > 14) {
                    return 4;
                }
                if (!(((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1)) {
                    return 4;
                }
            }
            if (v2 > 11) {
                return 4;
            }
            if ((uint8_t)sub_145819da0(a1) != 0) {
                v1 = 4;
            } else if ((uint8_t)sub_141a7e770(a1) == 0) {
                v1 = 1;
            } else {
                v1 = (uint32_t)(uint8_t)sub_141a80ae0(a1) | 2;
            }
        }
    }
    return v1;
}
