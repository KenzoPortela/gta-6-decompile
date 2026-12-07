#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void sub_141a21280(struct s_141a21280_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144db7a10(a1->f0x9c_32);
    VCALL(v1, 59)(v1, 0, 0, 0);
    sub_141a212c0(a1); return;
}

void sub_141a212c0(struct s_141a212d0_0 *a1)
{
    sub_141a212d0(a1); return;
}

void sub_141a212d0(struct s_141a212d0_0 *a1)
{
    int16_t v1;
    struct s_141a212d0_35 *v2;
    uint64_t v3, v4, v5, v8, v10, v11, v12, v14;
    uint16_t v6, v7;
    uint32_t v9, v13;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 8);
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    v3 = sub_144e25cf0(v2, (uint32_t)v1);
    if ((uint16_t)v3 == 0xffff) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + 32) + 136) == 0) {
        return;
    }
    v4 = (uint32_t)sub_1454e3ba0(v2->f0x170_64, (uint16_t)v3) << 2;
    v5 = (int64_t)(int16_t)v3 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
    v6 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_1466c7130 + v4) << 1) + 26);
    v7 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_146161460 + v4) << 1) + 26);
    if (v6 >= v7) {
        v8 = v6;
    } else {
        v8 = v6;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v8)   != 0xffff) break;
            v9 = (uint32_t)v8 + 1;
            if (v7 == (uint16_t)v9) {
                return;
            }
            v8 = v9;
        }
    }
    if ((uint16_t)v8 >= v7) {
        return;
    }
    for (;;) {
        v10 = (uint32_t)v8;
        VCALL(v2, 129)(v2, v10);
        v11 = (*(uint32_u *)(sub_144db7a10(a1->f0x9c_32) + 544) >> 30) & 1 ? (uint64_t)0x3e00a00 : 0;
        v12 = VCALL(v2, 129)(v2, v10);
        sub_1454b6460(v2->f0x8_64, (uint16_t)v12, v11);
        do {
            v13 = v8 + 1;
            if ((uint16_t)v13 >= v7) {
                return;
            }
            v14 = VCALL(v2, 129)(v2, v13);
            v8 = (uint32_t)v8 + 1;
        } while ((uint16_t)v14 == 0xffff);
    }
}
