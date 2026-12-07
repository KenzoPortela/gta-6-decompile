#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"

uint64_t sub_142e7eb20(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct s_142e7eb20_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)))->class_14633e180__vf60_off1(7, (a3 & 0xffffffffffffff00) | 1, 0);
}
