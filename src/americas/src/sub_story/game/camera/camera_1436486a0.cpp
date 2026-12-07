#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436486a0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/network/network_1417fb8f0.h"
#include "americas/src/sub_story/game/camera/camera_14203c650.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void class_14647d580::vf1(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3)
{
    struct s_144e4e3b0_3 *v1;

    ((struct class_14647d560 *)((struct class_14647d560 *)this))->vf1(a2, a3);
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), 0x658e7e57, 1);
    v1 = (struct s_144e4e3b0_3 *)sub_1417fb8f0(this->f0x14_32, this->f0x10_32, __noarg, __noarg);
    if (v1 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), 0x1c083f81, v1);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x65729c94, this->f0x18_32);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xadc41f2b, this->f0x1c_32); return;
}
