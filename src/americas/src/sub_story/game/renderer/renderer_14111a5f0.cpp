#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a5f0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e33a0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

struct class_14667f460 *sub_14111a5f0(void *a1, struct class_14667f460 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f460 *)(a2))->ctor(a1);
}

struct class_14667f460 *class_14667f460::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f460_vtbl *)((void *)&g_14667f460));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    if (this->f0x28_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140038160(((void *)(*(uint64_u *)a2)), ((void *)(this->f0x20_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x28_16);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    return this;
}
