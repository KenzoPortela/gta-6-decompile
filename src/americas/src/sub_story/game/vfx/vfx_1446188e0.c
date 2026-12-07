#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1446188e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144618920_0 *sub_1446188e0(void)
{
    struct s_144618920_0 *v1;

    v1 = (struct s_144618920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_144618920(v1);
    }
    return v1;
}

void sub_144618910(uint64_t a1, struct s_144618920_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144618920(a2); return;
}

struct s_144618920_0 *sub_144618920(struct s_144618920_0 *a1)
{
    a1->f0x0_64 = 6;
    a1->f0x8_32 = 0;
    return a1;
}
