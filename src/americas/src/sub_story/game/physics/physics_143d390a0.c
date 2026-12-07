#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d390a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_144456180.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"

void sub_143d390a0(struct s_143d390a0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6, v8, v9, v10, v11, v12, v14;
    uint16_t v4, v5;
    uint32_t v7, v13;

    if (a2 == -1) {
        return;
    }
    v1 = sub_144e25cf0(a1, (uint32_t)a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (uint32_t)sub_1454e3ba0(a1->f0x170_64, (uint16_t)v1) << 2;
    v3 = (int64_t)(int16_t)v1 * 112 + *(uint64_u *)(a1->f0x1a8_64 + 32);
    v4 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_1466c7130 + v2) << 1) + 26);
    v5 = *(uint16_u *)(v3 + ((int64_t)*(int32_u *)(g_146161460 + v2) << 1) + 26);
    if (v4 >= v5) {
        v6 = v4;
    } else {
        v6 = v4;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 129))(a1, (uint32_t)v6)   != 0xffff) break;
            v7 = (uint32_t)v6 + 1;
            if (v5 == (uint16_t)v7) {
                return;
            }
            v6 = v7;
        }
    }
    if ((uint16_t)v6 >= v5) {
        return;
    }
    for (;;) {
        v8 = (uint32_t)v6;
        v9 = VCALL(a1, 129)(a1, v8);
        if ((int8_t)sub_144456180(a1->f0x8_64, (uint16_t)v9) <= -1) {
            v10 = VCALL(a1, 129)(a1, v8);
            v11 = sub_1455ceaa0(a1->f0x8_64, (uint16_t)v10) | 0x2000001e00;
            v12 = VCALL(a1, 129)(a1, v8);
            sub_1454b6460(a1->f0x8_64, (uint16_t)v12, v11);
        }
        do {
            v13 = v6 + 1;
            if ((uint16_t)v13 >= v5) {
                return;
            }
            v14 = VCALL(a1, 129)(a1, v13);
            v6 = (uint32_t)v6 + 1;
        } while ((uint16_t)v14 == 0xffff);
    }
}
