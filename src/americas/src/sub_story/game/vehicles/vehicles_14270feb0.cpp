#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270feb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

struct class_146283d50 *class_146283d50::ctor_2(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_48;

    v1 = a6;
    v2 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146283d50_vtbl *)((void *)&g_146283d50));
    this->f0x130_32 = 0x1ffff;
    this->f0x13c_32 = 0xfffcffff;
    sub_145eb97b0(((struct class_14625c0a0 *)(this)), 1);
    this->f0x10_32 = 591;
    local_48 = *(uint128_t *)a3;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, a2, a4);
    this->f0x134_32 = v2;
    this->f0x138_32 = v1;
    return this;
}
