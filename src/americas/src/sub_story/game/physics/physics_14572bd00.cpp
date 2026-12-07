#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14572bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"

struct class_14667c7d0 *class_14667c7d0::ctor(struct s_140032130_34 *a2)
{
    void *v1, *v2;
    uint16_t v3;
    uint32_t v4;

    this->vt = ((struct class_14667c7d0_vtbl *)((void *)&g_14667c7d0));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 48;
    v3 = a2->f0x8_16;
    sub_141053fa0(((struct s_141053fa0_0 *)(v1)), v3);
    sub_141053f30(((struct s_140003fc0_0 *)(v2)), v3);
    v4 = this->f0x34_32;
    if (v4 != 0) {
        memset(((void *)(this->f0x38_64)), 0, (uint64_t)v4 << 7);
    }
    return this;
}
