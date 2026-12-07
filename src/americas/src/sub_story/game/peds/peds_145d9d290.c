#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9d290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_143c932a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1440e47b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

int32_t sub_145d9d290(struct class_146523ca0 *a1, struct s_145d9d290_1 *a2)
{
    struct s_145d9d290_1 *v1;
    uint64_t v2, v8;
    uint8_t v3, v4;
    uint32_t v5, v6;
    struct s_143c932a0_0 *v7;
    struct s_145d9d290_32 *v9;
    uint8_t local_48[24];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_145d9d290_1 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 1) != 0) {
            return 1;
        }
        if ((v1->f0x104_8 & 1) != 0) {
            return 1;
        }
    }
    if (sub_1450718b0(a2, 1) != 0) {
        v2 = sub_14079f7c0(a2->f0x9c_32);
        if ((uint8_t)v2 == 0 && a1->f0x839_8 == 0) {
            v3 = a1->f0x83a_8;
            if (a1->f0x838_8 != 1) {
                v4 = v3;
            } else {
                v5 = *(uint32_u *)&g_14abbef40;
                v6 = v5 - a1->f0x834_32;
                v4 = v6 > 299 ? 1 : (v6 >= v5 - a1->f0x82c_32 ? 1 : (uint32_t)v3);
            }
            if (v4 != 0) {
                sub_143a54ae0(a1, local_48);
                if ((*(uint8_t *)&local_48[16] & 1) != 0) {
                    v7 = (struct s_143c932a0_0 *)sub_144d9f7c0(a2->f0x9c_32);
                    if ((uint8_t)sub_1440e4a60(a2, local_48) != 0) {
                        sub_1459bb9a0(v7, 4);
                        return 4;
                    }
                    v8 = sub_143c932a0(v7);
                    return v8;
                }
            }
        }
        if (a1->f0x830_8 == 1) {
            sub_143a54ae0(a1, local_48);
            if ((uint8_t)sub_1440e4b00(a2->f0x20_64, a2->f0x9c_32, *(uint8_t *)&local_48[16], *(uint32_u *)&local_48[20]) == 0) {
                return 1;
            }
        }
        v8 = 0;
    } else if ((a1->f0x6b2_8 & 0x10) != 0) {
        v9 = (struct s_145d9d290_32 *)a1->f0x498_64;
        if (v9 != NULL) {
            if (v9->f0x40_32 - 1 < 2) {
                return 1;
            }
        }
        v8 = (uint8_t)sub_1440e06a0();
    } else {
        v8 = 0;
    }
    return v8;
}
