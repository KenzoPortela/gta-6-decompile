#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14589d5c0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"

uint64_t sub_14589d5c0(uint32_t a1)
{
    return sub_14589d5d0(a1);
}

uint64_t sub_14589d5d0(uint32_t a1)
{
    uint16_t v1;
    struct s_14589d5d0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        v3 = v2->f0x40_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 32);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x48_64);
        }
    }
    return v1;
}
