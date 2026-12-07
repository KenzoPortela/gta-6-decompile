#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143832ab0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void sub_143832ab0(int16_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143832ab0_33 *v1;
    uint64_t v2, v3, v4, v7, v9, v10, v12;
    uint16_t v5, v6;
    uint32_t v8, v11;

    if (a1 < 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e25990(a2) + 24);
    v2 = sub_144e25cf0(v1, (uint16_t)a1);
    if ((uint16_t)v2 == 0xffff) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + 32) + 136) == 0) {
        return;
    }
    v3 = (uint32_t)sub_1454e3ba0(v1->f0x170_64, (uint16_t)v2) << 2;
    v4 = (int64_t)(int16_t)v2 * 112 + *(uint64_u *)(v1->f0x1a8_64 + 32);
    v5 = *(uint16_u *)(v4 + ((int64_t)*(int32_u *)(g_1466c7130 + v3) << 1) + 26);
    v6 = *(uint16_u *)(v4 + ((int64_t)*(int32_u *)(g_146161460 + v3) << 1) + 26);
    if (v5 >= v6) {
        v7 = v5;
    } else {
        v7 = v5;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, (uint32_t)v7)   != 0xffff) break;
            v8 = (uint32_t)v7 + 1;
            if (v6 == (uint16_t)v8) {
                return;
            }
            v7 = v8;
        }
    }
    if ((uint16_t)v7 >= v6) {
        return;
    }
    v9 = a3 == 0 ? (uint64_t)0 : 2560;
    for (;;) {
        v10 = VCALL(v1, 129)(v1, (uint32_t)v7);
        sub_1454b6460(v1->f0x8_64, (uint16_t)v10, v9);
        do {
            v11 = v7 + 1;
            if ((uint16_t)v11 >= v6) {
                return;
            }
            v12 = VCALL(v1, 129)(v1, v11);
            v7 = (uint32_t)v7 + 1;
        } while ((uint16_t)v12 == 0xffff);
    }
}
