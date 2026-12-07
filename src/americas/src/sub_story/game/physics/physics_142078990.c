#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078990.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/frontend/frontend_14138baf0.h"

void sub_142078990(void *a1)
{
    sub_14138baf0(&g_14a4a0408, 1);
    if (*(uint32_u *)&g_14a4a0434 == 0) {
        sub_140432940(a1 + 1384);
        sub_140432940(a1 + 1696); return;
    }
    return;
}
