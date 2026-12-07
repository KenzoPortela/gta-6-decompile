#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d047e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void class_14663cd20::vf19(uint32_t a2)
{
    struct s_140d04670_33 *v1, *v2, *v4, *v5;
    void *v3;
    struct s_140d04670_34 *v6;
    struct s_140d047e0_0 *v7;
    uint64_t local_30;

    sub_140d46370(((struct class_146636050 *)(this->f0x18_64)));
    v1 = (struct s_140d04670_33 *)this->f0x10_64;
    v2 = (struct s_140d04670_33 *)this->f0x8_64;
    v3 = (void *)(*(uint64_u *)(this->f0x18_64 + 32) + 648);
    v4 = v1 == NULL ? v2 : v1;
    v5 = (struct s_140d04670_33 *)(((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
    if (v2 != v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(((char *)((void *)this)) + 8);
        this->f0x8_64 = (uint64_t)v5;
    }
    this->f0x10_64 = 0;
    if (v5 != NULL) {
        sub_140d047a0(((struct s_1402bc1e0_32 *)(v5->f0x40_64)), &local_30, v3, 1);
        v6 = (struct s_140d04670_34 *)local_30;
        if (v6->f0x50_64 != (uint64_t)v5) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v6)) + 80);
            v6->f0x50_64 = (uint64_t)v5;
        }
        sub_140d05540(v5, v6, ((struct class_14663d2d0 *)(this->f0x18_64)));
        sub_140d055a0(&local_30);
    }
    if ((uint8_t)sub_140d05220(((struct s_140d047b0_0 *)(this))) != 0) {
        if (*(uint8_t *)(((char *)(sub_140d047b0(((struct s_140d047b0_0 *)(this))))) + 184) == 0) {
            v7 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x18_64 + 32)));
            sub_140d047e0(v7, &local_30, ((char *)((void *)v7)) + 656);
            this->vt->vf18(this, local_30, (uint8_t)a2 ^ 1);
            sub_140d055a0(&local_30);
        }
    }
    return;
}
