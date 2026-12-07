#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144962810.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"

void sub_144962810(struct s_144962810_0 *a1, float a2)
{
    float v1, v2;
    bool v3;

    v1 = f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    a1->f0x34_f32 = v1;
    v2 = a1->f0x20_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 1)) {
        a1->f0x30_f32 = v1;
    }
    return;
}

struct s_144962840_16 *sub_144962840(void *a1)
{
    struct s_144962840_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144962840_16 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144962840_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144962840_16 *)local_8;
        }
    }
    sub_144962810(v3->f0x10_64, v1->f0x8_32);
    return v3;
}
