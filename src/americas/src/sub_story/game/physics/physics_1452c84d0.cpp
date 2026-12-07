#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1404bff70.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

uint64_t sub_1452c84d0(uint64_t a1, struct s_1452c84d0_1 *a2, struct class_146334660 *a3, void *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        return ((uint64_t)(((struct class_146334660 *)(a3))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)))));
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = sub_1404bff70(a2->f0x0_32, ((void *)(a2->f0x8_64)), *(uint32_u *)a4);
    }
    return ((uint64_t)(((struct class_146334660 *)(a3))->ctor_4(a1, a4, v1)));
}

struct class_146334660 *class_146334660::ctor_4(uint64_t a2, void *a3, uint64_t a4)
{
    this->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
    this->f0x8_64 = (uint64_t)a3;
    this->f0x10_64 = a2;
    this->f0x18_64 = a4;
    return this;
}
