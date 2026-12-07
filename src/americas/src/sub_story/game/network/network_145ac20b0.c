#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac20b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/scene/scene_141d2a640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145ac20b0(uint32_t a1)
{
    uint64_t v1;

    if (a1 > 3) {
        return;
    }
    sub_140004b40(&g_1498911e0);
    v1 = a1;
    sub_141d2a640((void *)&g_149890fa0 + ((v1 << 7) + (v1 << 3)));
    sub_144d9dab0(&g_1498911e0); return;
}
