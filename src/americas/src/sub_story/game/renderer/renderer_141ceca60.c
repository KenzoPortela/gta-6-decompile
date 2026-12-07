#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceca60.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ceca60(struct s_141ceca60_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144d9c140(4, 5120);
    v2 = (void *)a1 + 80;
    a1->f0xa0_64 = v1;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x70_64 = (uint64_t)a1 + 120;
    a1->f0x90_64 = (uint64_t)v2;
    v3 = 5080;
    do {
        sub_1410458a0(v2, a1->f0xa0_64 + v3);
        v3 = v3 - 40;
    } while (v3 != -40);
    return;
}
