#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"

int32_t sub_14184df20(struct class_1463b57f0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14184df20_32 *v3;
    struct s_14059ed50_1 *v4;
    struct s_14184df20_33 *v5;
    uint32_t local_24;

    v1 = sub_14184dfc0((uint8_t)a1->f0x10_32, a1->f0x2948_64);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14184df20_32 *)a1->f0x28_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return v2;
    }
    v4 = (struct s_14059ed50_1 *)sub_14134cfa0(a1, 0);
    if (v4 == NULL) {
        return v2;
    }
    sub_14059ed50(&local_24, v4);
    if (local_24 == 0) {
        return v2;
    }
    if ((uint8_t)sub_1417552e0(v3, 0, 1) != 0) {
        v5 = (struct s_14184df20_33 *)sub_1412eaae0(a1->f0x80_64);
        if (v5 != NULL) {
            if (v5->f0xd4_f32 > 5.0f) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_14184dfc0(uint8_t a1, uint64_t a2)
{
    return ((a1 & 1) == 0) | (uint8_t)((uint32_t)(a2 >> 35) & 1);
}
