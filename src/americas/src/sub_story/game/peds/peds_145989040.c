#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145989040.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void *sub_145989040(void *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t v5;

    v1 = *(uint32_u *)&g_1499a9fa4;
    v2 = *(ptr_u *)&g_1499a9fa8;
    v3 = v2 + v1 * 12;
    if ((uint64_t)a1 + 12 != (uint64_t)v3) {
        v4 = a1 + 20;
        for (;;) {
            *(uint64_u *)(v4 - 20) = *(uint64_u *)(v4 - 8);
            sub_144fefc00(v4 - 12, v4);
            if ((uint64_t)v4 + 4 != (uint64_t)v3) {
                v4 = v4 + 12;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&g_1499a9fa4;
        v2 = *(ptr_u *)&g_1499a9fa8;
    }
    v5 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1499a9fa4 = v5;
    sub_144fefc30(v2 + (uint64_t)v5 * 12 + 8);
    return a1;
}
