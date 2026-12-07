#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413340c0.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/animation/animation_1457522a0.h"

int32_t class_146655fc0::vf29()
{
    sub_1413340d0(this);
    return 0;
}

void sub_1413340d0(struct class_146655fc0 *a1)
{
    struct s_1413340d0_32 *v1;
    void *v2, *v4, *v5;
    uint8_t v3, v6;

    if (a1->f0x5e2_8 != 1) {
        a1->f0x5e2_8 = 0;
        return;
    }
    v1 = (struct s_1413340d0_32 *)sub_1457522a0(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (v1 == NULL || v1->f0x6ec_8 == 255) {
        a1->f0x5e2_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (v2 == NULL) | (a1->f0x68_32 == 0);
    if (v3 != 0) {
        a1->f0x5e2_8 = 0;
        return;
    }
    v4 = *(ptr_u *)v2;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v4, 162))(v2, v2, v4, v3)   != 0) {
        v5 = (void *)a1->f0x20_64;
        v6 = (v5 == NULL) | (a1->f0x68_32 == 0);
        if (v6 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 172))(v5, v6)   != 0) {
                VCALL(v5, 173)(v5, ((char *)((void *)v1)) + 1696);
            }
        }
    }
    a1->f0x5e2_8 = 0;
    return;
}
