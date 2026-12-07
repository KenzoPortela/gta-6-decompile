#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aea90.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"

void sub_1438aea90(struct s_1438aea90_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        sub_142440620(a1->f0x0_64, v1);
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    sub_14243ffe0(a1->f0x0_64, v2); return;
}
