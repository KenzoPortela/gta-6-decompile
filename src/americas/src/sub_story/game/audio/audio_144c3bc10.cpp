#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3bc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/physics/physics_144890cf0.h"
#include "americas/src/sub_story/game/audio/audio_144c3b760.h"
#include "americas/src/sub_story/game/audio/audio_144c3bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

void class_146716910::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3bc10_32 *v1;
    struct s_144c3bc10_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
    v1 = (struct s_144c3bc10_32 *)local_48;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 4) {
        return;
    }
    v2 = (struct s_144c3bc10_33 *)this->f0xa0_64;
    if ((uint8_t)sub_144f399e0(v2->f0x9c_32) == 0) {
        if (v1->f0x39f_8 != 0) {
            v3 = 1;
        } else {
            v4 = *(uint32_u *)(((char *)(sub_1453d5d80(v1->f0x110_32))) + 156);
            v3 = (uint8_t)sub_144f399e0(v4);
        }
    } else {
        v3 = 0;
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf40_off1(0, 0, 0);
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_144c3bd70;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_50 = (uint64_t)v2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_140242550(local_40);
    sub_144890cf0(v1);
    sub_1407cf8c0(v1, ((struct class_1462e6510 *)(v2)), 1, 1, 0);
    sub_14065dcf0(((struct s_14065dcf0_0 *)(v1)), 1);
    if (v3 != 0) {
        sub_1407d0d80(v1);
    }
    sub_1401de7d0(v2);
    this->f0xa0_64 = 0;
    return;
}
