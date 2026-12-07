#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444166b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7410.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t class_14660c050::vf4(struct s_1444166b0_1 *a2)
{
    struct s_1444166b0_32 *v1;
    uint8_t v2, v4, v9, v16;
    struct s_1444166b0_33 *v3, *v8, *v11, *v15;
    uint32_t v5, v6, v7, v10, v12;
    struct s_1444166b0_34 *v13;
    void *v14;
    uint32_t local_1c;

    v1 = (struct s_1444166b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444166b0_33 *)sub_144fc0590(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
            v2 = (uint8_t)(uint64_t)v3 & v4;
        } else {
            v5 = this->f0x18_32;
            if (v5 != 0) {
                v6 = v5;
            } else {
                v7 = a2->f0x70_32;
                if (v7 == 0) {
                    v8 = (struct s_1444166b0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
                    if (v8 == NULL) {
                        v9 = 0;
                        return (uint8_t)(uint64_t)v8 & v9;
                    }
                    v8 = (struct s_1444166b0_33 *)sub_144ef6110(v8->f0x9c_32);
                    if (v8 == NULL) {
                        v9 = 0;
                        return (uint8_t)(uint64_t)v8 & v9;
                    }
                    v8 = (struct s_1444166b0_33 *)sub_1400f1800(v8->f0x128_32, &local_1c);
                    v10 = local_1c;
                    if (v10 == 0) {
                        v9 = 0;
                        return (uint8_t)(uint64_t)v8 & v9;
                    }
                    v6 = v10;
                } else {
                    v6 = v7;
                }
            }
            v11 = ((struct s_1444166b0_33 *)(*(ptr_u *)&g_14a9e9058));
            v12 = v11->f0x80_32;
            if (v12 == 0) {
                v8 = v11;
                v9 = 0;
                return (uint8_t)(uint64_t)v8 & v9;
            }
            v8 = (struct s_1444166b0_33 *)(uint64_t)(v6 / v12);
            v13 = ((struct s_1444166b0_34 *)(*(ptr_u *)(v11->f0x78_64 + ((uint64_t)(v6 % v12) << 3))));
            if (v13 == NULL) {
                v9 = 0;
                v2 = (uint8_t)(uint64_t)v8 & v9;
            } else {
                while (v13->f0x0_32 != v6) {
                    v13 = (struct s_1444166b0_34 *)v13->f0x199e0_64;
                    if (v13 == NULL) {
                        v9 = 0;
                        return (uint8_t)(uint64_t)v8 & v9;
                    }
                }
                v14 = ((char *)((void *)v13)) + 16;
                sub_142cc3ee0(a2->f0x80_64);
                v8 = (struct s_1444166b0_33 *)sub_1416f6a70(((struct s_14167eb70_0 *)(v14)), v1);
                if (v8 == NULL) {
                    v9 = 0;
                    return (uint8_t)(uint64_t)v8 & v9;
                }
                v15 = (struct s_1444166b0_33 *)sub_140006170(v8->f0x34_32);
                v16 = 1;
                v2 = (uint8_t)(uint64_t)v15 & v16;
            }
        }
    }
    return v2;
}
