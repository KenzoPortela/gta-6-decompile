#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135c90.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_142135c90(struct s_142135c90_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_142135c90_32 *v2;
    uint128_t v3, v4, v7;
    float v5;
    uint64_t v6;
    uint8_t v8;

    *(uint8_t *)a3 = 0;
    if ((a1->f0x27c_8 & 2) != 0) {
        v1 = a1->f0x268_32;
    } else if ((a1->f0x13c_8 & 2) != 0) {
        v1 = a1->f0x128_32;
    } else if ((a1->f0xec_8 & 2) != 0) {
        v1 = a1->f0xd8_32;
    } else if ((a1->f0x18c_8 & 2) != 0) {
        v1 = a1->f0x178_32;
    } else if ((a1->f0x9c_8 & 2) != 0) {
        v1 = a1->f0x88_32;
    } else {
        if ((a1->f0x22c_8 & 2) == 0) {
            v2 = (struct s_142135c90_32 *)sub_145073c10();
            v3 = v2->f0x20_32;
            v4 = v2->f0x40_32;
            v5 = v2->f0x38_f32;
            v6 = *(uint64_u *)atan2f;
            v7 = ((fn_t)v6)(*(uint128_u *)((void *)v2 + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x34_32);
            *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f), ((fn_t)v6)(v4, v3), v7);
            v8 = v2->f0xc4_16;
            *(uint8_t *)a3 = (v8 & 4) == 0 ? (uint32_t)((v8 >> 3) & 1) : 1;
            return;
        }
        v1 = a1->f0x218_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
