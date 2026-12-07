#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14210bef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int8_t sub_14210bef0(struct class_1466652d0 *a1, struct s_14210bef0_1 *a2, struct s_14210bef0_2 *a3)
{
    struct s_14210bef0_32 *v1;
    float v2;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    struct s_140529610_0 *v5;
    uint128_t v6;
    uint8_t v7;
    uint32_t v8, v9, v11;
    struct s_14210bef0_33 *v10;
    uint8_t local_d8[16];
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = (struct s_14210bef0_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x44_f32;
    if (!(v2 > 0.2f)) {
        return 0;
    }
    if ((uint8_t)(a3->f0xfa_8 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_144dd09f0(a3->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140c8dcd0(a2, a3, 0x41f1d4a3) == 0) {
        return 0;
    }
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14027f120_0 *)sub_144e6e9f0(v3);
    *(uint32_u *)local_88 = 0;
    if ((uint8_t)sub_14027f120(v4, 0xa0f8feef, local_88) == 0) {
        return 0;
    }
    v5 = (struct s_140529610_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_140529610(v5, 0);
    if (!(*(float_u *)local_88 > as_f32((uint32_t)v6))) {
        return 0;
    }
    v7 = !(v2 > 0.7f) & (uint8_t)sub_1413e6420(a2, a3, 0x74a5a467, a1->f0x310_32);
    if (v7 == 0) {
        *(uint128_t *)local_a8 = 0;
        v8 = a1->f0x310_32;
        if (a3->f0xfa_8 != 1) {
            v9 = v8;
        } else {
            v10 = (struct s_14210bef0_33 *)sub_14096f9f0(a3, v8);
            if (v10 == NULL) {
                v9 = v8;
            } else {
                v11 = *(uint32_u *)(v10->f0x8_64 + 48);
                if (v11 == -1) {
                    v9 = v8;
                } else {
                    VCALL(a3, 29)(a3, v11, local_88);
                    *(uint128_t *)local_a8 = *(uint128_t *)&local_88[48];
                    *(float_u *)&local_a8[8] = *(float_u *)&local_a8[8] + 0.5f;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_a8)) & 7) != 0) goto L_14210c0ee;
                    v9 = a1->f0x310_32;
                }
            }
        }
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        sub_14096d100(a3, a2, local_a8, local_88, v9, 2);
    L_14210c0ee:
        local_8c = 0;
        sub_145362750(local_88);
        *(uint128_u *)local_d8 = 0;
        if ((uint32_t)sub_144f413e0(local_a8, &local_8c, 0, 0, *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8], 1, local_88, 0) != 0) {
            if (*(float_u *)&local_a8[8] > as_f32(local_8c)) {
                return 0;
            }
        }
    }
    sub_141801ff0(a1, 69, v7 ^ 1);
    sub_141801ff0(a1, 75, v7);
    return 1;
}
