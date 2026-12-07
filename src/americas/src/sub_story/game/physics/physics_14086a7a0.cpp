#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086a7a0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_144f59440.h"

struct class_1465a1bc0 *class_1465a1bc0::ctor_3(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (void *)sub_144f59440(((void *)(a2->f0x230_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    if (v1 != NULL) {
        v2 = VCALL(v1, 16)(v1);
        this->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1);
        this->f0x10_64 = v2;
    }
    return this;
}
