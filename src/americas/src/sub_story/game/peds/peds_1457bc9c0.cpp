#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bc9c0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/animation/animation_1417507f0.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/camera/camera_14419d280.h"
#include "americas/src/sub_story/game/peds/peds_144618d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b0c20 *class_146640820::vf2()
{
    struct class_1465b0c20 *v1;

    v1 = (struct class_1465b0c20 *)sub_144f97130(368);
    if (v1 != NULL) {
        ((struct class_1465b0c20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0c20 *class_1465b0c20::ctor(struct class_146640820 *a2)
{
    void *v1;
    struct class_146640820 *v2;

    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b0c20_vtbl *)((void *)&g_1465b0c20));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x48_64 = (uint64_t)this + 80;
    this->f0x40_64 = 16;
    this->f0xd8_64 = (uint64_t)this + 224;
    this->f0xd0_64 = 16;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x16c_8 = 0;
    v1 = (void *)a2->f0x38_64;
    if (v1 != NULL) {
        this->f0x160_64 = VCALL(v1, 1)(v1);
        a2 = (struct class_146640820 *)this->f0x38_64;
    }
    sub_1417507f0(((void *)(a2->f0x40_64)), a2->f0x48_16, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v2 = (struct class_146640820 *)this->f0x38_64;
    sub_1417507f0(((void *)(v2->f0x50_64)), v2->f0x58_16, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    return this;
}
