#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf670.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/script/script_1457fa5e0.h"

int8_t class_1463010a0::vf1(struct s_140003340_34 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x10_32 == 0x24fbbfb7) {
        v1 = sub_145268620();
        if ((uint8_t)sub_1457fa5e0((uint32_t)v1) != 0) {
            v2 = sub_1419cf6b0((uint32_t)v1, 0);
            return 2 - (uint8_t)v2;
        }
    }
    return 0;
}
