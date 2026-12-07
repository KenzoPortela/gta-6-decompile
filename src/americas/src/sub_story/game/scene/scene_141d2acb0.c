#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_145ac2780.h"

void sub_141d2acb0(struct s_141d2acb0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_98[32];
    uint8_t local_78[8];
    uint8_t local_70[64];
    uint8_t local_30[40];

    sub_145ac2780(local_70);
    *(v256_u *)&local_70[24] = *(v256_u *)&g_1465388e1;
    *(uint64_u *)&local_70[55] = 0x6cdfd7e396dadada;
    *(uint8_t *)&local_70[63] = 1;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_98 + v1;
        *(uint8_t *)(v3 + 104) = *(uint8_t *)(v3 + 64) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 39);
    sub_141621ae0(local_70, local_78, local_30, (void *)a1 + 8);
    if (*(uint8_t *)&local_70[63] == 1) {
        v4 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_98 + v4 + 143) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    if (a1->f0x80_8 != 0) {
        a1->f0x0_64 = a1->f0x8_64;
    }
    return;
}
