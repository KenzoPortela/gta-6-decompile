#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a5390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1427a5390(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(&g_147895ab8);
    v1 = sub_142772490(a1);
    if (v1 == 0 || *(uint8_t *)(v1 + 124) != 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (*(uint8_t *)(v1 + 125) ^ 1);
    }
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
