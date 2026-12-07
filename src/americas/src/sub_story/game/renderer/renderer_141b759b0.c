#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b759b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791fb0.h"
#include "americas/src/sub_story/game/animation/animation_1458730b0.h"

uint64_t sub_141b759b0(struct class_1466a8e70 *a1, struct s_141a7f2a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_141b75ab0(a1) != 0) {
        v1 = 6;
    } else {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 - a1->f0x8b4_32 <= 159) {
            return 2;
        }
        a1->f0x8b4_32 = v2;
        if (0.5f >= a1->f0xd4_f32 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            return 2;
        }
        sub_141a7e3a0(a1);
        if ((uint8_t)sub_141a7eec0(a1) != 0) {
            v1 = 5;
        } else if ((uint8_t)sub_141a80ae0(a1) != 0) {
            v1 = 3;
        } else if ((uint8_t)sub_141a7e770(a1) == 0) {
            v1 = 1;
        } else if ((uint8_t)sub_141a7eaf0(a1, a2) != 0) {
            v1 = 7;
        } else if ((uint8_t)sub_141a7f2a0(a1, a2) != 0) {
            v1 = 8;
        } else {
            v1 = ((uint64_t)(uint8_t)sub_1458730b0(a1, a2) << 1) + 2;
        }
    }
    return v1;
}

int8_t sub_141b75ab0(struct class_1466a8e70 *a1)
{
    struct s_14264b0e0_0 *v1;
    struct s_141b75ab0_32 *v2;

    if (a1->f0x8f0_16 == 0) {
        return 0;
    }
    v1 = (struct s_14264b0e0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_141a7e360(v1, a1->f0x90e_16) != 0) {
        v2 = (struct s_141b75ab0_32 *)sub_140177fa0(a1->f0x1f0_32);
        if (v2 != NULL) {
            if (v2->f0x30_8 == 2) {
                return 1;
            }
        }
    }
    sub_145791ff0(a1, 38);
    return 0;
}
