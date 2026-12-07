#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c15970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/weapons/weapons_142c15bf0.h"
#include "americas/src/sub_story/game/scene/scene_142c15dc0.h"

uint64_t sub_142c15970(uint64_t a1, uint64_t a2, uint64_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_142c15970_32 *v3;
    uint8_t local_38[17];
    uint8_t local_20[32];

    v1 = a5;
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint64_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = v2;
    *(float_u *)&local_38[12] = a4;
    *(uint8_t *)&local_38[16] = v1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_142c15bf0;
    *(ptr_u *)&local_20[16] = (void *)sub_142c15dc0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(8, local_20);
}
