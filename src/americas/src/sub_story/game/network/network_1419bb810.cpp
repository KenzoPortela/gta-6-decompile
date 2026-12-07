#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bb810.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_14583c840.h"

void *class_146730350::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14130dfc0(&local_2d, ((struct s_14130dfc0_1 *)(((char *)((void *)a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    } else {
        sub_1419bb8a0(((struct s_14130e080_0 *)(((char *)((void *)this)) + 64)), a2, local_2c, a4, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 568));
    }
    return a2;
}

void sub_1419bb8a0(struct s_1419bb8a0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v8;
    void *v2;
    uint8_t v3;
    struct s_1419bb8a0_32 *v6;
    struct s_1419bb8a0_34 *v7;
    uint8_t local_49;
    uint8_t local_48[20];

    v1 = a1->f0x20_64;
    if (((v1 <= a3) & a1->f0x8_8) != 1 && v1 >= a3) {
        if (v1 == a3) {
            sub_14583c840(a1, local_48, a3 + 1);
            if (*(uint8_t *)local_48 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
        }
        v2 = (void *)a5;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        sub_1417f5300(a1, &local_49, v2, a4, ((uint64_t)(local_48)));
        if (local_49 != 1) {
            v3 = 0;
        } else {
            v4 = *(uint32_u *)&local_48[16];
            *(uint32_u *)(a1->f0x18_64 + ((uint64_t)a3 << 2)) = v4;
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
        v5 = *(uint32_u *)local_48;
        if ((v5 & 0x1e) < 10) {
            return;
        }
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        return;
    }
    v6 = (struct s_1419bb8a0_32 *)a1->f0x10_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v6->f0x10_64 + 536))));
    sub_1417f52d0(v6, local_48);
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    *(uint8_t *)a2 = 0;
    return;
}
