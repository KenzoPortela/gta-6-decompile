#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14536a4d0.h"
#include "americas/src/sub_story/game/task/ai_1406994c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_14536a4d0(void *a1, struct s_1406994c0_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 == (uint64_t)sub_144e89130) {
        return;
    }
    if (v1 != (uint64_t)sub_1406994c0) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_1406994c0(a2); return;
}
