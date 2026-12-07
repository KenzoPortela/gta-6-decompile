#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e7d0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14202e7d0(struct s_14202e7d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v6;
    struct s_14202e7d0_32 *v2;
    struct s_14202e7d0_33 *v3;
    uint16_t v4;
    uint8_t local_18[6];

    v1 = *(uint32_u *)&g_14876aa30;
    if (a2 != 0) {
        v2 = *(ptr_u *)(g_14876cb10 + (v1 << 3));
        if (v2 != NULL) {
            v3 = (struct s_14202e7d0_33 *)v2->f0x8_64;
            if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_18[4] = v2->f0x16_16;
                *(uint32_u *)local_18 = v2->f0x12_32;
                a1->f0x121a4_8 = 1;
                sub_144dbce00(a1, 1, v3, local_18, 261);
                v1 = *(uint32_u *)&g_14876aa30;
            }
        }
    }
    v4 = *(uint16_u *)&g_14876d01e;
    if (v4 != 0) {
        v5 = *(uint64_u *)(g_14876cb10 + ((uint64_t)(uint32_t)v1 << 3));
        v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    return;
}
