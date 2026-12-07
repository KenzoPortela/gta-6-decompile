#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87150.h"
#include "americas/src/sub_story/game/text/text_141ac5710.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b4e3d0.h"
#include "americas/src/sub_story/game/system/system_141b4e450.h"
#include "americas/src/sub_story/game/system/system_141c82210.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

int32_t sub_141d87150(uint64_t a1, struct s_141ac58b0_0 *a2, uint64_t a3, struct s_141d87150_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v3, v5, v8;
    uint8_t v2;
    int32_t v4, v9;
    uint32_t v6;
    bool v7;
    uint8_t local_48[28];

    if (*(uint32_u *)&g_14ab77b6c != 0) {
        return 0;
    }
    v1 = sub_141ac58b0(a2, a3);
    if ((uint8_t)sub_1441cc6d0((uint32_t)v1) == 0) {
        v2 = a6;
        v3 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2;
        *(uint128_u *)&local_48[12] = 0;
        *(uint128_t *)local_48 = 0;
        v4 = (uint32_t)sub_141ac5710(a2, a3, local_48);
        if (v4 < 2) {
            if (v4 != 1) {
                v5 = 0;
                goto L_b9;
            }
            v5 = sub_141b4e3d0(*(uint16_u *)local_48, *(uint8_t *)&local_48[2], a4, v2);
        } else {
            v5 = sub_1422d9920(local_48, a4, v3);
        }
        v6 = a5;
        if (((v6 - 3 > 1) | ((int32_t)v5 < 1)) == 0) {
            v7 = v6 == 3;
            a4->f0x0_32 = (int32_t)a4->f0x0_32 > 20 ? (v7 ? (uint32_t)29 : 59) : (v7 ? (uint32_t)20 : 58);
        }
    } else {
        v5 = sub_1422d9d20((uint32_t)v1, a4);
    }
L_b9:
    if ((uint32_t)v5 == 0) {
        v8 = strtol((void *)a2 + 6, local_48, 10);
        if (*(uint8_t *)*(uint64_u *)local_48 != 0) {
            v5 = 0;
        } else if ((uint8_t)sub_1427f6c70((uint32_t)v8) == 0) {
            v5 = 0;
        } else {
            v9 = a4->f0x18_32;
            a4->f0x18_32 = v9 + 1;
            *(uint32_u *)((void *)a4 + ((int64_t)v9 << 2)) = v8;
            v5 = 1;
        }
    }
    return v5;
}
