#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419cbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_1417508b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b0a20 *class_146648b90::vf2()
{
    struct class_1465b0a20 *v1;

    v1 = (struct class_1465b0a20 *)sub_144f97130(104);
    if (v1 != NULL) {
        ((struct class_1465b0a20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0a20 *class_1465b0a20::ctor(struct class_146648b90 *a2)
{
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->ctor(((struct class_1466481a0 *)(a2)));
    this->vt = ((struct class_1465b0a20_vtbl *)((void *)&g_1465b0a20));
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_64 = 0x1ffff;
    this->f0x60_32 = 0;
    return this;
}
