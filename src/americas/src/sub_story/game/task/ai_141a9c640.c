#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a9c640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400c0370.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

void sub_141a9c640(struct s_141a9c640_0 *a1, struct s_141a9c640_1 *a2, uint8_t a3, float a4, uint32_t a5)
{
    uint64_t rdi;
    float v1, v9, v10, v11, v14, v15, v17;
    uint32_t v2, v4;
    struct s_141a9c640_32 *v3;
    uint64_t v5, v8, v12;
    struct s_141a9c640_33 *v6;
    int32_t v7;
    uint128_t v13;
    uint8_t v16;
    bool v18;

    v1 = as_f32(a5);
    v2 = a2->f0x9c_32;
    v3 = (struct s_141a9c640_32 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        v4 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v5 = sub_144ead4e0(v3->f0x8_64, v3->f0x28_64);
        v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    v6 = (struct s_141a9c640_33 *)sub_144da10f0(v2);
    if (v6 != NULL) {
        if ((uint8_t)v4 != 0 && (v6->f0x3c4_8 & 4) != 0) {
            v7 = v6->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x220000) break;
                    v8 = v8 + 1;
                    if ((uint64_t)v7 == v8) goto L_b5;
                }
                if (sub_144f3ea40(v6->f0x650_64, 34) != 0) {
                    v4 = 0;
                }
            }
        }
    }
L_b5:
    v9 = a1->f0x8_f32;
    if (a3 == 0 || (uint8_t)v4 != 0) {
        if (v9 > 0.0f) {
            v10 = v9 - v1;
            v4 = 0;
            a1->f0x8_f32 = v10;
        }
    } else {
        v11 = f32_max_x86(v9, 2.4f);
        a1->f0x8_f32 = v11;
    }
    a1->f0x20_8 = 1;
    ((void (*)(FD_ANYARGS))sub_1400c0370)(a2,   &v12,   &v13);
    v14 = a1->f0x18_f32;
    v15 = a4 - a1->f0x14_f32 * 0.5f / as_f32((uint32_t)v13);
    if (a4 > v14 && v14 >= v15) {
        v12 = sub_141a9c890(a1, a2);
        v4 = v12;
    }
    if (a4 > 0.5f && 0.5f >= v15) {
        v12 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        if ((uint8_t)v12 == 0) {
            v4 = as_f32((uint32_t)v13) > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x1c_32) * 0.001f ? 0 : (uint32_t)(uint8_t)v4;
            v12 = 0;
        }
    }
    if ((uint8_t)v4 == 0) {
        v16 = v4;
    } else {
        v17 = a1->f0x4_f32;
        v18 = !(v17 > 0.0f);
        if (!(v17 > 0.0f)) {
            v1 = -0.5f;
        }
        a1->f0x4_f32 = v17 - v1;
        v16 = v18 & (uint8_t)v4;
    }
    return;
}

int8_t sub_141a9c890(struct s_141a9c890_0 *a1, struct s_141a9c890_1 *a2)
{
    uint64_t v1, v7, v12;
    uint32_t v2;
    struct s_141a9c890_33 *v3;
    struct s_141a9c890_34 *v4;
    uint128_t v5, v8;
    void *v6;
    float v9, v10;
    uint8_t v11;
    uint8_t local_38[12];

    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_141a9c890_33 *)sub_144dd79f0(v2);
        if (v3 != NULL) {
            v4 = (struct s_141a9c890_34 *)v3->f0x11e8_64;
            if (v4 != NULL) {
                v5 = v4->f0x27e0_32;
                goto L_b11;
            }
        }
        v6 = (void *)sub_14501ee50(sub_144da10f0(v2));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = VCALL(v6, 146)(v6, 0);
        }
    L_b11:
        v7 = sub_144d9f7c0(a2->f0x9c_32);
        if (v7 == 0) {
            sub_144f7ac60(local_38);
        } else {
            sub_140703bd0(v7 + 7536, local_38, v5, 0);
        }
        ((void (*)(FD_ANYARGS))sub_143ba9840)(a2,   &v8);
        v9 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v8) * 0.017453292f)));
        v10 = as_f32(*(uint32_u *)&local_38[8] & 0x7fffffff);
        v11 = !(v9 > v10);
        if (!(v9 > v10)) {
            a1->f0x4_64 = 0;
        }
    } else {
        v12 = sub_145009180(v2);
        if (v12 != 0) {
            v12 = sub_1452ec100(v12, 1);
            if ((uint8_t)v12 != 0) {
                return 0;
            }
        }
        v11 = 1;
    }
    return v11;
}
