#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14364d8d0_0 *sub_14364d890(void)
{
    struct s_14364d8d0_0 *v1;

    v1 = (struct s_14364d8d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_14364d8d0(v1);
    }
    return v1;
}

void sub_14364d8c0(uint64_t a1, struct s_14364d8d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14364d8d0(a2); return;
}

struct s_14364d8d0_0 *sub_14364d8d0(struct s_14364d8d0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_8 = 0;
    a1->f0x30_32 = 0x3f800000;
    return a1;
}
