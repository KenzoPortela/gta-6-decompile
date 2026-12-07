#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592fbe0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14592fc10_0 *sub_14592fbe0(void)
{
    struct s_14592fc10_0 *v1;

    v1 = (struct s_14592fc10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_14592fc10(v1);
    }
    return v1;
}

struct s_14592fc10_0 *sub_14592fc10(struct s_14592fc10_0 *a1)
{
    *(uint64_u *)a1 = 0xbf80000000000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x10_32 = 0;
    return a1;
}
