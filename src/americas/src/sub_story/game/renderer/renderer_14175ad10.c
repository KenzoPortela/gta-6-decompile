#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ad10.h"

void sub_14175ad10(uint64_t a1, struct s_14175ad20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14175ad20(a2); return;
}

struct s_14175ad20_0 *sub_14175ad20(struct s_14175ad20_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x2c_32 = 0x10000ff;
    a1->f0x30_16 = 0;
    a1->f0x32_8 = 0;
    a1->f0x24_64 = 0x42c80000bf800000;
    return a1;
}
