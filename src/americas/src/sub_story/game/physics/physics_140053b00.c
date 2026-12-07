#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140053b00(int32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    sub_140004b40(&g_14909eae0);
    v1 = a1 + (uint64_t)g_14909c388;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = v2 - 1;
    if (v2 == 1) {
        v3 = *(uint32_u *)&g_14909cb5c;
        *(uint32_u *)&g_14909cb5c = v3 + 1;
        *(uint32_u *)(g_14909cb60 + ((uint64_t)v3 << 2)) = a1;
    }
    sub_144d9dab0(&g_14909eae0); return;
}
