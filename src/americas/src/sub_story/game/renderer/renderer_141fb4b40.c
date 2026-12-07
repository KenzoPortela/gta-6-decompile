#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4b40.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141fb4b40(struct s_141fb4b40_0 *a1, uint32_t a2, struct s_141fb4b40_2 *a3)
{
    struct s_141fb4b40_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint8_t local_26[6];

    v1 = (struct s_141fb4b40_32 *)a3->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v2 = *(uint16_u *)(g_1492c743a + ((uint64_t)a2 << 1));
        v3 = v1->f0x28_64;
    } else {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(a1, 0, v1, local_26, 259);
        v4 = (struct s_141fb4b40_32 *)a3->f0x8_64;
        v2 = *(uint16_u *)(g_1492c743a + ((uint64_t)a2 << 1));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x28_64;
        }
    }
    if ((uint16_t)v2 != 0) {
        v5 = (uint32_t)(uint16_t)v2 >> 2;
        v6 = (uint64_t)a1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
