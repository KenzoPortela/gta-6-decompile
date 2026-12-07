#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426702e0.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b08c0.h"

void sub_1426702e0(void)
{
    sub_140e49d00();
    sub_1455b08c0();
    *(uint8_t *)&g_149e52038 = (uint8_t)sub_144f862e0() != 0;
    return;
}
