#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void *sub_1425f6720(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v6;
    struct s_1425f6720_32 *v3;
    uint32_t v5;
    struct s_1450cb0e0_0 *v7;

    v1 = *(uint32_u *)&g_14765b184;
    v2 = *(ptr_u *)&g_14765b188;
    v3 = a1 + 16;
    v4 = (v1 << 4) + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            sub_145302dc0((void *)v3 - 16, v3->f0x0_64);
            *(uint32_u *)((void *)v3 - 8) = v3->f0x8_32;
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_14765b184;
        v2 = *(ptr_u *)&g_14765b188;
    }
    v5 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_14765b184 = v5;
    v6 = v2 + ((uint64_t)v5 << 4);
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, v6);
    }
    *(uint64_u *)v6 = 0;
    return a1;
}
