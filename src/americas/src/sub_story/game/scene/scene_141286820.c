#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3750.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6d5c0.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"
#include "americas/src/sub_story/game/animation/animation_142bc3970.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbe0.h"

void sub_141286820(struct s_141286820_0 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    uint8_t v1;
    int32_t v2;
    struct s_142bc3970_0 *v3;
    uint32_t v4, v6, v8, v11;
    struct s_141286820_33 *v5;
    struct s_141286820_34 *v7;
    uint64_t v9;
    float v10;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[37];

    local_68 = a2;
    v1 = a1->f0x588_8;
    if ((((v1 & 8) >> 3) & (uint8_t)sub_1454bfbe0(a1->f0xfc_8, v1)) != 1) {
        return;
    }
    v2 = a1->f0xf0_32;
    if (a1->f0xec_32 != a2) {
        if (v2 > a3) {
            return;
        }
        v3 = (struct s_142bc3970_0 *)sub_1404deae0(*(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 296));
        if (v3 == NULL) {
            return;
        }
        sub_142bc3970(v3, &local_5c, &local_68);
        v4 = local_5c;
        if (v4 == 0) {
            return;
        }
        v5 = (struct s_141286820_33 *)sub_142bc3700(v4);
        *(uint64_u *)&local_58[20] = 0x3f8000003f800000;
        *(uint8_t *)&local_58[28] = 0;
        *(uint32_u *)&local_58[32] = 0;
        *(uint8_t *)&local_58[36] = 0;
        *(uint64_u *)&local_58[4] = 0x3e800000;
        *(uint64_u *)&local_58[12] = 0x3f80000000000000;
        if (a4 != 0) {
            v6 = 0x3d800000;
        } else {
            v6 = 0x3e000000;
        }
        *(uint32_u *)local_58 = v6;
        v7 = (struct s_141286820_34 *)sub_1451dc340(a1->f0x8_64);
        if (v7 == NULL) {
            *(uint32_u *)&local_58[8] = v5->f0x8_32;
            v8 = v5->f0x0_32;
            sub_140bb3750(v8, v5->f0x4_32, &local_60, 0);
            v9 = local_60;
            v10 = (v5->f0x14_f32 + v5->f0x10_f32) * 0.5f;
            local_64 = v5->f0xc_32;
            sub_14099fb10(a1, local_58, v8, v9, &local_64, v10);
        } else {
            v11 = (uint32_t)sub_140e9cf90(v7, v5, local_58, 1);
            if (v11 != 0 && v7->f0x320_32 == v11) {
                a1->f0xec_64 = ((uint64_t)(uint32_t)a3 << 32) | local_68;
            }
        }
    } else {
        a1->f0xf0_32 = v2 > a3 ? v2 : a3;
    }
    return;
}
