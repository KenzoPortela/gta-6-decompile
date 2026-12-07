#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337e130.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"

int32_t sub_14337e130(void *a1, uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_b8[112];

    v1 = *(uint128_t *)a1;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[20] = 0;
    *(uint64_u *)&local_b8[88] = 0;
    v2 = sub_140003300(0xca1d58f8);
    *(uint8_t *)local_b8 = 0;
    *(uint128_t *)&local_b8[96] = v1;
    *(uint32_u *)&local_b8[16] = a2;
    *(uint32_u *)&local_b8[32] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    *(uint32_u *)&local_b8[36] = 0xffffffff;
    *(uint64_u *)&local_b8[24] = 0xc00400000000;
    *(uint64_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[48] = 0;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[80] = 0;
    return sub_1400032b0(local_b8);
}
