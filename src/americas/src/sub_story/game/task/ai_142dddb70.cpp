#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dddb70.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

int8_t class_14637c050::vf60()
{
    struct s_142dddb70_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((this->f0xd0_32 & 0xfffffffd) == 0), 1)) {
        v1 = (struct s_142dddb70_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 8);
            if ((uint8_t)v2 != 0) {
                return v1->f0x94_8;
            }
        }
    }
    return 0;
}
