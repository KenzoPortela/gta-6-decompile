#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402021b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_140202110.h"

void sub_1402021b0(struct s_1402021b0_0 *a1)
{
    uint8_t v1, v2, v5;
    void *v3;
    uint128_t v4;

    v1 = a1->f0x54_8;
    if ((v1 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_140202110((void *)a1 + 56, a1->f0x6c_32);
        if (v3 == NULL) {
            v2 = a1->f0x54_8;
        } else {
            v4 = VCALL(v3, 4)(v3);
            a1->f0x50_32 = v4;
            v5 = a1->f0x54_8 & 0xfb;
            a1->f0x54_8 = v5;
            v2 = v5;
        }
    }
    return;
}
