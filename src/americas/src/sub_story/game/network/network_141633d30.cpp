#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/scene/scene_141010cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034900.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463da560 *sub_141633d30(struct s_141010cd0_0 *a1, struct s_141633d80_1 *a2)
{
    struct class_1463da560 *v1;

    v1 = (struct class_1463da560 *)sub_144f97130(104);
    ((struct class_1463da560 *)(v1))->ctor(a2, ((char *)((void *)a1)) + 48);
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141010cd0(a1, v1);
    return v1;
}

struct class_1463da560 *class_1463da560::ctor(struct s_14002b5a0_0 *a2, void *a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    this->vt = ((struct class_1463da560_vtbl *)((void *)&g_1463da560));
    this->f0x2f_8 = 0;
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    this->f0x38_64 = (uint64_t)&g_1463da658;
    this->f0x40_64 = a2->f0x8_64;
    this->f0x48_32 = a2->f0x10_32;
    this->f0x50_64 = (uint64_t)a3;
    this->f0x58_64 = 0x3fffff0fffffff;
    this->f0x60_32 = 0;
    return this;
}
