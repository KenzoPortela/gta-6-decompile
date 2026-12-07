#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad50a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad50e0_0 *sub_144ad50a0(void)
{
    struct s_144ad50e0_0 *v1;

    v1 = (struct s_144ad50e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_144ad50e0(v1);
    }
    return v1;
}

void sub_144ad50d0(uint64_t a1, struct s_144ad50e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ad50e0(a2); return;
}

struct s_144ad50e0_0 *sub_144ad50e0(struct s_144ad50e0_0 *a1)
{
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x0_8 = 0;
    return a1;
}
