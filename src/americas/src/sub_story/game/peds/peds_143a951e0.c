#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a951e0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a95220_0 *sub_143a951e0(void)
{
    struct s_143a95220_0 *v1;

    v1 = (struct s_143a95220_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_143a95220(v1);
    }
    return v1;
}

void sub_143a95210(uint64_t a1, struct s_143a95220_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a95220(a2); return;
}

struct s_143a95220_0 *sub_143a95220(struct s_143a95220_0 *a1)
{
    a1->f0x0_32 = 0x3e800000;
    sub_141aa8280((void *)a1 + 16);
    sub_141aa8280((void *)a1 + 80);
    sub_141aa8280((void *)a1 + 144);
    sub_141aa8280((void *)a1 + 208);
    a1->f0x110_32 = 0;
    a1->f0x134_64 = 0x3e80000000000000;
    a1->f0x13c_8 = 5;
    a1->f0x140_32 = 0x3f000000;
    a1->f0x144_8 = 1;
    *(uint64_u *)((void *)a1 + 328) = 0x3dcccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 336) = 0x3f0000003dcccccd;
    a1->f0x158_32 = 0x3e800000;
    a1->f0x15c_16 = 250;
    return a1;
}
