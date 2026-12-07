#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5560.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/task/ai_145a69660.h"

uint64_t sub_145cd5560(struct s_145cd5560_0 *a1)
{
    uint64_t v1, v2, v5, v8, v10, v12, v15;
    struct s_145cd5560_32 *v3, *v7, *v9, *v11, *v13;
    uint16_t v4, v14;
    uint128_t v6;
    uint8_t local_78[32];
    uint8_t local_50[32];

    v1 = sub_145a69950(0);
    v2 = *(uint64_u *)&g_147b95980;
    sub_14140f340(local_50);
    v3 = (struct s_145cd5560_32 *)a1->f0x0_64;
    v4 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_50 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 32);
    *(uint16_u *)&local_50[18] = v4;
    *(uint64_u *)&local_50[8] = v2;
    *(uint8_t *)&local_50[23] = v1;
    *(uint64_u *)&local_50[24] = 0;
    a1->f0x290_64 = sub_141ae32a0(local_50);
    v5 = sub_145a69950(1);
    v6 = *(uint128_u *)local_50;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
    *(uint128_t *)local_78 = v6;
    v7 = (struct s_145cd5560_32 *)a1->f0x0_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 40);
    *(uint8_t *)&local_78[23] = v5;
    *(uint64_u *)&local_78[24] = 0;
    a1->f0x298_64 = sub_141ae32a0(local_78);
    v8 = sub_145a69950(5);
    v9 = (struct s_145cd5560_32 *)a1->f0x0_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 64);
    *(uint8_t *)&local_78[23] = v8;
    *(uint64_u *)&local_78[24] = 0;
    a1->f0x2a0_64 = sub_141ae32a0(local_78);
    v10 = sub_145a69950(2);
    v11 = (struct s_145cd5560_32 *)a1->f0x0_64;
    *(uint64_u *)local_78 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 48);
    *(uint8_t *)&local_78[23] = v10;
    *(uint64_u *)&local_78[24] = 0;
    a1->f0x2a8_64 = sub_141ae32a0(local_78);
    v12 = sub_145a69950(3);
    v13 = (struct s_145cd5560_32 *)a1->f0x0_64;
    v14 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_78 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 56);
    *(uint16_u *)&local_78[16] = v14;
    *(uint8_t *)&local_78[23] = v12;
    *(uint64_u *)&local_78[24] = 0;
    v15 = sub_141ae32a0(local_78);
    a1->f0x2b0_64 = v15;
    return v15;
}
