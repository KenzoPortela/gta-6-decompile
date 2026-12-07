#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/control/control_1426c54e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_145245880(struct s_145245880_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x28_8 & 2) != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   == 0), 1)) {
            return 1;
        }
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 880);
    if (v1 == (uint64_t)sub_14503f490) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   == 0 || a1->f0x98_8 != 0), 1)) {
        return 1;
    }
    return 369;
}
