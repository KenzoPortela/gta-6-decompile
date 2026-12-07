#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755850.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365580.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_145755850(struct s_144efb860_0 *a1)
{
    struct s_145755850_33 *v1;
    uint8_t local_40[44];

    v1 = ((struct s_145755850_33 *)(*(ptr_u *)(sub_144f62e80(a1) + 48)));
    if (v1->f0xca_16 != 0) {
        ((struct class_1465e2540 *)((struct class_1465e2540 *)local_40))->ctor();
        sub_144365580(((struct class_1465e25e0 *)(local_40)), v1->f0xc8_32);
        sub_1443653b0(*(uint32_u *)&local_40[40], 10.0f);
        ((struct class_1465e2540 *)((struct class_1465e2540 *)local_40))->dtor();
    }
    if (v1->f0xce_16 != 0) {
        ((struct class_1465e2540 *)((struct class_1465e2540 *)local_40))->ctor();
        sub_144365580(((struct class_1465e25e0 *)(local_40)), v1->f0xcc_32);
        sub_1443653b0(*(uint32_u *)&local_40[40], 10.0f);
        ((struct class_1465e2540 *)((struct class_1465e2540 *)local_40))->dtor();
    }
    return;
}
