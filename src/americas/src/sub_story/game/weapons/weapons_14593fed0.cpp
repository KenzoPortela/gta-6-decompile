#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14593fed0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/physics/physics_141c58880.h"
#include "americas/src/sub_story/game/weapons/weapons_144236d00.h"

struct class_1465b9310 *class_146646980::vf1()
{
    struct class_1465b9310 *v1;

    v1 = (struct class_1465b9310 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9310 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9310 *class_1465b9310::ctor(struct class_146646980 *a2)
{
    ((struct class_1465be0a0 *)((struct class_1465be0a0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9310_vtbl *)((void *)&g_1465b9310));
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)this + 96)))->ctor();
    this->f0xa0_64 = 0;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 168)));
    this->f0x68_32 = a2->f0x3c_32;
    this->f0x40_32 = 100;
    return this;
}
