#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd75c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde720.h"

void sub_145cd75c0(void)
{
    uint8_t v1;
    struct s_145cd75c0_32 *v2;
    uint64_t v3, v4;
    struct s_145cd75c0_33 *v5;
    uint8_t local_30[32];

    sub_14140f340(local_30);
    v1 = *(uint8_t *)&g_147bb4894;
    v2 = *(ptr_u *)&g_147bb4880;
    v3 = *(uint8_t *)&g_1469483c3;
    *(uint32_u *)&local_30[16] = *(uint32_u *)&g_147bb4890;
    *(uint8_t *)&local_30[20] = v1;
    *(uint64_u *)&local_30[24] = 0;
    *(uint16_u *)&local_30[22] = 0x3d04;
    *(uint64_u *)local_30 = *(uint64_u *)(v2->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v2->f0xc68_64 + (v3 << 2)) >> 15) & 0x1ff) << 3));
    v4 = sub_141ae32a0(local_30);
    v5 = *(ptr_u *)&g_147bb4880;
    *(uint64_u *)&g_147bb48a0 = v4;
    *(uint64_u *)local_30 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c3 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_147bb48a8 = sub_141ae32a0(local_30);
    return;
}
