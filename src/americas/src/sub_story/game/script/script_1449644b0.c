#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1449644b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_1449644b0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 80) = v_shuffle32x4(*(uint128_t *)a2, 0x3f800000, 0, 1, 2, 4);
    return;
}

struct s_1449644d0_16 *sub_1449644d0(void *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_1449644d0_16 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_20 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449644d0_16 *)local_20;
        }
    }
    v6 = (void *)v3->f0x10_64;
    local_18 = *(uint128_u *)(v1 + 8);
    sub_1449644b0(v6, &local_18);
    return v3;
}
