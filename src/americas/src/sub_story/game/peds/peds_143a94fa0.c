#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a94fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a94fe0_0 *sub_143a94fa0(void)
{
    struct s_143a94fe0_0 *v1;

    v1 = (struct s_143a94fe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_143a94fe0(v1);
    }
    return v1;
}

void sub_143a94fd0(uint64_t a1, struct s_143a94fe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a94fe0(a2); return;
}

struct s_143a94fe0_0 *sub_143a94fe0(struct s_143a94fe0_0 *a1)
{
    a1->f0x0_64 = 0x3f4ccccd3e4ccccd;
    a1->f0x8_64 = 0x340400000;
    a1->f0x10_32 = 4;
    *(uint64_u *)((void *)a1 + 20) = 0x427000003e19999a;
    *(uint64_u *)((void *)a1 + 28) = 0x42fa000042fa0000;
    a1->f0x24_64 = 0x40a0000043250000;
    a1->f0x2c_32 = 0x3f19999a;
    return a1;
}
