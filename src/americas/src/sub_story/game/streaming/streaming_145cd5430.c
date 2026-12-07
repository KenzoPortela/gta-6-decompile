#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5430.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

uint64_t sub_145cd5430(struct s_145cd5430_0 *a1)
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_145cd5430_32 *v4, *v5;
    uint64_t v6;
    uint8_t local_58[32];

    sub_14140f340(local_58);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_58[8] = 0;
    *(uint16_u *)&local_58[18] = v1;
    *(uint8_t *)&local_58[20] = v3;
    *(uint16_u *)&local_58[16] = v2;
    *(uint8_t *)&local_58[22] = 4;
    v4 = (struct s_145cd5430_32 *)a1->f0x0_64;
    *(uint64_u *)local_58 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_58[23] = 24;
    *(uint64_u *)&local_58[24] = 0;
    a1->f0x10_64 = sub_141ae32a0(local_58);
    *(uint8_t *)&local_58[23] = 28;
    *(uint64_u *)&local_58[24] = 0;
    a1->f0x18_64 = sub_141ae32a0(local_58);
    *(uint8_t *)&local_58[23] = 26;
    *(uint64_u *)&local_58[24] = 0;
    a1->f0x20_64 = sub_141ae32a0(local_58);
    v5 = (struct s_145cd5430_32 *)a1->f0x0_64;
    *(uint64_u *)local_58 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)a1->f0x8_8 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint8_t *)&local_58[23] = 24;
    *(uint64_u *)&local_58[24] = 0;
    a1->f0x28_64 = sub_141ae32a0(local_58);
    *(uint8_t *)&local_58[23] = 28;
    *(uint64_u *)&local_58[24] = 0;
    a1->f0x30_64 = sub_141ae32a0(local_58);
    *(uint8_t *)&local_58[23] = 26;
    *(uint64_u *)&local_58[24] = 0;
    v6 = sub_141ae32a0(local_58);
    a1->f0x38_64 = v6;
    return v6;
}
