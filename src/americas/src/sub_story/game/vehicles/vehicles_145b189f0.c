#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b189f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"

void sub_145b189f0(void)
{
    uint16_t v1, v2, v3;
    uint8_t v4, v9, v12;
    struct s_145b189f0_32 *v5;
    uint64_t v6, v7, v11, v14;
    struct s_145b189f0_33 *v8;
    struct s_145b189f0_34 *v10;
    struct s_145b189f0_35 *v13;
    uint8_t local_48[32];

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_1484a35a0;
    v3 = *(uint16_u *)&g_149188c68;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147b9a7cc = v1;
    *(uint16_u *)&g_147b9a7f0 = v1;
    *(uint16_u *)&g_147b9a7f2 = v2;
    *(uint8_t *)&g_147b9a7f4 = v4;
    *(uint8_t *)&g_147b9a7f5 = 0;
    *(uint16_u *)&g_147b9a7f6 = v1;
    *(uint16_u *)&g_147b9a7ce = v3;
    *(uint8_t *)&g_147b9a7d0 = v4;
    *(uint16_u *)&g_147b9a7f8 = v3;
    *(uint8_t *)&g_147b9a7fa = v4;
    *(uint8_t *)&g_147b9a7d1 = 0;
    *(uint8_t *)&g_147b9a7fb = 0;
    ((struct s_14140f340_0 * (*)(FD_ANYARGS))sub_14140f340)(local_48, (uint8_t)v2);
    v5 = *(ptr_u *)&g_147b9a818;
    v6 = *(uint8_t *)&g_1469483c0;
    *(uint32_u *)&local_48[16] = *(uint32_u *)&g_147b9a7cc;
    *(uint8_t *)&local_48[20] = v4;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 55;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)local_48 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + (v6 << 2)) >> 15) & 0x1ff) << 3));
    v7 = sub_141ae32a0(local_48);
    v8 = *(ptr_u *)&g_147b9a818;
    *(uint64_u *)&g_147b9a7e0 = v7;
    *(uint64_u *)local_48 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c0 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_147b9a7e8 = sub_141ae32a0(local_48);
    sub_14140f340(local_48);
    v9 = *(uint8_t *)&g_147b9a7f4;
    v10 = *(ptr_u *)&g_147b9a818;
    v11 = *(uint8_t *)&g_1469483c1;
    *(uint32_u *)&local_48[16] = *(uint32_u *)&g_147b9a7f0;
    *(uint8_t *)&local_48[20] = v9;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 55;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)local_48 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_147b9a800 = sub_141ae32a0(local_48);
    sub_14140f340(local_48);
    v12 = *(uint8_t *)&g_147b9a7fa;
    v13 = *(ptr_u *)&g_147b9a818;
    v14 = *(uint8_t *)&g_1469483c1;
    *(uint32_u *)&local_48[16] = *(uint32_u *)&g_147b9a7f6;
    *(uint8_t *)&local_48[20] = v12;
    *(uint64_u *)&local_48[23] = 0;
    *(uint8_t *)&local_48[31] = 55;
    *(uint8_t *)&local_48[22] = 4;
    *(uint64_u *)local_48 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_147b9a808 = sub_141ae32a0(local_48);
    return;
}
