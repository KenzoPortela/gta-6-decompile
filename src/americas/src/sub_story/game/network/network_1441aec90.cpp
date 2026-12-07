#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441aec90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"

void sub_1441aec90(void *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    struct s_1441aec90_32 *v1;
    uint32_t v2, v4;
    struct s_1441aec90_33 *v3;

    v1 = ((struct s_14000c2f0_35 *)(*(ptr_u *)a1));
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x24_32 = v2;
    *(uint32_u *)(*(uint64_u *)a1 + 32) = 0xffffffff;
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(20, 0, 0);
    ((struct class_1462e6510 *)(a3))->class_14633e180__vf41_off1(1, 0, 6); return;
}
