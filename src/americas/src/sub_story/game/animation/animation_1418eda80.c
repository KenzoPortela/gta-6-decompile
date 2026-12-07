#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418eda80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418edab0_0 *sub_1418eda80(void)
{
    struct s_1418edab0_0 *v1;

    v1 = (struct s_1418edab0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        sub_1418edab0(v1);
    }
    return v1;
}

struct s_1418edab0_0 *sub_1418edab0(struct s_1418edab0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    sub_14002fc20((void *)a1 + 32);
    *(uint128_t *)((void *)a1 + 128) = 0;
    sub_1418edaf0(a1);
    return a1;
}

void sub_1418edaf0(struct s_1418edaf0_0 *a1)
{
    sub_140c1b970(a1, 0);
    a1->f0x8_16 = 0;
    a1->f0xa_8 = 0;
    a1->f0x18_16 = 0;
    return;
}
