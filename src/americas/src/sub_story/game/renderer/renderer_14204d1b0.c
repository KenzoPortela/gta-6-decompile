#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d1b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14204d1b0(struct s_14204d1b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    v2 = (v1 & 0xfff80000) | (a2 & 0x7ffff);
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    a1->f0x38_32 = v2;
    sub_1450b6bd0(a1); return;
}
