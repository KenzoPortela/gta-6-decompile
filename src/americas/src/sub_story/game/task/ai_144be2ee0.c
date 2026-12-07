#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be2ee0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void sub_144be2ee0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    struct s_144be2ee0_32 *v1;
    struct s_14127ff90_0 *v2;
    uint32_t local_5c;
    uint128_t local_58;

    local_58 = *(uint128_u *)a1;
    v1 = (struct s_144be2ee0_32 *)sub_1459284d0(&local_58);
    if (v1 != NULL) {
        v2 = (struct s_14127ff90_0 *)v1->f0x1250_64;
        if (v2 != NULL) {
            sub_144f61e80(&local_5c);
            sub_14127ff90(v2, a2, a3, a4, 1, local_5c);
        }
    }
    return;
}
