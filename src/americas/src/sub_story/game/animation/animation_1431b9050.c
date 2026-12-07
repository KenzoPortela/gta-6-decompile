#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9050.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b9050(void)
{
    uint64_t v1;

    sub_1410be4b0(&g_14800f080);
    v1 = *(uint64_u *)&g_14800f090;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14800f0a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800f090 = 0;
    return;
}
