#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8170.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d11b0.h"

uint64_t class_14667d270::vf13(uint64_t a2, struct s_1447dbe40_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = (void *)this->vt->vf17(this);
    v5 = this->vt->vf2(this);
    return sub_1454d11b0((uint32_t)v5, v4, a3, a4, v1, a4, v1, v3, v2);
}
