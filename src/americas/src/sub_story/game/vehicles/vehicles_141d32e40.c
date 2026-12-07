#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

void sub_141d32e40(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974a88 == 0), 1)) {
        v1 = *(uint64_u *)&g_14abbe2e8;
        *(uint8_t *)&g_149974a88 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7e0 = v1;
        }
    }
    return;
}
