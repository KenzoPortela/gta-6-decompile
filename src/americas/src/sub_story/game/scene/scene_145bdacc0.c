#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdacc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/animation/animation_1411018c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"

void sub_145bdacc0(void)
{
    *(uint64_u *)&g_149ab3970 = sub_141adcc20(&g_149ab39e0, 0);
    sub_145bdacf0(); return;
}

void sub_145bdacf0(void)
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_145bdacf0_32 *v4;
    uint64_t v5, v7;
    struct s_145bdacf0_33 *v6;
    struct s_145bdacf0_34 *v8;
    uint8_t local_60[32];
    uint8_t local_40[27];

    sub_14140f340(local_60);
    v1 = *(uint16_u *)&g_149ab3998;
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_60[8] = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)&local_60[23] = 0;
    *(uint8_t *)&local_60[31] = 20;
    *(uint16_u *)&local_60[18] = v1;
    *(uint8_t *)&local_60[20] = v3;
    *(uint16_u *)&local_60[16] = v2;
    ((struct s_141101930_0 * (*)(FD_ANYARGS))sub_141101930)(local_40, __noarg, (uint8_t)v1);
    v4 = *(ptr_u *)&g_149ab3970;
    *(uint64_u *)local_60 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)*(uint8_t *)&local_40[24] << 2)) >> 15) & 0x1ff) << 3));
    v5 = sub_140b5a5d0(local_60, 1);
    v6 = *(ptr_u *)&g_149ab3970;
    *(uint64_u *)&g_149ab3980 = v5;
    *(uint64_u *)local_60 = *(uint64_u *)(v6->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&local_40[25] << 2)) >> 15) & 0x1ff) << 3));
    v7 = sub_140b5a5d0(local_60, 1);
    v8 = *(ptr_u *)&g_149ab3970;
    *(uint64_u *)&g_149ab3988 = v7;
    *(uint64_u *)local_60 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&local_40[26] << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149ab3990 = sub_140b5a5d0(local_60, 1);
    return;
}
