#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a9a840.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"

int8_t sub_141a9a840(struct s_141a9a840_0 *a1)
{
    struct s_141a9a840_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141a9a840_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_141a9a840_32 *)a1->f0x0_64;
    v3 = (struct s_141a9a840_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_141a9a840_33 *)local_10;
            v1 = (struct s_141a9a840_32 *)a1->f0x0_64;
        }
    }
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_141a9a8d0)(*(uint64_u *)(v3->f0x10_64 + 40), v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_141a9a8d0(struct s_141346f70_0 *a1, uint32_t a2)
{
    uint64_t r8;

    return sub_141346f70(a1, a2, r8);
}
