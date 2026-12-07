#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8760.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

void sub_1446b8760(struct class_1466652d0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x33c_32 = a1->f0xd4_32;
    if ((uint8_t)sub_1453e5f20(a1, 160) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144db7b40)(v1, 160)   != 0) {
        v2 = 40;
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v1, 40)   == 0 ? (uint32_t)29 : 40;
    }
    sub_140ecd880(a1, v2); return;
}
