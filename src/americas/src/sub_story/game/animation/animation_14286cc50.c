#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14286cc50.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"

void sub_14286cc50(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 100;
    if ((uint8_t)sub_14014e6e0(v1, 0) == 0) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
    }
    return;
}
