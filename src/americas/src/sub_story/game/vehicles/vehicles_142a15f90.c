#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a15f90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a15f90(uint32_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_149df78b0);
    v1 = sub_1417f8520();
    if (v1 != 0) {
        *(uint32_u *)v1 = a1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
