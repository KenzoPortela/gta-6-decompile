#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50e30_0 *sub_143e50df0(void)
{
    struct s_143e50e30_0 *v1;

    v1 = (struct s_143e50e30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_143e50e30(v1);
    }
    return v1;
}

void sub_143e50e20(uint64_t a1, struct s_143e50e30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50e30(a2); return;
}

struct s_143e50e30_0 *sub_143e50e30(struct s_143e50e30_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x14_64 = 0x3e800000bf800000;
    a1->f0x1c_32 = 0;
    a1->f0x20_8 = 0;
    return a1;
}
