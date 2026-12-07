#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f11e40.h"

uint64_t sub_144f11e40(void *a1, uint32_t a2)
{
    struct s_144f11e40_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x29730_32;
    v3 = v1->f0x29734_32;
    for (;;) {
        if ((uint32_t)v3 == v2) break;
        v4 = atomic_cas32((uint64_t)&v1->f0x29734_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 == v4) {
            v3 = (uint32_t)v6;
            *(uint32_u *)(v1->f0x29738_64 + (v3 << 2)) = a2;
            break;
        }
        v3 = v6;
    }
    return v3;
}
