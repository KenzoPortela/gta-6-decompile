#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140234180.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/peds/peds_145f35c40.h"

uint64_t sub_140234180(struct s_140234180_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_140234180_32 *v2;
    uint16_t v3, v5, v6;
    void *v4;

    v1 = a1->f0x0_64;
    v2 = (struct s_140234180_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35c40) {
        return ((fn_t)v1)(v2, a2, a3);
    }
    *(uint16_u *)(v2->f0x20_64 + ((uint64_t)v2->f0x46_16 << 1)) = 0;
    v3 = v2->f0x46_16;
    v4 = (void *)v2->f0x10_64;
    v5 = *(uint16_u *)(v4 + ((uint64_t)v3 << 1));
    v6 = v3 + 1;
    v2->f0x46_16 = v6;
    *(uint16_u *)(v4 + ((uint64_t)v6 << 1)) = v5 + (uint16_t)a2;
    return sub_1450ee930(v2->f0x38_64, (uint16_t)a3, (uint16_t)a2);
}
