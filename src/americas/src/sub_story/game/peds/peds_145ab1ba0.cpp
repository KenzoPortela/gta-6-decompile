#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1ba0.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"
#include "americas/src/sub_story/game/task/ai_14014c9d0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/network/network_14460bd60.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int8_t class_146643e50::vf4()
{
    struct s_145ab1ba0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145ab1ba0_32 *)sub_144e761d0();
    v2 = ~v1->f0x25e_8 & (v1->f0x258_32 != 3);
    v3 = sub_145ab1bf0(((struct s_140051ee0_0 *)(*(uint64_u *)(((char *)(sub_144e761d0())) + 664))));
    return ((uint32_t)v3 <= this->f0x10_32) & v2;
}

int32_t sub_145ab1bf0(struct s_145ab1bf0_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || (a1->f0x34_8 & 1) == 0), 0)) {
        return 0;
    }
    return sub_14014c9d0(((void *)(a1->f0x18_64)));
}
