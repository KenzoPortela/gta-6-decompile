#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145efb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/physics/physics_142be8a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efb0e0(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_142be8a60_0 *v6;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        *(uint32_u *)&g_1492ab2d4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_142be8a60(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
        }
        *(uint64_u *)v5 = 0;
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_1492ab2d4 = 0;
    return;
}
