#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077080.h"
#include "americas/src/sub_story/game/renderer/renderer_14445ca30.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void sub_145077080(struct s_1450770a0_0 *a1, uint64_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_145079060(a1, a2); return;
    }
    sub_1450770a0(a1, a3); return;
}

struct s_1450770a0_0 *sub_1450770a0(struct s_1450770a0_0 *a1, float a2)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 1;
    a1->f0x0_32 = as_u32(a2);
    return a1;
}
