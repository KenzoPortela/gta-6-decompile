#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_1440cbe50.h"

void sub_141b1cda0(struct s_141b1cda0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x290_8 != a2) {
        a1->f0x290_8 = a2;
    }
    if (a2 != 0 && (a1->f0x181_8 & 0x20) != 0) {
        sub_1440cbe50(a1, 0, 0);
        v1 = a1->f0x180_32;
        if ((v1 >> 13) & 1) {
            a1->f0x180_32 = v1 & 0xffffdfff;
            if ((a1->f0x198_64 | a1->f0x188_64) != 0) {
                ((fn_t)a1->f0x1a0_64)((void *)a1 + 392, 13); return;
            }
        }
    }
    return;
}
