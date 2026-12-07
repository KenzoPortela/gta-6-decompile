#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dccb0_0 *sub_1428dcc40(void)
{
    struct s_1428dccb0_0 *v1;

    v1 = (struct s_1428dccb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1428dccb0(v1);
    }
    return v1;
}

void sub_1428dcc70(uint64_t a1, struct s_1428dccb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428dccb0(a2); return;
}

uint64_t sub_1428dcc80(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 32);
    return sub_1403c9020(a2 + 16);
}

struct s_1428dccb0_0 *sub_1428dccb0(struct s_1428dccb0_0 *a1)
{
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f000000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f7ae14842480000;
    a1->f0x40_64 = 0xc3d4ccccd;
    a1->f0x0_64 = 0x7530000000c8;
    a1->f0x8_32 = 4096;
    a1->f0x48_64 = 0;
    return a1;
}
