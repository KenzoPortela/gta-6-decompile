#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/stats/stats_142d2f4d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_142d2f340(void *a1)
{
    uint128_t v1;
    struct s_142d2f340_32 *v2;
    uint32_t v3, v4, v5;
    void *v6, *v7, *v8;
    uint8_t local_58[32];
    uint8_t local_30[32];

    *(uint32_u *)local_58 = *(uint32_u *)a1;
    v1 = *(uint128_t *)(a1 + 16);
    *(ptr_u *)local_30 = local_58;
    *(ptr_u *)&local_30[8] = (void *)sub_142d2f4d0;
    *(ptr_u *)&local_30[16] = (void *)sub_142d2f420;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[16] = v1;
    v2 = (struct s_142d2f340_32 *)sub_1402e5b80(4, local_30);
    v3 = *(uint32_u *)a1;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v4 * v2->f0x8_32;
        v2 = (struct s_142d2f340_32 *)sub_144e63d10(*(uint32_u *)(v7 + 156));
        if (v2 != NULL) {
            v2 = (struct s_142d2f340_32 *)sub_141cc8640(v2, 10.0f, 1, 0, 0);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v8 = v7 + 236;
                *(uint8_t *)v8 = *(uint8_t *)v8 | 0x40;
            }
        }
    }
    return (uint64_t)v2;
}
