#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32d90.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_145850840.h"
#include "americas/src/sub_story/game/network/network_145b784b0.h"
#include "americas/src/sub_story/game/animation/animation_145b917f0.h"

void sub_141d32d90(uint32_t a1, uint32_t a2)
{
    if (a1 == 32) {
        sub_145850840();
    } else if (a1 == 8) {
        sub_145b917f0(__noarg, a2);
    } else if (a1 == 2) {
        sub_145b784b0();
    }
    *(uint8_t *)&g_1471293b8 = 1;
    sub_1421beb60();
    sub_1421beb80();
    sub_141de0d80();
    sub_1421befb0(); return;
}
