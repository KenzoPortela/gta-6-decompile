#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145874380.h"
#include "americas/src/sub_story/game/audio/audio_141b76d40.h"

struct s_145874380_0 *sub_145874380(struct s_145874380_0 *a1, uint128_t a2)
{
    v256_t v1;
    uint128_t v2;

    v1 = *(v256_t *)&g_146167900;
    v2 = v_eq32x4(a2, a2);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0x79301c77;
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 40) = v2;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_64 = 0xbf80000000000000;
    *(uint128_u *)((void *)a1 + 68) = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_64 = 0x79301c77bf800000;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xd0_32 = 0x79301c77;
    *(v256_u *)((void *)a1 + 212) = v256(0, 0, 0, 0);
    a1->f0xf4_32 = 0;
    *(v256_u *)((void *)a1 + 248) = v1;
    a1->f0x118_32 = 0;
    *(uint128_t *)((void *)a1 + 288) = 0;
    a1->f0x130_32 = 0x79301c77;
    *(uint128_u *)((void *)a1 + 312) = 0;
    a1->f0x158_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 328) = v2;
    a1->f0x15c_64 = 0xbf80000000000000;
    a1->f0x174_32 = 0;
    *(uint128_u *)((void *)a1 + 356) = 0;
    a1->f0x178_64 = 0x79301c77bf800000;
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 416) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    a1->f0x1f0_32 = 0x79301c77;
    a1->f0x214_32 = 0;
    *(v256_u *)((void *)a1 + 500) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 536) = v1;
    a1->f0x238_32 = 0;
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 592) = v256(0, 0, 0, 0);
    a1->f0x270_32 = 0xffffffff;
    a1->f0x280_32 = 0;
    a1->f0x27b_32 = 0;
    a1->f0x274_64 = 0;
    a1->f0x284_32 = 0xffffffff;
    return a1;
}
