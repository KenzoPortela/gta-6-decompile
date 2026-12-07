#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d47a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"

uint64_t class_1466e2430::vf24(struct s_140007210_32 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v6, v7, v8, v9;
    uint64_t v4;
    uint32_t v5;

    v1 = as_f32(a8);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = ((uint64_t)(sub_1406efeb0(a2->f0x8_64)));
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = this->f0x5c_f32;
        v7 = f32_fma(f32_max_x86((float)(int64_t)(uint64_t)(v5 - this->f0x60_32) * 0.001f, 0.0001f), (1.0f - v6) * v1, v6);
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
        this->f0x5c_f32 = v8;
        *(float_u *)a3 = v8 * *(float_u *)a3;
        v9 = this->f0x5c_f32 - v2;
        this->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v3), (uint128_t)as_u32(v3), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
        this->f0x60_32 = v5;
        v4 = v5;
    }
    return v4;
}
