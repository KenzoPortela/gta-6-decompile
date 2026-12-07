#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba5ba0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"

uint64_t sub_145ba5ba0(uint32_t a1)
{
    return sub_145ba5bb0(a1);
}

uint64_t sub_145ba5bb0(uint32_t a1)
{
    uint16_t v1;
    struct s_145ba5bb0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 58) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x3a0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 464);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x3a8_64);
        }
    }
    return v1;
}
