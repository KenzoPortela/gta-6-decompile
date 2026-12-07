#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a410.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140f2c3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"

void sub_141f6a410(struct class_14619e740 *a1, struct s_141f6a410_1 *a2)
{
    void *v1;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_140591190(((struct s_14050c330_0 *)(a1)), a2);
    sub_140f2c3d0(local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   != 0) {
        if (a2->f0x10_64 == 0) {
            v1 = (void *)a1->f0x1c0_64;
            if (v1 != NULL) {
                sub_1456f33d0(v1, 0);
                sub_142a7ec60(((void *)(a1->f0x1c0_64)), 0);
                ((struct class_14619e2a0 *)((struct class_14619e2a0 *)local_28))->ctor(a1);
                sub_140591110(((struct s_14050c330_0 *)(a1)), ((uint64_t)(local_28)));
            }
        }
    }
    return;
}
