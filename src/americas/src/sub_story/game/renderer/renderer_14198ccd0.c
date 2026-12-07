#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe670.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce60.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce70.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce90.h"

void sub_14198ccd0(uint64_t a1, struct s_14198cce0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14198cce0(a2); return;
}

struct s_14198cce0_0 *sub_14198cce0(struct s_14198cce0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    sub_140e067c0((void *)a1 + 96);
    sub_140c3f6a0((void *)a1 + 128);
    sub_140c3f6a0((void *)a1 + 130);
    sub_140c3f6a0((void *)a1 + 132);
    sub_140c3f6a0((void *)a1 + 134);
    a1->f0x88_32 = 0;
    sub_140c3f6a0((void *)a1 + 140);
    sub_140c3f6a0((void *)a1 + 142);
    sub_140c3f6a0((void *)a1 + 144);
    sub_140c3f6a0((void *)a1 + 146);
    a1->f0x94_32 = 0;
    sub_140e067c0((void *)a1 + 152);
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc8_64 = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 208) = 0;
    a1->f0xe0_64 = 0x412000003f800000;
    *(uint128_u *)((void *)a1 + 232) = 0;
    a1->f0xf8_32 = 0;
    sub_140e067c0((void *)a1 + 256);
    *(uint64_u *)((void *)a1 + 288) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 296) = 0x4316000000000000;
    a1->f0x130_64 = 0x3f8000003f800000;
    sub_14198ce90((void *)a1 + 320);
    a1->f0x1c0_32 = 0;
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    sub_140e067c0((void *)a1 + 496);
    sub_140fbe670((void *)a1 + 528);
    sub_14198ce60((void *)a1 + 540);
    sub_14198ce70((void *)a1 + 560);
    return a1;
}
