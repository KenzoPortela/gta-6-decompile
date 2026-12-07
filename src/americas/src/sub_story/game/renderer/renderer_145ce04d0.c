#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04d0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412806a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"

void sub_145ce04d0(struct s_1412806a0_0 *a1)
{
    struct s_1412806a0_0 *v1;
    uint64_t v2;

    if ((uint32_t)sub_14546af90(a1) != 0) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            sub_1412806a0(v1);
            v2 = v2 + 1;
            if (v2 < (uint32_t)sub_14546af90(a1)) {
                v1 = (void *)v1 + 72;
            } else {
                break;
            }
        }
    }
    return;
}
