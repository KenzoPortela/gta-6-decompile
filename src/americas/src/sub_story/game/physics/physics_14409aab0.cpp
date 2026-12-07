#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409aab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/peds/peds_141c33470.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int8_t class_1465a29d0::vf4(struct s_140007340_32 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2)));
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = this->f0x18_8 == a2->f0x18_8;
    }
    return v2;
}
