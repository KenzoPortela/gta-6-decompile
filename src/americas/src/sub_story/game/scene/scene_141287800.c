#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287800.h"

int32_t sub_141287800(struct s_141287810_0 *a1, uint32_t a2)
{
    return sub_141287810(a1, a2);
}

int32_t sub_141287810(struct s_141287810_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a2 != 0x3ae81bdf)), 1)) {
        v1 = 1;
    } else {
        if (a2 != 0x2d1c4d8d) {
            return 1;
        }
        v1 = 0;
    }
    a1->f0x700_32 = v1;
    return v1;
}
