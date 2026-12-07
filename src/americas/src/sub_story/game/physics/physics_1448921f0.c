#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448921f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131140.h"
#include "americas/src/sub_story/game/physics/physics_144892290.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_1448921f0(struct s_1448921f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1448921f0_32 *v3;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = sub_144eae890(a1->f0x110_32);
    if (v1 != 0) {
        v2 = a1->f0x438_32;
        if (((uint8_t)v2 & 0x40) == 0) {
            a1->f0x438_32 = v2 | 0x40;
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
            *(ptr_u *)local_38 = a1;
            *(ptr_u *)local_28 = local_38;
            *(uint32_u *)&local_38[8] = v5 | v4;
            *(ptr_u *)&local_28[8] = (void *)sub_144892290;
            *(ptr_u *)&local_28[16] = (void *)sub_1423b0af0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_140242550(local_28);
        }
    }
    return;
}
