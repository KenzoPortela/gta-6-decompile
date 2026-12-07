#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555e340.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_14555e340(uint64_t a1)
{
    void *v1, *v5;
    struct s_14555e340_32 *v2;
    uint64_t v3, v4;
    uint32_t v6;
    uint64_t local_18;

    sub_14156c220(&g_1475e7378, &local_18, a1, 1);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1475e7378;
    *(ptr_u *)&g_1475e74e0 = v2;
    *(ptr_u *)&g_1475e74e8 = v1;
    *(uint64_u *)&g_1475e74f0 = 0;
    v3 = v2->f0x30_64;
    v4 = (a1 - 1) * v3 + (uint64_t)v1;
    if ((uint64_t)v1 < v4) {
        v5 = v1 + v3;
        v6 = 1;
        for (;;) {
            *(uint32_u *)v1 = v6;
            if ((uint64_t)v5 < v4) {
                v6 = v6 + 1;
                v1 = v5;
                v5 = v5 + v3;
            } else {
                v1 = v5;
                break;
            }
        }
    }
    *(uint32_u *)v1 = 0xffffffff;
    return;
}
