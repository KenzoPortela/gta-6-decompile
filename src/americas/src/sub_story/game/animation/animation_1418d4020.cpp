#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d4020.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_141152940.h"
#include "americas/src/sub_story/game/animation/animation_1411529c0.h"

void sub_1418d4020(struct s_1418d4020_0 *a1, struct s_1418d4020_1 *a2)
{
    uint64_t v1;
    uint8_t local_88[56];
    uint8_t local_50[56];

    ((struct class_14667c180 *)((struct class_14667c180 *)local_50))->ctor_4(((struct s_1400ebd90_0 *)(a2->f0x0_64)), a2->f0x68_32);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_88))->ctor_3(((struct s_1400ebd90_0 *)(a2->f0x0_64)), a2->f0x68_32);
    v1 = *(uint64_u *)&local_88[48];
    a1->f0x0_64 = *(uint64_u *)&local_50[48];
    a1->f0x8_64 = v1;
    return;
}

struct class_14667c180 *class_14667c180::ctor_4(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1418d4080_33 *v1;
    uint64_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = (struct s_1418d4080_33 *)sub_1411529c0(((void *)(a2->f0x230_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    if (v1 != NULL) {
        v2 = v1->f0x28_64;
        this->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1);
        this->f0x10_64 = v2;
        this->f0x30_64 = v2;
    }
    return this;
}
