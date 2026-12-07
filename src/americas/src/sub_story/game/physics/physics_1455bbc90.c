#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

uint64_t sub_1455bbc90(struct s_1455bbc90_0 *a1, void *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1, v2, v3;
    float v4, v5, v7, v11, v15;
    uint64_t v6, v13;
    uint32_t v8, v9, v10, v12, v14, v16, v17, v18, v19;

    v1 = a5;
    v2 = a1->f0x364_8;
    if (v2 == 0) {
        v3 = a1->f0x361_8;
        if (v3 == 0) {
            v4 = *(float_u *)&g_1488cd904;
            v5 = v4 * *(float_u *)&g_1498e6b84;
            if (v1 == 0 || (a1->f0x7f_8 & 2) != 0) {
                v6 = sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16);
                if ((uint8_t)v6 != 0) {
                    v5 = v4;
                }
            } else {
                v6 = v3;
            }
        } else {
            v5 = (float)(int32_t)(uint32_t)v3;
            v6 = v3;
        }
        v7 = v5 * *(float_u *)&g_146add8ec;
    } else {
        v7 = (float)(int32_t)(uint32_t)v2;
        v6 = v2;
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = *(uint32_u *)a2;
    if (v9 == 2) {
        if (v7 - *(float_u *)&g_146add8e8 > a4) {
            *(uint32_u *)a2 = 1;
            *(uint32_u *)a3 = v8;
            v10 = 0;
            v11 = *(float_u *)&g_146add8e4 * 1000.0f;
            v12 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10 * 255) / v11);
            v13 = v12 < 255 ? v12 : 255;
        } else {
            v13 = 0;
        }
        return v13;
    }
    v13 = (v6 & 0xffffffffffffff00) | 255;
    if (v9 > 4) {
        return v13;
    }
    switch ((uint64_t)v9) {
    case 0:
        if (!(a4 > v7 + *(float_u *)&g_146add8e8)) {
            return v13;
        }
        *(uint32_u *)a2 = 3;
        *(uint32_u *)a3 = v8;
        v14 = 0;
        v15 = *(float_u *)&g_146add8e4 * 1000.0f;
        v16 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v14 * 255) / v15);
        v17 = v16 < 255 ? v16 : 255;
        return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v17;
    case 1:
        v18 = v8 - *(uint32_u *)a3;
        v11 = *(float_u *)&g_146add8e4 * 1000.0f;
        if (v18 <= (uint32_t)f32_to_i64_trunc(v11)) {
            v10 = v18;
            v12 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10 * 255) / v11);
            return v12 < 255 ? v12 : 255;
        }
        *(uint32_u *)a2 = 0;
        return v13;
    case 2:
        return v13;
    case 3:
        v19 = v8 - *(uint32_u *)a3;
        v15 = *(float_u *)&g_146add8e4 * 1000.0f;
        if (v19 <= (uint32_t)f32_to_i64_trunc(v15)) {
            v14 = v19;
            v16 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v14 * 255) / v15);
            v17 = v16 < 255 ? v16 : 255;
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v17;
        }
        *(uint32_u *)a2 = 2;
        return 0;
    case 4:
        if (v7 > a4) {
            *(uint32_u *)a2 = 0;
            return v13;
        }
        *(uint32_u *)a2 = 2;
        return 0;
    default:
        __unreachable();
    }
}
