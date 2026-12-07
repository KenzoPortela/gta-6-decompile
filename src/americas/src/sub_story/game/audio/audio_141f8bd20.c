#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8bd20.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t class_1465f9120__vf2(struct class_1465f9120 *self, uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = (uint64_t)self->vt->vf3;
    if (v2 != (uint64_t)class_1465f9120__vf3) {
        return ((fn_t)v2)(self, a2, v1);
    }
    return class_1465f9120__vf3(self, a2, v1);
}
