#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a278a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141712fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143a278a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 4);
    if (v1 != NULL) {
        sub_143a278e0(v1);
    }
    return v1;
}

void sub_143a278d0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a278e0(a2); return;
}

void *sub_143a278e0(void *a1)
{
    sub_141712fe0(a1);
    sub_141712fe0(a1 + 16);
    sub_141712fe0(a1 + 32);
    sub_141712fe0(a1 + 48);
    sub_141712fe0(a1 + 64);
    sub_141712fe0(a1 + 80);
    sub_141712fe0(a1 + 96);
    sub_141712fe0(a1 + 112);
    sub_141712fe0(a1 + 128);
    sub_141712fe0(a1 + 144);
    return a1;
}
