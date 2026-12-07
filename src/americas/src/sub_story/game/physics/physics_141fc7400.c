#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc7400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141fc7400(struct s_141fc7400_0 *a1, struct s_141fc7400_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    if (a1 == NULL) {
        return;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x18_64;
    a1->f0x18_32 = v1;
    if ((uint16_t)v1 == 0) {
        a1->f0x10_64 = 0;
    } else {
        v2 = (uint32_t)(uint16_t)v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        a1->f0x10_64 = (uint64_t)v3;
        v4 = (void *)a2->f0x10_64;
        if ((uint16_t)v1 != 1) {
            memcpy(v3, v4, v2); return;
        }
        *(uint32_u *)v3 = *(uint32_u *)v4;
    }
    return;
}
