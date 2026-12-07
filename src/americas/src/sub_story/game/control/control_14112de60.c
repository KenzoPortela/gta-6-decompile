#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112de60.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"

uint64_t sub_14112de60(uint32_t a1)
{
    uint16_t v1;
    struct s_14112de60_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 32) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x200_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 256);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x208_64);
        }
    }
    return v1;
}
