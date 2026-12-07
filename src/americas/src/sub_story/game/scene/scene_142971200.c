#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142971200.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

void sub_142971200(struct s_142971200_0 *a1, uint32_t a2)
{
    int32_t v1;

    if (__builtin_expect(!!(a1->f0x1c_32 == a2), 0)) {
        a1->f0x14_32 = 0;
        a1->f0x1c_32 = 0;
    }
    if (a2 == 2) {
        a1->f0x18_32 = 0;
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 > 0) {
        a1->f0x14_32 = v1;
        a1->f0x1c_32 = 2;
    }
    return;
}
