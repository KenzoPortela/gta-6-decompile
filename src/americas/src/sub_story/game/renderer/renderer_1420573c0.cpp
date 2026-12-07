#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420573c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_14650c530::vf5(struct s_140086830_43 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_1420573c0_32 *v3;
    struct s_1420573c0_33 *v4;
    struct s_1420573c0_34 *v5, *v8;
    uint32_t v6, v7;
    struct s_1420573c0_35 *v9;
    struct s_1420573c0_36 *v10;
    struct s_1420573c0_37 *v11;
    uint64_t v12;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = (struct s_1420573c0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2);
    v4 = (struct s_1420573c0_33 *)sub_140a22e70(v1, v2);
    v5 = (struct s_1420573c0_34 *)(((uint64_t)v4 & 0xffffffffffffff00) | 2);
    if (v4 == NULL) {
        return (uint64_t)v5;
    }
    v6 = this->f0x10_32;
    if (v6 != 0 && v6 != v4->f0x10888_32) {
        return (uint64_t)v5;
    }
    v7 = v3->f0x9c_32;
    v8 = (struct s_1420573c0_34 *)sub_144da10f0(v7);
    if (v8 == NULL) {
        return ((uint64_t)v8 & 0xffffffffffffff00) | 2;
    }
    v5 = (struct s_1420573c0_34 *)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 288)), 132);
    if ((uint32_t)(uint64_t)v5 == -1) {
        v8 = v5;
        return ((uint64_t)v8 & 0xffffffffffffff00) | 2;
    }
    if (this->f0x14_8 != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_1420573c0_34 *)sub_144f474e0(v7, v2);
    if ((uint8_t)(uint64_t)v5 == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_1420573c0_34 *)sub_1452f0240(((struct class_146628a10 *)(v8->f0x650_64)));
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_1420573c0_35 *)v5->f0x128_64;
    if (v9 == NULL || (v9->f0xb0_8 & 0x20) == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v10 = (struct s_1420573c0_36 *)v5->f0x5f0_64;
    if (v10 != NULL) {
        v11 = (struct s_1420573c0_37 *)v5->f0x10_64;
        if (v11 != NULL) {
            v8 = (struct s_1420573c0_34 *)sub_1413c4ae0(v10->f0x39_8, (uint8_t)v10->f0x678_32, v11->f0x9c_32);
            if ((uint8_t)(uint64_t)v8 != 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 2;
            }
        }
    }
    v12 = sub_141b416a0(((struct s_1413a8250_32 *)(v10)));
    v5 = (struct s_1420573c0_34 *)((v12 & 0xffffffffffffff00) | 2);
    if ((uint8_t)v12 == 0) {
        return (uint64_t)v5;
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}
