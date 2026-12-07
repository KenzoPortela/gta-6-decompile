#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599e3d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c4c0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void *class_14672f960::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14130dfc0(&local_2d, ((struct s_14130dfc0_1 *)(((char *)((void *)a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    } else {
        sub_141c9c4c0(((struct s_14130e080_0 *)(((char *)((void *)this)) + 64)), a2, local_2c, a4, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 576));
    }
    return a2;
}
