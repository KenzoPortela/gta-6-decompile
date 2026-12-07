#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6f30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64880.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5b0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

int32_t class_146732990::vf12(struct s_1419f6f40_1 *a2, struct s_140ea9c60_2 *a3)
{
    return this->sub_1419f6f40(a2, a3);
}

int32_t class_146732990::sub_1419f6f40(struct s_1419f6f40_1 *a2, struct s_140ea9c60_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1419f6f40_32 *v3;
    struct s_1419f6f40_33 *v4;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 > 14) {
        return sub_140d64890(this, ((struct s_140d64890_1 *)(a2)), a3);
    }
    if (lshr32(0x60e0, v1) & 1) {
        ((void (*)(FD_ANYARGS))sub_145490090)(a3, a2,   &v2);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 12) {
        return sub_140d64890(this, ((struct s_140d64890_1 *)(a2)), a3);
    }
    v3 = (struct s_1419f6f40_32 *)a2->f0x10_64;
    if (v3 == NULL) {
        return sub_140d64890(this, ((struct s_140d64890_1 *)(a2)), a3);
    }
    v4 = (struct s_1419f6f40_33 *)v3->f0x28_64;
    if (v4->f0x90_32 != 10 || (v4->f0x88_8 & 0x20) != 0) {
        return sub_140d64890(this, ((struct s_140d64890_1 *)(a2)), a3);
    }
    ((void (*)(FD_ANYARGS))sub_145490090)(a3, a2,   &v2);
    return (v2 & 0xffffffffffffff00) | 1;
}
