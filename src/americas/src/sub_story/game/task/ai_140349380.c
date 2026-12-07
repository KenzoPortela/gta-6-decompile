#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/script/script_140194250.h"

int8_t sub_140349380(struct s_140349380_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9;
    float v5;

    v1 = a1->f0x680_64;
    if ((v1 >> 27) & 1) {
        v2 = 0;
    } else {
        v3 = !((v1 >> 28) & 1);
        v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_t *)a2);
        v5 = a1->f0x280_f32 + -1.5707964f;
        v6 = cosf(v5);
        v7 = sinf(v5);
        v8 = *(uint32_u *)(g_14615eac0 + (v3 << 2));
        v9 = v_fmul32x4(v_fmul32x4(v4, v_shuffle32x4(v7, v6, 0, 4, 2, 3)), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v2 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) - as_f32((uint32_t)v9) >= 0.0f;
    }
    return v2;
}
