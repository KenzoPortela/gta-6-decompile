#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/system/system_144f9e6e0.h"

void sub_14154b8b0(void *a1)
{
    struct s_14154b8b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14154b8b0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14154b8b0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14154b8b0_33 *)local_8;
        }
    }
    sub_14154b940(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32, v1->f0x10_32);
    return;
}

void sub_14154b940(struct s_14154b940_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4)
{
    struct s_14154b940_32 *v1;

    if (((uint8_t)a2 & 1) == 0) {
        sub_144e4df00((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, a4); return;
    }
    v1 = (struct s_14154b940_32 *)VCALL(a1, 1)(a1, a2, a4);
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6e0(v1->f0x10_64, a3, a4); return;
}
