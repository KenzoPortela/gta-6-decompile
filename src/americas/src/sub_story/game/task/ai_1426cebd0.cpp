#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426cebd0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8920.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

struct class_1462837e0 *class_1462837e0::vf140()
{
    struct s_1426cebd0_16 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_1426cebd0_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x138_32;
        v3 = this->f0x134_32;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 192);
        ((struct class_1462837e0 *)((struct class_1462837e0 *)v1))->ctor_2(&local_28, v3, v2);
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x13c_32 = this->f0x13c_32;
    }
    return v1;
}

uint64_t class_1462837e0__vf147(void)
{
    return (uint64_t)&g_1477b8cc8;
}

struct class_1462837e0 *class_1462837e0::ctor_2(void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462837e0_vtbl *)((void *)&g_1462837e0));
    this->f0x130_32 = 0x1ffff;
    this->f0x13c_32 = 0xfffcffff;
    sub_145eb97b0(((struct class_14625c0a0 *)(this)), 1);
    this->f0x10_32 = 81;
    local_38 = *(uint128_t *)a2;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, 0, 0);
    this->f0x134_32 = a3;
    this->f0x138_32 = a4;
    return this;
}
