#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dda20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dda60_0 *sub_1428dda20(void)
{
    struct s_1428dda60_0 *v1;

    v1 = (struct s_1428dda60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 4);
    if (v1 != NULL) {
        sub_1428dda60(v1);
    }
    return v1;
}

void sub_1428dda50(uint64_t a1, struct s_1428dda60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428dda60(a2); return;
}

struct s_1428dda60_0 *sub_1428dda60(struct s_1428dda60_0 *a1)
{
    v256_t v1;

    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x3f8000003f000000;
    v1 = *(v256_t *)&g_146163180;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    *(v256_u *)((void *)a1 + 28) = v1;
    a1->f0x3c_8 = 0;
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x58_64 = 0x3dcccccd3dcccccd;
    return a1;
}
