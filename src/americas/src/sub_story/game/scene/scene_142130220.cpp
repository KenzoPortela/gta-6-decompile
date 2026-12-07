#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142130220.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/animation/animation_140a61530.h"

uint64_t class_1466976d0::vf9(struct class_14669b390 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   == 0), 1)) {
        v1 = 7;
        return sub_140a615b0(this, v1, a2, 0);
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2, 7)   == 3), 0)) {
        v1 = 8;
    } else {
        v2 = a2->vt->vf1(a2);
        if (__builtin_expect(!!((uint32_t)v2 != 0x37f6ee1), 1)) {
            return v2;
        }
        v1 = 9;
    }
    return sub_140a615b0(this, v1, a2, 0);
}
