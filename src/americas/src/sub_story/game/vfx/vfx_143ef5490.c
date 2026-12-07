#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5490.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"
#include "americas/src/sub_story/game/system/system_14521ffc0.h"

void sub_143ef5490(struct s_14521ffc0_0 *a1, uint32_t a2, void *a3)
{
    sub_14521ffa0(a1, a2, a3); return;
}

void sub_143ef54a0(void *a1)
{
    struct s_143ef54a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef54a0_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef54a0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ef54a0_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_143ef5490(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 16), v1->f0x8_32, &local_18);
    return;
}
