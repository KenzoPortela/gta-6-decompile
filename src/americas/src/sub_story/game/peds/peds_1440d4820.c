#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d4820.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"

uint64_t sub_1440d4820(struct s_1440d4820_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144444b60_1 *v3;

    v1 = a1->f0x0_32;
    v2 = v1 >> 16;
    v3 = (struct s_144444b60_1 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v3;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v4;
        if (v3 != NULL) {
            v3 = (struct s_144444b60_1 *)sub_14098cf30(v3, (v4 & 0xffffffffffffff00) | 2, (v2 & 0xffffffffffffff00) | a1->f0x4_8, 1, a1->f0x5_8);
        }
    }
    return (uint64_t)v3;
}
