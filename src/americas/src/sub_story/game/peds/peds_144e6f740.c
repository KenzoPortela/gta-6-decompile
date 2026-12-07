#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6f740.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"

uint64_t sub_144e6f740(struct s_144e6f740_0 *a1, uint16_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = (uint32_t)sub_144e6f780(v1, *(uint16_u *)(a1->f0x8_64 + 26), a2);
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(uint32_u *)(v1 + ((uint64_t)v2 << 3) + 4) + a1->f0x18_64;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_144e6f780(void *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffff;
    }
    v1 = 0;
    while (*(uint16_u *)(a1 + (v1 << 3)) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffff;
        }
    }
    return v1;
}
