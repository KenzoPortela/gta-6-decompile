#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1461f5dd0::dtor()
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_14109aba0_32 *v4;
    uint64_t v7, v9, v10;
    uint16_t v8;
    struct s_14109aba0_33 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_60[16];
    uint8_t local_50[32];

    this->vt = ((struct class_1461f5dd0_vtbl *)((void *)&g_1461f5dd0));
    v1 = this->f0x38_32;
    if ((v1 >> 12) & 1) {
        v2 = this->f0x48_32;
        if (v2 == 0x1ffff) {
            v3 = v1;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = v1;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = v1;
            } else {
                v7 = v4->f0x0_64;
                if (v7 == 0) {
                    v3 = v1;
                } else {
                    v8 = this->f0x3c_16;
                    if ((uint8_t)sub_144da4370(v8) == 0) {
                        v3 = v1;
                    } else if ((uint8_t)sub_14179b450(this->f0x8_32, this->f0x3e_8) != 0) {
                        v3 = v1;
                    } else if ((uint8_t)sub_1407bdfb0(v8) != 0) {
                        v3 = v1;
                    } else {
                        v9 = v5 * v4->f0x8_32;
                        v10 = this->f0x20_64;
                        *(ptr_u *)local_50 = local_60;
                        *(ptr_u *)&local_50[8] = (void *)sub_1424b19c0;
                        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                        *(uint64_u *)local_60 = v7 + v9;
                        *(uint64_u *)&local_60[8] = v10;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                        v3 = this->f0x38_32;
                    }
                }
            }
        }
    } else {
        v3 = v1;
    }
    if ((v3 >> 20) & 1 && *(uint8_t *)&g_1468a15be == 1) {
        v11 = (struct s_14109aba0_33 *)this->f0x40_64;
        if (v11 != NULL) {
            if (sub_140d90cb0(this) == 0 && v11->f0x5a4_16 == 0) {
                VCALL(v11, 0)(v11, 1);
                this->f0x40_64 = 0;
            }
        }
    }
    v12 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    return;
}
