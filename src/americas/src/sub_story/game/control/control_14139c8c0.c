#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"

void sub_14139c8c0(struct s_14139c8c0_0 *a1)
{
    sub_14139c8f0(*(uint64_u *)&g_147528e08, a1->f0x0_64);
    a1->f0x0_64 = 0;
    sub_145099620(a1); return;
}

void sub_14139c8f0(struct s_14139c8f0_0 *a1, struct s_14139c8f0_1 *a2)
{
    uint32_t v1, v3;
    uint16_t v2, v4;
    void *v5, *v6;
    uint64_t v7, v9, v10;
    int32_t v8;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = 0xffff;
    v3 = a2->f0x14_32;
    a2->f0x14_32 = 0;
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x20_64;
        v6 = v5;
        v7 = (uint64_t)v4 << 3;
        while (*(uint64_u *)v6 != (uint64_t)a2) {
            if (v7 == 8) goto L_b7;
            v6 = v6 + 8;
            v7 = v7 - 8;
        }
        v2 = ((uint32_t)(uint64_t)v6 - (uint32_t)(uint64_t)v5) >> 3;
    }
L_b7:
    v8 = (uint32_t)v4 - 1;
    if (v8 > v2) {
        v9 = v2;
        do {
            v10 = a1->f0x20_64 + (v9 << 3);
            *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
            v9 = v9 + 1;
        } while (v9 < (uint32_t)v8);
    }
    a1->f0x28_16 = v8;
    sub_1453b9760(a1, v1, v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 24); return;
}
