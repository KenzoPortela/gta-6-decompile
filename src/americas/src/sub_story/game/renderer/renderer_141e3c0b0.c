#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04230.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_141e3c0b0(void)
{
    uint8_t v1, v2, v5, v7, v8, v9, v12, v14;
    uint16_t v3, v4;
    struct s_141e3c0b0_34 *v6;
    struct s_141e3c0b0_38 *v10;
    struct s_141e3c0b0_39 *v11;
    struct s_141e3c0b0_40 *v13;
    uint8_t local_90[32];
    uint8_t local_70[21];
    uint8_t local_50[21];

    v1 = *(uint8_t *)(sub_14359e9b0() + 19);
    v2 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(local_90);
    v3 = *(uint16_u *)&g_149e6f190;
    v4 = *(uint16_u *)&g_14909ebc0;
    v5 = *(uint8_t *)&g_14a9583d8;
    v6 = *(ptr_u *)&g_149e6efd0;
    *(uint8_t *)&local_90[23] = v1;
    *(uint32_u *)&local_90[24] = 0;
    *(uint32_u *)&local_90[27] = 0;
    *(uint8_t *)&local_90[31] = v2;
    *(uint64_u *)&local_90[8] = 0;
    *(uint8_t *)&local_90[22] = 4;
    *(uint8_t *)&local_90[20] = v5;
    *(uint16_u *)&local_90[16] = v3;
    *(uint16_u *)&local_90[18] = v4;
    *(uint64_u *)local_90 = *(uint64_u *)(v6->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe2 << 2)) >> 15) & 0x1ff) << 3) + 16);
    *(uint64_u *)&g_149e6f198 = sub_140b5a5d0(local_90, 1);
    sub_14140f340(local_90);
    v7 = *(uint8_t *)(sub_1415f22f0() + 19);
    v8 = *(uint8_t *)(sub_1415f2300() + 19);
    v9 = *(uint8_t *)(*(uint64_u *)&g_149188c40 + 19);
    sub_145b04230(local_90);
    v10 = *(ptr_u *)&g_149e6efd0;
    *(uint8_t *)&local_90[23] = v7;
    *(uint8_t *)&local_90[24] = v8;
    *(uint8_t *)&local_90[25] = v9;
    *(uint32_u *)&local_90[26] = 0;
    *(uint16_u *)&local_90[30] = 5120;
    *(uint64_u *)local_90 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe0 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_90[20] = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_90[16] = *(uint16_u *)&g_149e6f17a;
    *(uint16_u *)&local_90[18] = (uint16_t)sub_145eb6fe0();
    *(uint64_u *)&g_149e6f188 = sub_140b5a490(local_90);
    sub_14140f340(local_50);
    sub_145a88b10(local_50);
    v11 = *(ptr_u *)&g_149e6efd0;
    v12 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)local_50 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efe1 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_50[20] = v12;
    sub_140b5a490(local_50);
    sub_14140f340(local_70);
    sub_145a88b60(local_70);
    v13 = *(ptr_u *)&g_149e6efd0;
    v14 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)local_70 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149e6efdf << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_70[20] = v14;
    sub_140b5a490(local_70);
    return;
}
