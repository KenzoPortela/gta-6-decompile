#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142223020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/scene/scene_141331700.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/script/script_1429deb90.h"

void sub_142223020(void *a1)
{
    struct s_142223020_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142223020_33 *v4;
    int64_t v6;

    if (*(uint8_t *)&g_149e257f8 == 1) {
        v1 = *(ptr_u *)&g_1498f84a0;
        v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
        if (*(uint64_u *)&g_147bc5d80 != 0) {
            v3 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
            if ((uint8_t)sub_1429df130(v3) != 0) {
                v4 = *(ptr_u *)&g_1498f84a0;
                v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
                v6 = v5;
                *(uint32_u *)(*(uint64_u *)&g_147445e70 + (v6 << 2)) = v3;
                sub_1422230c0(v5); return;
            }
        }
    }
    return;
}

void sub_1422230c0(int32_t a1)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_146845e90;
    v2 = *(uint32_u *)&g_146845e94;
    *(uint8_t *)&g_147445e78 = 1;
    *(uint32_u *)&g_146845e90 = v1 >= a1 ? a1 : v1;
    *(uint32_u *)&g_146845e94 = v2 > a1 ? v2 : a1;
    return;
}
