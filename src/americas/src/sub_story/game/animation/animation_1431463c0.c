#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431463c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/peds/peds_1456ac4d0.h"

void sub_1431463c0(struct s_1431463c0_0 *a1, uint32_t a2)
{
    struct s_1431463c0_32 *v1;
    struct s_1431463c0_33 *v2;

    v1 = (void *)a1 + 2848;
    if ((a1->f0xb28_8 & 4) == 0) {
        sub_1456ac4d0(v1, a1);
    }
    for (;;) {
        v2 = (struct s_1431463c0_33 *)v1->f0x0_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 2) {
            v1 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    v2->f0x24_32 = a2;
    return;
}
