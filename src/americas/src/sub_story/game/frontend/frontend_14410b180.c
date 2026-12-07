#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32b90.h"

uint64_t sub_14410b180(struct s_14410b180_0 *a1)
{
    return sub_14410b190(a1->f0x9c_32);
}

uint64_t sub_14410b190(uint32_t a1)
{
    uint16_t v1;
    struct s_14410b190_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x3e0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 496);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x3e8_64);
        }
    }
    return v1;
}
