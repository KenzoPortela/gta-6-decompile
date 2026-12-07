#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f080.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/system/system_144782480.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"

void sub_14495f080(struct s_14495f080_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14495f080_32 *v1;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        sub_144787040((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, a4); return;
    }
    v1 = (struct s_14495f080_32 *)VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    sub_144782480(v1->f0x10_64, a3, a4); return;
}

void sub_14495f0e0(void *a1)
{
    struct s_14495f0e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14495f0e0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495f0e0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14495f0e0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_14495f080(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32, v1->f0x10_32);
    return;
}
