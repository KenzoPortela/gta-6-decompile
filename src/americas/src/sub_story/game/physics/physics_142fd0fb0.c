#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd0fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b296e0.h"

int32_t sub_142fd0fb0(void)
{
    int32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_147f01034;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        *(uint32_u *)&g_147f01034 = v1 + 1;
        *(uint32_u *)(g_147f01028 + ((int64_t)v1 << 2)) = 0xb6bc7538;
        v2 = *(uint32_u *)&g_147f01034;
        *(uint32_u *)&g_147f01034 = v2 + 1;
        *(uint32_u *)(g_147f01028 + ((int64_t)v2 << 2)) = 0x14acb117;
        v3 = *(uint32_u *)&g_147f01034;
        *(uint32_u *)&g_147f01034 = v3 + 1;
        *(uint32_u *)(g_147f01028 + ((int64_t)v3 << 2)) = 0x71e15fa;
    }
    v4 = *(uint32_u *)&g_147f0103c;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        *(uint32_u *)&g_147f0103c = v4 + 1;
        *(uint32_u *)(g_147f01038 + ((int64_t)v4 << 2)) = 0x88ff88ea;
    }
    return v4;
}
