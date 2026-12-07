#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f5160.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/control/control_1417f5380.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void *class_14672fdc0::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint32_t v1, v2, v6, v7, v10;
    void *v3, *v4;
    uint8_t v5;
    struct s_1417f5160_32 *v8;
    struct s_1417f5160_34 *v9;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[20];

    sub_14130dfc0(local_60, ((struct s_14130dfc0_1 *)(((char *)((void *)a3)) + 16)), &local_64);
    if (*(uint8_t *)local_60 == 1) {
        v1 = local_64;
        v2 = this->f0x60_64;
        if (((v1 >= v2) & this->f0x48_8) != 1) {
            if (v1 <= v2) {
                v3 = ((char *)((void *)this)) + 64;
                v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 560);
                if (v1 == v2) {
                    sub_1417f5380(((struct s_14130e080_0 *)(v3)), local_60, v1 + 1);
                    if (*(uint8_t *)local_60 == 0) {
                        *(uint8_t *)a2 = 0;
                        return a2;
                    }
                }
                *(uint32_u *)local_60 = 0;
                *(uint64_u *)&local_60[8] = 0;
                sub_1417f5300(((struct s_14130e080_0 *)(v3)), &local_65, v4, a4, ((uint64_t)(local_60)));
                if (local_65 != 1) {
                    v5 = 0;
                } else {
                    v6 = *(uint32_u *)&local_60[16];
                    *(uint32_u *)(this->f0x58_64 + ((uint64_t)v1 << 2)) = v6;
                    v5 = 1;
                }
                *(uint8_t *)a2 = v5;
                v7 = *(uint32_u *)local_60;
                if ((v7 & 0x1e) < 10) {
                    return a2;
                }
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                    return a2;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                return a2;
            }
        }
        v8 = (struct s_1417f5160_32 *)this->f0x50_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v8->f0x10_64 + 536))));
        sub_1417f52d0(v8, local_60);
        v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 != 1) {
            *(uint8_t *)a2 = 0;
            return a2;
        }
        sub_140d0a190(v9, __noarg);
        *(uint8_t *)a2 = 0;
        return a2;
    }
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    return a2;
}
