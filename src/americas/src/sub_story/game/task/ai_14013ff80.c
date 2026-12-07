#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"

int8_t sub_14013ff80(struct s_144ecb080_0 *a1)
{
    return sub_14013ff90(a1);
}

int8_t sub_14013ff90(struct s_144ecb080_0 *a1)
{
    struct s_14013ffb0_0 *v1;

    v1 = (struct s_14013ffb0_0 *)sub_144ecb080(a1);
    return sub_14013ffb0(v1);
}

int8_t sub_14013ffb0(struct s_14013ffb0_0 *a1)
{
    if (a1 != NULL && a1->f0x74_32 != 0) {
        return 3;
    }
    return 1;
}
