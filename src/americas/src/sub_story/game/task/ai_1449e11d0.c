#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e11d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b759b0.h"
#include "americas/src/sub_story/game/animation/animation_1458730b0.h"

int32_t sub_1449e11d0(struct class_1466a8e70 *a1, struct s_141a7f2a0_1 *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_141b75ab0(a1) != 0) {
        return 6;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x8b4_32 < 160) {
        return 3;
    }
    a1->f0x8b4_32 = v1;
    if (0.5f >= a1->f0xd4_f32 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        a1->f0x8b0_32 = v1;
        v2 = 3;
    } else {
        sub_141a7e3a0(a1);
        if ((uint8_t)sub_141a7eec0(a1) != 0) {
            return 5;
        }
        if ((uint8_t)sub_141a80ae0(a1) == 0) {
            v2 = 2;
        } else if ((uint8_t)sub_141a7eaf0(a1, a2) != 0) {
            v2 = 7;
        } else if ((uint8_t)sub_141a7f2a0(a1, a2) != 0) {
            v2 = 8;
        } else {
            v2 = (uint32_t)(uint8_t)sub_1458730b0(a1, a2) + 3;
        }
    }
    return v2;
}
