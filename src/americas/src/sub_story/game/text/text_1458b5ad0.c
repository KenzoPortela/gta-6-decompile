#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b5ad0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void sub_1458b5ad0(uint32_t a1, struct s_1458b5ad0_1 *a2)
{
    uint128_t v1;
    bool v2;

    if (sub_144db7b80(a1) != 0) {
        ((void (*)(FD_ANYARGS))sub_1458b5b20)(a1,   &v1);
        v2 = f32_unordered(as_f32((uint32_t)v1), -1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) || v2) {
            return;
        }
    }
    if (a2 == NULL) {
        return;
    }
    return;
}

void sub_1458b5b20(uint32_t a1)
{
    (void)(sub_144db7b80(a1) == 0);
    return;
}
