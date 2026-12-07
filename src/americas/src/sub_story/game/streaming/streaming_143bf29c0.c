#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf29c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143bf29c0(struct s_143bf29c0_0 *a1)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;

    sub_142c12900(a1);
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 103) & 0xfffffffffffffff0);
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 40);
    }
    a1->f0x28_64 = 0;
    return;
}
