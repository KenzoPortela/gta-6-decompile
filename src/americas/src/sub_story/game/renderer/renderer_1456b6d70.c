#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6d70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

void sub_1456b6d70(struct s_1456b6d70_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2, v3, v4;
    float v5;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (void *)a1 + 108;
        v2 = *(uint32_u *)&g_14a943768;
        *(uint32_u *)v1 = v2 + (v2 == 0);
        return;
    }
    v3 = a1->f0x6c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint32_u *)&g_14a943768;
        v5 = (float)(int32_t)(v4 - v3) / (float)(int32_t)a1->f0x70_32;
        a1->f0x74_32 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v5)), 0, 32))) * (float)(int64_t)(uint64_t)a1->f0x7c_32);
        a1->f0x6c_32 = 0;
        v2 = v4;
        v1 = (void *)a1 + 104;
        *(uint32_u *)v1 = v2 + (v2 == 0);
        return;
    }
    if (a1->f0x68_32 != 0) {
        return;
    }
    a1->f0x74_32 = a1->f0x7c_32;
    v1 = (void *)a1 + 104;
    v2 = *(uint32_u *)&g_14a943768;
    *(uint32_u *)v1 = v2 + (v2 == 0);
    return;
}
