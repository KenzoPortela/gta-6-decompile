#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct s_145ed0990_0 *sub_145ed0990(struct s_145ed0990_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;
    struct s_1450cb0e0_0 *v5;

    v1 = *(ptr_u *)&g_147efe968;
    v2 = *(uint32_u *)&g_147efe964 - 1;
    v3 = v2 * 48 + (uint64_t)v1;
    if (v3 != (uint64_t)a1) {
        *(uint128_t *)a1 = *(uint128_t *)v3;
        sub_145302dc0((void *)a1 + 16, *(uint64_u *)(v3 + 16));
        a1->f0x20_32 = *(uint32_u *)(v3 + 32);
        a1->f0x18_64 = *(uint64_u *)(v3 + 24);
        v2 = *(uint32_u *)&g_147efe964 - 1;
        v1 = *(ptr_u *)&g_147efe968;
    }
    *(uint32_u *)&g_147efe964 = v2;
    v4 = v1 + v2 * 48 + 16;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, v4);
    }
    *(uint64_u *)v4 = 0;
    return a1;
}
