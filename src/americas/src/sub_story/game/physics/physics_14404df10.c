#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404df10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/script/script_140e12010.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14404df10(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14404df10_32 *v2;
    uint64_t v5;
    void *v6;
    struct s_14404df10_33 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = (void *)sub_144e3bfa0(v5 + v3 * v2->f0x8_32);
        v7 = (struct s_14404df10_33 *)sub_144e8f430(v6, *(uint32_u *)&g_14999ee54);
        if (v7 != NULL) {
            if (v7->f0x48_32 == a2) {
                v7->f0x48_32 = 0xffffffff;
                v7->f0x50_8 = v7->f0x50_8 | 8;
            }
        }
    }
    return;
}
