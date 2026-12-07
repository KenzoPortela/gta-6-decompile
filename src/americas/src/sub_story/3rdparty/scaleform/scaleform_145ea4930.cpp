#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea4930.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"

uint64_t class_1467365b0::vf11(uint32_t a2, struct s_140d3fc30_0 *a3)
{
    uint64_t v1, v3, v4;
    struct s_145ea4930_33 *v2;
    uint32_t v5, v9, v12;
    struct s_145ea4930_32 *v6;
    void *v7, *v8;
    struct s_145ea4930_34 *v10;
    struct s_145ea4930_36 *v11;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint8_t local_38[8];

    if (a2 < 2) {
        v1 = (uint64_t)local_38;
        v2 = (struct s_145ea4930_33 *)this->f0x28_64;
        v3 = 1063;
    } else {
        v4 = sub_140d3fc30(a3, local_38, &local_3c);
        if (*(uint8_t *)local_38 != 1) {
            return v4;
        }
        this->f0x58_32 = local_3c;
        v4 = sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 32)), local_38, &local_3c);
        if (*(uint8_t *)local_38 != 1) {
            return v4;
        }
        v5 = local_3c;
        this->f0x5c_32 = v5;
        v6 = (struct s_145ea4930_32 *)this->f0x40_64;
        if (v6 != NULL) {
            v7 = (void *)v6->f0x18_64;
            if (v7 == NULL) {
                this->f0x58_32 = 0;
            } else {
                VCALL(v7, 5)(v7, local_38);
                v8 = *(ptr_u *)(this->f0x40_64 + 24);
                this->f0x58_32 = *(uint32_u *)local_38;
                if (v8 != NULL) {
                    VCALL(v8, 5)(v8, local_38);
                    v4 = *(uint32_u *)&local_38[4];
                    goto L_b20;
                }
            }
            v4 = 0;
        L_b20:
            this->f0x5c_32 = v4;
        } else {
            v4 = v5;
        }
        if ((int32_t)this->f0x58_32 >= 1 && (int32_t)v4 >= 1) {
            *(uint32_u *)local_38 = 0xffffffff;
            if (a2 != 2) {
                v4 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 64)));
                this->f0x60_8 = v4;
                if (a2 < 4) {
                    v9 = 0xffffffff;
                } else {
                    v4 = sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_3d, local_38);
                    v9 = *(uint32_u *)local_38;
                }
            } else {
                v9 = 0xffffffff;
            }
            this->f0x64_32 = v9;
            return v4;
        }
        v1 = (uint64_t)local_38;
        v2 = (struct s_145ea4930_33 *)this->f0x28_64;
        v3 = 2015;
    }
    v10 = (struct s_145ea4930_34 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
    v4 = sub_1445daf30(v10, ((void *)(v1)));
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 != 1) {
        return v4;
    }
    v4 = ((uint64_t)(sub_140d0a190(v11, __noarg)));
    return v4;
}
