#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419328f0.h"
#include "americas/src/sub_story/game/animation/animation_14136b480.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_1419328f0(uint32_t a1, uint32_t a2)
{
    struct s_14136b480_0 *v1;

    v1 = (struct s_14136b480_0 *)sub_1452f7180(a2);
    if (v1 == NULL) {
        return;
    }
    sub_141932920(v1, a1); return;
}

void sub_141932920(struct s_14136b480_0 *a1, uint32_t a2)
{
    (void)(sub_14136b480(a1, a2) != 0);
    return;
}
