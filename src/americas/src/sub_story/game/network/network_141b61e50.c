#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b61e50.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/network/network_141910ed0.h"

uint64_t sub_141b61e50(uint32_t a1)
{
    uint16_t v1;
    struct s_141b61e50_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 49) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe000;
        v3 = v2->f0x310_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 392);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x318_64);
        }
    }
    return v1;
}
