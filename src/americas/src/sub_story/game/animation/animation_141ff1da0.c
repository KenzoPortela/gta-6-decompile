#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1da0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/animation/animation_142b8f9f0.h"

void sub_141ff1da0(struct s_141ff1da0_0 *a1, uint128_t a2)
{
    struct s_142b8f9f0_0 *v1;

    v1 = (struct s_142b8f9f0_0 *)sub_140a60480(a1);
    if (v1 != NULL) {
        sub_142b8f9f0(v1, a2);
    }
    a1->f0x2c8_32 = a2;
    return;
}
