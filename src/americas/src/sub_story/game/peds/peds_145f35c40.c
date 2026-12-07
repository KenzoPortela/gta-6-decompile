#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35c40.h"
#include "americas/src/sub_story/game/peds/peds_140234180.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"

uint64_t sub_145f35c40(struct s_145f35c40_0 *a1, uint16_t a2, uint16_t a3)
{
    uint16_t v1, v3, v4;
    void *v2;

    *(uint16_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x46_16 << 1)) = 0;
    v1 = a1->f0x46_16;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint16_u *)(v2 + ((uint64_t)v1 << 1));
    v4 = v1 + 1;
    a1->f0x46_16 = v4;
    *(uint16_u *)(v2 + ((uint64_t)v4 << 1)) = v3 + a2;
    return sub_1450ee930(a1->f0x38_64, a3, a2);
}
