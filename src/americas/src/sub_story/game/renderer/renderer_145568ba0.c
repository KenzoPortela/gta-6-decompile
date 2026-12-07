#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145568ba0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_145568ba0(struct s_145568ba0_0 *a1, uint16_t a2, struct s_145568ba0_2 *a3)
{
    struct s_145568ba0_32 *v1;
    uint64_t v2;
    uint8_t local_20[6];

    if (a3 != NULL) {
        v1 = (struct s_145568ba0_32 *)a3->f0x8_64;
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = a3->f0x16_16;
            *(uint32_u *)local_20 = a3->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 1, v1, local_20, 261);
        }
    }
    if (a2 != 0) {
        v2 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v2 != (uint64_t)a3) {
            *(ptr_u *)v2 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
        }
    }
    return;
}
