#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14582a630.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14582a660_0 *sub_14582a630(void)
{
    struct s_14582a660_0 *v1;

    v1 = (struct s_14582a660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_14582a660(v1);
    }
    return v1;
}

struct s_14582a660_0 *sub_14582a660(struct s_14582a660_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    return a1;
}
