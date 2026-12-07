#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ff940.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t class_14663e7d0::vf9(uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1411ff940_32 *v1;
    struct s_1411ff940_33 *v2, *v5;
    uint64_t v3, v4;
    struct s_1411ff940_35 *v6;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = (struct s_1411ff940_32 *)this->f0x28_64;
    if (*(uint32_u *)a4 != 1) {
        v2 = (struct s_1411ff940_33 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1112, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        v3 = sub_1417f52d0(v2, local_20);
        v4 = (uint64_t)local_20;
    } else {
        v3 = VCALL(v1, 12)(v1, a5);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
        v3 = sub_1445df7b0(v5, local_20);
        v4 = (uint64_t)local_20;
    }
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v4 + 8)));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        return v3;
    }
    v3 = ((uint64_t)(sub_140d0a190(v6, __noarg)));
    return v3;
}
