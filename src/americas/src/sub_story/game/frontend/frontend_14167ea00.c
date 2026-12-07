#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ea00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

int32_t sub_14167ea00(struct s_14167ea00_0 *a1)
{
    uint64_t v1, v2;
    int64_t v3;

    if ((int32_t)a1->f0x2c4_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_14167ea60(a1->f0x2c8_64 + v1, a1->f0x8_64 & 0xfffffffffffffff0));
            v3 = v3 + 1;
            if (v3 >= (int32_t)a1->f0x2c4_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = v1 + 1344;
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_14167ea60(struct s_141414990_0 *a1, struct s_14167ea60_1 *a2)
{
    uint64_t v1;
    struct s_14167ea60_32 *v2;
    uint64_t local_c00;
    uint8_t local_bf8[16];
    uint8_t local_be8[24];
    uint8_t local_6c8[1680];

    sub_1453725b0(local_be8, a2->f0x38_64);
    v1 = *(uint64_u *)local_be8;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_be8[20]) == 0) {
        return 0;
    }
    sub_1451f54f0(local_6c8, local_be8, 0);
    *(ptr_u *)local_bf8 = local_6c8;
    *(uint64_u *)&local_bf8[8] = 0;
    sub_14033c5e0(local_bf8);
    v2 = *(ptr_u *)local_bf8;
    if (v2 == NULL) {
        sub_1451f5410(local_6c8);
        return 1;
    }
    do {
        sub_144e3ba40(v2->f0x650_64, &local_c00);
        if ((uint8_t)sub_141414990(a1, a2, local_c00) != 0) {
            sub_143828960(a2, f32_max_x86(v2->f0x66c_f32, 0.0f));
        }
        sub_14033c5e0(local_bf8);
        v2 = *(ptr_u *)local_bf8;
    } while (v2 != NULL);
    sub_1451f5410(local_6c8);
    return 1;
}
