#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141701c90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d047e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void class_14663cd20::vf13(uint32_t a2)
{
    struct s_141701c90_32 *v1, *v2;
    struct s_141701c90_34 *v3;
    struct s_140d047e0_0 *v4;
    uint64_t local_30;

    v1 = (struct s_141701c90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_141701c90_32 *)this->f0x8_64;
    }
    v2 = (struct s_141701c90_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 != NULL) {
        sub_140d047a0(((struct s_1402bc1e0_32 *)(v2->f0x40_64)), &local_30, ((void *)(*(uint64_u *)(this->f0x18_64 + 32) + 664)), 1);
        v3 = (struct s_141701c90_34 *)local_30;
        if (v3->f0x50_64 != (uint64_t)v2) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v3)) + 80);
            v3->f0x50_64 = (uint64_t)v2;
        }
        sub_140d05540(v2, v3, ((struct class_14663d2d0 *)(this->f0x18_64)));
        sub_140d055a0(&local_30);
    }
    if ((uint8_t)sub_140d05220(((struct s_140d047b0_0 *)(this))) != 0) {
        if (*(uint8_t *)(((char *)(sub_140d047b0(((struct s_140d047b0_0 *)(this))))) + 184) == 0) {
            v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x18_64 + 32)));
            sub_140d047e0(v4, &local_30, ((char *)((void *)v4)) + 672);
            this->vt->vf18(this, local_30, (uint8_t)a2 ^ 1);
            sub_140d055a0(&local_30);
        }
    }
    this->f0x10_64 = (uint64_t)v2;
    if (this->f0x8_64 != 0) {
        sub_140ea94a0(((char *)((void *)this)) + 8);
        this->f0x8_64 = 0;
    }
    return;
}
