#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9a8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_143983810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_145d9a8a0(void)
{
    uint32_t v1, v3;
    struct s_140869270_0 *v2;
    uint64_t v4;
    void *v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v2 = (struct s_140869270_0 *)sub_144f97130(96);
    if (v2 != NULL) {
        sub_140869270(v2, (v1 + 3) & 0xfffffffc, 0, 1);
    }
    v3 = *(uint32_u *)&g_149098f74;
    *(ptr_u *)&g_14ab72e08 = v2;
    if (v3 != *(uint32_u *)&g_149098f70) {
        v4 = v3;
    } else {
        sub_14571fe80(&g_149098f70, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = *(uint32_u *)&g_149098f74;
    }
    v5 = *(ptr_u *)&g_149098f78;
    *(uint32_u *)&g_149098f74 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = 0x78e49962;
    return;
}
