#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807050.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/network/network_1407df480.h"

uint64_t sub_145807050(uint32_t a1)
{
    return sub_145807060(a1);
}

uint64_t sub_145807060(uint32_t a1)
{
    uint16_t v1;
    struct s_145807060_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        v3 = v2->f0x190_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 200);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x198_64);
        }
    }
    return v1;
}
