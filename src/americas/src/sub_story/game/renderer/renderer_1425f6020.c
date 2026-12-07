#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1425f6020(void)
{
    uint32_t v1, v4;
    struct s_1425f6020_32 *v2;
    uint64_t v3;

    sub_140004b40(&g_1487ba8c8);
    v1 = *(uint32_u *)&g_14765b054;
    if (v1 == 0) {
        *(uint32_u *)(g_1488cd824 + ((int64_t)*(int32_u *)&g_1488cd820 << 2)) = *(uint32_u *)&g_1488cd814;
        sub_144d9dab0(&g_1487ba8c8); return;
    }
    v2 = *(ptr_u *)&g_14765b058;
    v3 = (uint64_t)v1 * 992 + (uint64_t)v2;
    do {
        v4 = v2->f0x3d0_32;
        if (v4 != -1) {
            sub_140228860(v2, *(uint32_u *)(*(uint64_u *)&g_14765a6f8 + ((uint64_t)v4 << 3) + 4));
            if (*(int32_u *)&g_1488cd814 > 383) break;
        }
        v2 = (void *)v2 + 992;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)(g_1488cd824 + ((int64_t)*(int32_u *)&g_1488cd820 << 2)) = *(uint32_u *)&g_1488cd814;
    sub_144d9dab0(&g_1487ba8c8); return;
}
