#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143453ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1950.h"

uint64_t sub_143453ad0(struct s_143453ad0_0 *a1)
{
    uint64_t v1;
    uint8_t local_78[107];

    v1 = a1->f0x0_64;
    *(uint8_t *)&local_78[106] = 0;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
    *(uint128_t *)&local_78[32] = 0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x3f80000000000000;
    *(uint16_u *)&local_78[104] = 0;
    *(uint32_u *)&local_78[20] = 0xffffffff;
    *(uint64_u *)&local_78[96] = 0;
    *(uint32_u *)&local_78[16] = (int16_t)a1->f0x8_16;
    return sub_1412854e0(a1->f0x10_64, local_78);
}
