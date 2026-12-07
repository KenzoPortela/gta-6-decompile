#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4cb0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141fb4cb0(struct s_141fb4cb0_0 *a1, uint32_t a2, struct s_141fb4cb0_2 *a3)
{
    struct s_141fb4cb0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    local_24 = a3->f0x16_16;
    local_28 = a3->f0x12_32;
    v1 = (struct s_141fb4cb0_32 *)a3->f0x8_64;
    if (v1 != NULL && (uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v2 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v2;
        sub_144dbce00(a1, 1, v1, local_20, 261);
    }
    v3 = *(uint16_u *)(g_1492c7448 + ((uint64_t)a2 << 1));
    if (v3 != 0) {
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != (uint64_t)a3) {
            *(ptr_u *)v4 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    return;
}
