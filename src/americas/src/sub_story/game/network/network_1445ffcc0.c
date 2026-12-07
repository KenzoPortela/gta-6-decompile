#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ffcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1445ffd00_0 *sub_1445ffcc0(void)
{
    struct s_1445ffd00_0 *v1;

    v1 = (struct s_1445ffd00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_1445ffd00(v1);
    }
    return v1;
}

void sub_1445ffcf0(uint64_t a1, struct s_1445ffd00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445ffd00(a2); return;
}

struct s_1445ffd00_0 *sub_1445ffd00(struct s_1445ffd00_0 *a1)
{
    a1->f0x0_64 = 1;
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 12) = 0x4479c000;
    *(uint64_u *)((void *)a1 + 20) = 0xbf80000000000000;
    a1->f0x1c_64 = 0x3fca3d71bf800000;
    a1->f0x24_32 = 0;
    a1->f0x28_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
