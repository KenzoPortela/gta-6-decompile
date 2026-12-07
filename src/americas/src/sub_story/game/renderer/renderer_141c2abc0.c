#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abc0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"

void sub_141c2abc0(struct s_141c2abc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x1a4_32 != 15), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((void *)a1 + (uint64_t)a3 * 24 + 440);
    }
    *(uint32_u *)a2 = v1;
    return;
}
