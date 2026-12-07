#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420f76b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140165c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5580.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/system/system_1453f62d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509c60.h"

void sub_1420f76b0(void)
{
    struct s_1420f76b0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1420f76b0_33 *v4, *v8;
    uint16_t v6;
    void *v7;
    int32_t v9;
    uint8_t local_88[16];
    uint8_t local_70[18];

    memset(g_149e2dea0, 0, 264);
    sub_145271bd0(&g_149e2dfa8, 0x2d435b70);
    v1 = (struct s_1420f76b0_32 *)sub_144ddb100(0);
    *(ptr_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = 0xe900000000;
    *(uint16_u *)&local_70[16] = 256;
    v2 = sub_145171ae0(v1->f0x58_64, v1->f0x60_16);
    for (;;) {
        v3 = sub_145171a20(local_70);
        if ((uint32_t)v3 >= (uint32_t)v2) break;
        *(uint128_t *)local_88 = 0;
        if ((uint8_t)sub_1402a5580(sub_144ddb100(0), (uint32_t)v3, local_88) == 0) continue;
        v4 = *(ptr_u *)local_88;
        v5 = sub_144dd33e0(v4, *(uint64_u *)&local_88[8], 233, 0);
        v6 = *(uint16_u *)&g_146d9e664;
        v7 = *(ptr_u *)&g_146d9e648;
        v8 = (uint8_t)v5 == 0 ? NULL : v4;
        v9 = (uint32_t)sub_145509c60(v7, v6, sub_1453f62d0(v7, v6, v8->f0x4_32, 0));
        if (v9 >= 0) {
            *(ptr_u *)(g_149e2dea0 + ((uint64_t)(uint32_t)v9 << 3)) = v8;
        }
    }
    return;
}
