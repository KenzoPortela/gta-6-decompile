#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c410.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312c410(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148002f14 = 0;
    v1 = *(uint64_u *)&g_148002f18;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148002f20)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148002f10 = 30;
    *(uint64_u *)&g_148002f18 = 0;
    return;
}
