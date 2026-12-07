#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db29f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145db29f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 0;
    } else {
        sub_140004b40(&g_1498911e0);
        v1 = (uint8_t)sub_1419cf6b0(a1, 0);
        sub_144d9dab0(&g_1498911e0);
    }
    return v1;
}
