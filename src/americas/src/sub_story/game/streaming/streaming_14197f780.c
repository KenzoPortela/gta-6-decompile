#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f780.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f7f0.h"

void sub_14197f780(uint64_t a1, struct s_14197f790_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14197f790(a2); return;
}

struct s_14197f790_0 *sub_14197f790(struct s_14197f790_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xbf80000000000000;
    a1->f0x18_8 = 255;
    sub_14197f7f0((void *)a1 + 32);
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint128_u *)((void *)a1 + 92) = 0;
    a1->f0x6c_32 = 0xbf800000;
    a1->f0x70_8 = 0;
    return a1;
}
