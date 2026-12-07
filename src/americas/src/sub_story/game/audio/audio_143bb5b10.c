#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bb5b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5520.h"

int32_t sub_143bb5b10(struct s_143bb5b10_0 *a1, struct s_143bb5b10_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_143bb5b10_32 *v2;
    uint64_t v4;
    uint8_t local_28[8];

    if (a2 == NULL) {
        sub_145bb5660(local_28, a2);
        return f32_to_i32_trunc(*(float_u *)&local_28[4] * 1000.0f);
    }
    if (a1->f0x18_8 == 0) {
        sub_145bb5660(local_28, a2);
        return f32_to_i32_trunc(*(float_u *)&local_28[4] * 1000.0f);
    }
    if ((uint8_t)sub_1417de460(a2->f0x9c_32) != 0) {
        if (a1->f0xc_8 != 1) {
            return 0;
        }
        return a1->f0x8_32 + a1->f0x4_32 - *(uint32_u *)&g_14abbef40;
    }
    if (a1->f0x18_8 != 1) {
        v1 = 0;
    } else {
        v1 = a1->f0x14_32 + a1->f0x10_32 - *(uint32_u *)&g_14abbef40;
    }
    v2 = (struct s_143bb5b10_32 *)sub_1451e6790(a2->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (uint32_t)*(uint8_t *)&g_149e3f651 * 1000;
    v4 = sub_140d6ce60(v2->f0x10_64);
    v5 = (uint32_t)sub_144dc06c0((uint32_t)v4);
    v6 = v3 - v5;
    return v3 > v5 ? (v6 <= v1 ? v1 : v6) : v1;
}

int8_t sub_143bb5bd0(uint32_t a1)
{
    struct s_143bb5bd0_32 *v1;
    uint8_t v2;
    float v3;
    uint8_t local_28[12];

    v1 = (struct s_143bb5bd0_32 *)sub_144dd1230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_145225c60(sub_144fa1020(a1), local_28, 0);
        if (v1->f0x14_32 == 0) {
            v3 = -100000000.0f;
        } else {
            v3 = as_f32(v1->f0x18_32);
        }
        v2 = v3 > *(float_u *)&local_28[8];
    }
    return v2;
}

int8_t sub_143bb5c30(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 75) & 2) != 0 || (*(uint8_t *)(v1 + 215) & 2) != 0) {
            return 0;
        }
    }
    return *(uint8_t *)&g_149e3f61a;
}

int8_t sub_143bb5c60(struct s_143bb5b10_0 *a1, struct s_143bb5b10_1 *a2)
{
    bool v1;

    v1 = (int32_t)sub_143bb5b10(a1, a2) < 1;
    return v1;
}
