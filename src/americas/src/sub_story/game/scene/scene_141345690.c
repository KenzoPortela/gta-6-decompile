#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141345690.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_141345690(struct s_141345690_0 *a1)
{
    struct s_141345690_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141345690_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141345690_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141345690_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141345690_32 *)a1->f0x0_64;
            v3 = (struct s_141345690_33 *)local_10;
        }
    }
    v6 = sub_141345720(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_141345720(struct s_141345720_0 *a1, void *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        rax = VCALL(a2, 12)(a2, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
        a1 = (struct s_141345720_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((a2 != NULL) & (uint8_t)rax);
}
