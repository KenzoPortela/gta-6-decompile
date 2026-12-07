#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b0aa0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void sub_1414b0aa0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v9, v10, v13, v15, v17;
    int16_t v2;
    void *v3, *v8;
    struct s_1414b0aa0_34 *v4;
    struct s_1414b0aa0_35 *v6;
    uint16_t v11, v12;
    uint32_t v14, v16;

    if (a2 > 629) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((uint64_t)a2 << 1));
    if (v2 == -1) {
        return;
    }
    v3 = (void *)(v1 + 156);
    v4 = *(ptr_u *)(sub_144e25990(*(uint32_u *)v3) + 24);
    v5 = sub_144e25cf0(v4, (uint32_t)v2);
    if ((uint16_t)v5 == 0xffff) {
        return;
    }
    v6 = (struct s_1414b0aa0_35 *)sub_144db7a10(*(uint32_u *)v3);
    if (v6 == NULL) {
        v7 = 0x1002017ff3fe0;
    } else {
        v8 = (void *)v6->f0x128_64;
        if (v8 == NULL) {
            v7 = 0x1002017ff3fe0;
        } else {
            v7 = (*(uint32_u *)(v8 + ((uint64_t)((uint32_t)(int16_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1 ? (uint64_t)0x3e10000 : 0x1002017ff3fe0;
        }
    }
    v9 = (uint32_t)sub_1454e3ba0(v4->f0x170_64, (uint16_t)v5) << 2;
    v10 = (int64_t)(int16_t)v5 * 112 + *(uint64_u *)(v4->f0x1a8_64 + 32);
    v11 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_1466c7130 + v9) << 1) + 26);
    v12 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_146161460 + v9) << 1) + 26);
    if (v11 >= v12) {
        v13 = v11;
    } else {
        v13 = v11;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 129))(v4, (uint32_t)v13)   != 0xffff) break;
            v14 = (uint32_t)v13 + 1;
            if (v12 == (uint16_t)v14) {
                return;
            }
            v13 = v14;
        }
    }
    if ((uint16_t)v13 >= v12) {
        return;
    }
    for (;;) {
        v15 = VCALL(v4, 129)(v4, (uint32_t)v13);
        sub_1454b6460(v4->f0x8_64, (uint16_t)v15, v7);
        do {
            v16 = v13 + 1;
            if ((uint16_t)v16 >= v12) {
                return;
            }
            v17 = VCALL(v4, 129)(v4, v16);
            v13 = (uint32_t)v13 + 1;
        } while ((uint16_t)v17 == 0xffff);
    }
}
