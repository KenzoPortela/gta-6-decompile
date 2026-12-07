#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d8240.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1455d8240(void *a1, struct s_1455d8240_1 *a2, float a3)
{
    int32_t v1, v3;
    float v2;
    void *v4, *v5, *v6, *v9;
    uint64_t v7;
    uint128_t v8;

    v1 = a2->f0x80_32;
    v2 = a3 - f32_round_floor(a3);
    v3 = (uint32_t)f32_to_i64_trunc(a3) % v1;
    if (__builtin_expect(!!(v2 != 0.0f && v3 < v1 - 1), 1)) {
        v4 = (void *)a2 + ((uint64_t)v3 << 3);
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v4 + 8);
        v7 = 0;
        for (;;) {
            v8 = *(uint128_t *)(v5 + v7);
            *(uint128_t *)(a1 + v7) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v6 + v7), v8), v8);
            v7 = v7 + 16;
            if ((uint32_t)v7 == 1024) {
                return;
            }
        }
    }
    v9 = *(ptr_u *)((void *)a2 + ((uint64_t)v3 << 3));
    if (v9 != a1) {
        memcpy(a1, v9, 1024); return;
    }
    return;
}
