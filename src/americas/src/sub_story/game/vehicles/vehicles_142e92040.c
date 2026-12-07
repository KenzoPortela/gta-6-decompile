#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_141363dc0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"

void sub_142e92040(struct s_142e92040_0 *a1, struct s_142e92040_1 *a2)
{
    uint64_t v1;

    sub_1417df0c0(a1);
    v1 = sub_141363dc0(a2->f0x9c_32);
    a1->f0x50_8 = (a1->f0x50_8 & 0xfe) | (uint8_t)v1;
    return;
}
