#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdaf40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd58a0.h"

void *sub_145bdaf40(struct s_145bdaf40_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141dd58a0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint32_u *)v4 = 0;
    *(uint64_u *)(v4 + 8) = 0;
    *(uint32_u *)(v4 + 16) = 0;
    return v4;
}
