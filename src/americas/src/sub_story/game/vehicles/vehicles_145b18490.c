#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18490.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/task/ai_1407edfd0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"

void sub_145b18490(void)
{
    uint32_t v1;
    struct s_1425eed50_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1476b84f0;
    *(uint8_t *)&g_147b9a7c8 = 1;
    if (v1 != 0) {
        v2 = (struct s_1425eed50_0 *)&g_1476b54b0;
        v3 = 0;
        do {
            sub_145b184e0(v2);
            v3 = v3 + 1;
            v2 = (void *)v2 + 3392;
        } while (v3 < *(uint32_u *)&g_1476b84f0);
    }
    return;
}

void sub_145b184e0(struct s_1425eed50_0 *a1)
{
    sub_141d4f440(a1, 0, 129, 16, 2, 8);
    return;
}
