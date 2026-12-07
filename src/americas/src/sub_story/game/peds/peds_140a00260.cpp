#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a00260.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t class_1463935a0::vf4(struct s_140a00260_1 *a2)
{
    struct s_140a00260_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140a00260_32 *)a2->f0x20_64;
    v2 = (void *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        local_28 = *(uint128_t *)(v1->f0x10_64 + 112);
        sub_144dc3790(&local_28, local_48);
        local_38 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_38, local_58);
        if (__builtin_expect(!!(this->f0x8_8 == 1), 0)) {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)local_48 = 0;
        }
        if (__builtin_expect(!!(this->f0x9_8 == 1), 0)) {
            *(uint32_u *)&local_58[8] = 0;
            *(uint32_u *)&local_48[8] = 0;
        }
        v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    return v3;
}
