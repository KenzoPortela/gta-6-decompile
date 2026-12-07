#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5da20.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1ff0.h"

void sub_145d5da20(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab64;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab64 = v1 - 1;
    } else {
        v2 = sub_144f97130(2368);
        v3 = *(uint32_u *)&g_148d53b7c;
        if (v3 == *(uint32_u *)&g_148d53b78) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d53b78, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d53b7c;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d53b80;
        *(uint32_u *)&g_148d53b7c = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}
