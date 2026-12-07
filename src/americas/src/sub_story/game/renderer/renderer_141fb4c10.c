#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4c10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141fb4c10(struct s_141fb4c10_0 *a1, struct s_141fb4c10_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_16[6];

    if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        sub_144dbce00(a1, 0, a2, local_16, 259);
    }
    v1 = *(uint16_u *)&g_1492c743e;
    if (v1 != 0) {
        v2 = a2->f0x28_64;
        v3 = (uint32_t)v1 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
