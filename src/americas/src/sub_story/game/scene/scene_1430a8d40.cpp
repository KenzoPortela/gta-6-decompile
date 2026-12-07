#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430a8d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140c14c80.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/camera/camera_141b73ac0.h"
#include "americas/src/sub_story/game/scene/scene_1430a90a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void class_1463c6ea0::vf12(struct s_140067360_1 *a2)
{
    struct s_1430a8d40_32 *v1;
    struct s_1430a8d40_33 *v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    sub_141177460(this);
    v1 = (struct s_1430a8d40_32 *)this->f0x10_64;
    v2 = (struct s_1430a8d40_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_140c14c80(this, ((struct s_140c14c80_1 *)(((char *)((void *)v2)) + 0x28e0)));
    if (this->f0x8d0_8 == 0) {
        sub_141b73ac0(this);
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2);
    if ((v2->f0x1688_8 & 0x40) != 0) {
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_1430a90a0;
        *(ptr_u *)local_50 = v1;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[8] = v2;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}
