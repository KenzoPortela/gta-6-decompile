#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ea60f0.h"
#include "americas/src/sub_story/game/task/ai_141f65320.h"

void sub_145ea60f0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_141f65320(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 456), v1); return;
    }
    return;
}
