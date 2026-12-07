#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d46f70.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void *sub_140d46f70(struct s_140d46f70_0 *a1)
{
    void *v1;
    struct s_140d46f70_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(sub_140d052c0(*(uint64_u *)(a1->f0x18_64 + 56)) == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = (struct s_140d46f70_33 *)sub_140d052c0(*(uint64_u *)(a1->f0x18_64 + 56));
        v3 = v2->f0x10_64;
        if (v3 == 0) {
            v3 = v2->f0x8_64;
        }
        v1 = (void *)(((uint8_t)v3 & 1) == 0 ? v3 : v3 - 1);
    }
    return v1;
}
