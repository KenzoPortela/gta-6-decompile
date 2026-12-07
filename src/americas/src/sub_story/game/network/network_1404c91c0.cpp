#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c91c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/camera/camera_1404c9470.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_141398e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void class_146703e10::sub_1404c91c0(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    struct s_1404c9470_0 *v1;
    uint32_t v2, v6;
    struct s_1404c91c0_33 *v3;
    uint64_t v4, v7, v8;
    void *v5;
    struct s_1404c91c0_35 *v9;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_145228000(((struct s_140014c20_0 *)(*(uint64_u *)(this->f0x8_64 + 280))), a2, (a3 & 0xffffffffffffff00) | 1);
    if (this->f0x38_64 == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        v1 = (struct s_1404c9470_0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
    } else {
        v2 = this->f0x274_32;
        v3 = ((struct s_1404c91c0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v2 != 1 ? v2 + 1 : 0) * 24 + 584)));
        if (v3 == NULL) {
            v1 = (struct s_1404c9470_0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        } else {
            v1 = (struct s_1404c9470_0 *)sub_141398d70(*(uint32_u *)(v3->f0x8_64 + 8), *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x2a4_32 << 3) + 664));
        }
    }
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    v4 = sub_1404c9470(v1, ((struct s_140003fc0_0 *)(local_48)));
    v5 = *(ptr_u *)&local_48[8];
    if ((uint8_t)v4 != 0) {
        v6 = *(uint32_u *)&local_48[4];
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            v8 = 0;
            for (;;) {
                sub_141398e90(this, &local_50, *(uint32_u *)(((char *)(v5)) + v8));
                v9 = (struct s_1404c91c0_35 *)local_50;
                if (v9 != NULL) {
                    sub_145228000(((struct s_140014c20_0 *)(*(uint64_u *)(v9->f0x8_64 + 280))), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
                v8 = v8 + 8;
                if (v7 == v8) break;
            }
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}
