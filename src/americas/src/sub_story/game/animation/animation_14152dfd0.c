#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14152dfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/system/system_1447823a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_14152dfd0(void *a1)
{
    struct s_14152dfd0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14152dfd0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14152dfd0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14152dfd0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_14152e060(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32);
    return;
}

void sub_14152e060(struct s_14152e060_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14152e060_32 *v1;

    if ((a2 & 1) == 0) {
        sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3); return;
    }
    v1 = (struct s_14152e060_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1447823a0(v1->f0x10_64, a3); return;
}
