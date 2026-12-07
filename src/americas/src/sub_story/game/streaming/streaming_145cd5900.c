#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

uint64_t sub_145cd5900(struct s_145cd5900_0 *a1)
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_145cd5900_32 *v4;
    uint64_t v5;
    uint8_t local_30[32];

    sub_14140f340(local_30);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_30[8] = 0;
    *(uint16_u *)&local_30[18] = v1;
    *(uint8_t *)&local_30[20] = v3;
    *(uint16_u *)&local_30[16] = v2;
    *(uint16_u *)&local_30[22] = 2564;
    *(uint64_u *)&local_30[24] = 0;
    v4 = (struct s_145cd5900_32 *)a1->f0x0_64;
    *(uint64_u *)local_30 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3));
    v5 = sub_141ae32a0(local_30);
    a1->f0x10_64 = v5;
    return v5;
}
