#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04380.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/physics/physics_1416aadb0.h"

void sub_145b04380(uint64_t a1, struct class_14655c3a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c3a0 *)(a2))->ctor(); return;
}

struct class_14655c3a0 *class_14655c3a0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3a0_vtbl *)((void *)&g_14655c3a0));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0, 0, 0, 0);
    return this;
}
