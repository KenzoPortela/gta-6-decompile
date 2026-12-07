#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d41650.h"
#include "americas/src/sub_story/game/physics/physics_141625780.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"

void sub_145d41650(void)
{
    int32_t v1, v5;
    uint64_t v2, v3;
    void *v4;

    *(uint64_u *)&g_148018558 = 0;
    *(uint32_u *)&g_148018560 = 0;
    *(uint32_u *)&g_148018568 = 4;
    *(uint32_u *)&g_148018570 = 3840;
    sub_1456e7c60(&g_148018558, 4, 0);
    if (*(int32_u *)&g_148018568 >= 1) {
        v1 = 0;
        do {
            v2 = sub_144d9c140(16, (int64_t)*(int32_u *)&g_148018570);
            v3 = *(uint16_u *)&g_148018560;
            v4 = *(ptr_u *)&g_148018558;
            v5 = v1 + 1;
            *(uint16_u *)&g_148018560 = v3 + 1;
            *(uint64_u *)(v4 + (v3 << 3)) = v2;
            v1 = v5;
        } while (v1 < *(int32_u *)&g_148018568);
    }
    return;
}
