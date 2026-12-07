#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421092b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

void sub_1421092b0(struct class_1466605f0 *a1)
{
    uint128_t xmm0;
    struct s_1421092b0_32 *v1, *v5;
    void *v2;
    float v3, v4, v7;
    uint128_t v6;

    if ((a1->f0xa9f_8 & 0x20) != 0 || (a1->f0xa9b_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1421092b0_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x410_64;
        if (v2 != NULL) {
            v3 = (float)*(int32_u *)&g_14a4a0214;
            v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2));
            v5 = (struct s_1421092b0_32 *)a1->f0x5f0_64;
            v6 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(xmm0, as_u32(v3 / (v4 * 30.0f)), 0, 32);
            v7 = as_f32((uint32_t)v6) + v5->f0xa0_f32;
            if (__builtin_expect(!!(v5->f0x50_f32 > as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32)))), 0)) {
                a1->f0xa9f_8 = a1->f0xa9f_8 | 0x20;
            }
        }
    }
    return;
}
