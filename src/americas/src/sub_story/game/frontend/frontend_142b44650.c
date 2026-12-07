#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b44690_0 *sub_142b44650(void)
{
    struct s_142b44690_0 *v1;

    v1 = (struct s_142b44690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 4);
    if (v1 != NULL) {
        sub_142b44690(v1);
    }
    return v1;
}

void sub_142b44680(uint64_t a1, struct s_142b44690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b44690(a2); return;
}

struct s_142b44690_0 *sub_142b44690(struct s_142b44690_0 *a1)
{
    v256_t v1;

    a1->f0x0_16 = 1;
    v1 = *(v256_t *)&g_146165d00;
    a1->f0x4_64 = 0x3e83f800000;
    a1->f0xc_32 = 0x3e000000;
    a1->f0x18_64 = 0x101003dcccccd;
    *(uint64_u *)((void *)a1 + 32) = 0x3fa000003fa00000;
    *(uint64_u *)((void *)a1 + 40) = 0x404000003fc00000;
    a1->f0x30_64 = 0x3e19999a3fc00000;
    a1->f0x38_8 = 1;
    a1->f0x3c_32 = 0x40400000;
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(v256_u *)((void *)a1 + 88) = v1;
    a1->f0x78_32 = 0x43520000;
    a1->f0x7c_8 = 0;
    a1->f0x10_64 = 0xb7346b4f03b66405;
    return a1;
}
