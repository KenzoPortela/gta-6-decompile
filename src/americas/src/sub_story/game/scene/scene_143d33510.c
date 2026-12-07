#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d33510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_143d33600.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"

void sub_143d33510(uint64_t a1, uint32_t a2)
{
    bool v1;
    uint64_t v2;
    void *v3;
    uint32_t v4, v5, v8;
    uint128_t v6;
    struct s_143d33510_32 *v7;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a2 - 3 < 2;
    v2 = a1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_1450c9890(v4) != 0) {
        v5 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_14524fbf0)(v4,   &v6);
        if (as_f32((uint32_t)v6) >= 1.0f) {
            v5 = 1;
        } else if ((uint8_t)sub_140191410(v4) != 0) {
            v5 = 1;
        } else {
            v5 = (uint8_t)sub_1403bbd50(*(uint32_u *)v3);
        }
    }
    if ((v5 | v1) != 0) {
        if ((uint8_t)sub_144e24610(*(uint32_u *)v3, 68) == 0) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = (uint32_t)((v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            local_44 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            *(ptr_u *)local_40 = &local_44;
            *(ptr_u *)&local_40[8] = (void *)sub_143d33600;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
