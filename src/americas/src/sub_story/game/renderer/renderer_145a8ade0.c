#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ade0.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a8ae10_0 *sub_145a8ade0(void)
{
    struct s_145a8ae10_0 *v1;

    v1 = (struct s_145a8ae10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1776, 16);
    if (v1 != NULL) {
        sub_145a8ae10(v1);
    }
    return v1;
}

struct s_145a8ae10_0 *sub_145a8ae10(struct s_145a8ae10_0 *a1)
{
    sub_14170d0e0(a1);
    a1->f0x6e0_32 = 0;
    return a1;
}
