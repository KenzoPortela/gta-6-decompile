#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418efa80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418efab0_0 *sub_1418efa80(void)
{
    struct s_1418efab0_0 *v1;

    v1 = (struct s_1418efab0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1418efab0(v1);
    }
    return v1;
}

struct s_1418efab0_0 *sub_1418efab0(struct s_1418efab0_0 *a1)
{
    a1->f0x0_64 = 0x271000000000;
    a1->f0x8_16 = 0;
    return a1;
}
