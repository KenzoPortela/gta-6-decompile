#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd48f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

uint64_t sub_145cd48f0(struct s_145cd48f0_0 *a1)
{
    uint8_t v1, v4;
    uint16_t v2, v3;
    uint64_t v5;
    uint8_t local_38[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_147b94388 + 19);
    sub_14140f340(local_38);
    v2 = *(uint16_u *)&g_149dd6f40;
    v3 = *(uint16_u *)&g_149dd6f42;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_38[8] = 0;
    *(uint16_u *)&local_38[18] = v2;
    *(uint16_u *)&local_38[16] = v3;
    *(uint8_t *)&local_38[20] = v4;
    *(uint8_t *)&local_38[22] = 4;
    *(uint8_t *)&local_38[23] = v1;
    *(uint64_u *)&local_38[24] = 0;
    sub_14175c6c0(local_38, a1->f0xb0_64, a1->f0xb8_8, 2);
    a1->f0xd8_64 = sub_141ae32a0(local_38);
    *(uint16_u *)&local_38[16] = *(uint16_u *)&g_149c3d7e8;
    sub_14175c6c0(local_38, a1->f0xb0_64, a1->f0xb8_8, 0);
    a1->f0xc8_64 = sub_141ae32a0(local_38);
    sub_14175c6c0(local_38, a1->f0xb0_64, a1->f0xb8_8, 3);
    a1->f0xe0_64 = sub_141ae32a0(local_38);
    sub_14175c6c0(local_38, a1->f0xb0_64, a1->f0xb8_8, 1);
    v5 = sub_141ae32a0(local_38);
    a1->f0xd0_64 = v5;
    return v5;
}
