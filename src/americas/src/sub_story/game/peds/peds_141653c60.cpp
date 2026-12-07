#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141653c60.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/scene/scene_141653d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ff1b0 *class_1466ff1b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1466ff2f0 *sub_141653c90(struct class_1466ff2f0 *a1, uint32_t a2)
{
    ((struct class_1466ff2f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

void class_1466ff1b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466ff1b0_vtbl *)((void *)&g_1466ff1b0));
    if (__builtin_expect(!!(this->f0x110_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 272);
    }
    v1 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 136)));
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->dtor(); return;
}
