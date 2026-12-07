#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"

int8_t sub_145819da0(struct class_1466a8e70 *a1)
{
    struct s_145819da0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = (struct s_145819da0_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1 != NULL && v1->f0x30_8 == 2 && (uint8_t)(v1->f0xfa_8 - 9) < 3) {
        if ((uint8_t)sub_14581b4e0(v1) == 0) {
            return 0;
        }
    }
    v2 = sub_1414aca00(a1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = 1;
    if ((a1->f0x90f_8 & 8) != 0) {
        return v3;
    }
    if (a1->f0x906_8 == 0) {
        if (((uint8_t)~a1->f0x8fc_32 & 3) == 0) {
            return v3;
        }
        return sub_141a7e660(a1);
    }
    return 0;
}
