#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d5cc0.h"

void sub_1437d5cc0(struct s_1437d5cc0_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0x114_32;
    if (v1 != 2) {
        if (v1 == 0) {
            if (!(a1->f0x118_f32 > a2)) {
                return;
            }
        }
        a1->f0x114_32 = 0;
        a1->f0x118_f32 = a2;
    }
    return;
}
