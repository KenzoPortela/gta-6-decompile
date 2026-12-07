#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e04b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_1417508b0.h"
#include "americas/src/sub_story/game/camera/camera_14419c7c0.h"
#include "americas/src/sub_story/game/peds/peds_144618ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b0980 *class_146640860::vf2()
{
    struct class_1465b0980 *v1;

    v1 = (struct class_1465b0980 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b0980 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0980 *class_1465b0980::ctor(struct class_146640860 *a2)
{
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->ctor(((struct class_1466481a0 *)(a2)));
    this->vt = ((struct class_1465b0980_vtbl *)((void *)&g_1465b0980));
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}
