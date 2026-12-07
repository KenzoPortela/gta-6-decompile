#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_145022ff0(void *a1, struct s_145022ff0_1 *a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_145022ff0_33 *v3;
    uint32_t v4;

    v1 = *(uint16_u *)(*(uint64_u *)(a1 + ((uint64_t)a3 << 3) + 784) + 474);
    if (v1 == 0xffff) {
        sub_144e43930(*(uint64_u *)*(uint64_u *)(a1 + 1320), a2); return;
    }
    v2 = *(uint64_u *)(a1 + 1336) + ((uint32_t)v1 << 6);
    v3 = *(ptr_u *)(*(uint64_u *)(a1 + 1320) + ((uint32_t)*(uint16_u *)(v2 + 44) << 5));
    a2->f0x4_16 = *(uint16_u *)(v2 + 62);
    a2->f0x6_16 = 0xffff;
    if (v3 == NULL) {
        a2->f0x0_32 = 0;
        return;
    }
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        a2->f0x0_32 = 1;
        return;
    }
    a2->f0x0_32 = v4;
    return;
}
