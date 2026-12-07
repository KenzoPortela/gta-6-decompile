#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba5970.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a170.h"

void *sub_145ba5970(void *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 != *(uint32_u *)&g_149e25430) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ba59e0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149e25434;
    }
    v4 = *(ptr_u *)&g_149e25438;
    *(uint32_u *)&g_149e25434 = v2 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v2 << 4);
    if (v4 != NULL) {
        v6 = *(uint32_u *)a1;
        *(uint32_u *)(v5 + 8) = 0;
        *(uint32_u *)(v5 + 12) = v6;
    }
    return v5;
}

void sub_145ba59e0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_149e25434;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_149e25438, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_149e25438;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e25438 = v1;
    *(uint32_u *)&g_149e25430 = a1;
    return;
}
