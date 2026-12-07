#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d81c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1455d81c0(void *a1, struct s_1455d81c0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a2->f0x80_32;
    v2 = f32_to_i64_trunc(as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32))) * (float)(int64_t)(uint64_t)v1);
    v3 = *(ptr_u *)((void *)a2 + ((uint64_t)(v1 > v2 ? v2 : v1 - 1) << 3));
    if (__builtin_expect(!!(v3 != a1), 0)) {
        memcpy(a1, v3, 1024); return;
    }
    return;
}
