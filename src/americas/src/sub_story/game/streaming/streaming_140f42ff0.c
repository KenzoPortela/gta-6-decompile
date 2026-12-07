#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f42ff0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3230.h"
#include "americas/src/sub_story/game/peds/peds_1451a3290.h"

void sub_140f42ff0(uint64_t a1, struct s_140f43000_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140f43000(a2); return;
}

struct s_140f43000_0 *sub_140f43000(struct s_140f43000_0 *a1)
{
    sub_1451a3230(a1);
    sub_1451a31f0((void *)a1 + 24);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    a1->f0x68_32 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x4e_64 = 0;
    a1->f0x70_32 = 0xffffffff;
    sub_1451a3290(a1);
    return a1;
}
