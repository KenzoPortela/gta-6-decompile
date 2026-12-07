#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3410.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143df3410(void *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8, v9;
    struct s_143df3410_32 *v3;
    uint8_t v7;
    uint64_t local_10;
    uint8_t local_8[8];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df3410_32 *)local_10;
            v1 = *(ptr_u *)a1;
        }
    }
    v3->f0x8_64 = (uint64_t)&g_146551200;
    *(uint128_u *)((void *)v3 + 16) = 0;
    v3->f0x20_64 = (uint64_t)v3 + 40;
    v3->f0x18_32 = 3;
    v3->f0xa0_32 = 0;
    v6 = *(uint64_u *)v1;
    v7 = (v2 + 0x1fffff >= v6) & (v2 <= v6);
    if (__builtin_expect(!!(v7 != 1), 0)) {
        v8 = (v6 & 0xffffffffffffff00) | v7;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)local_8 - v9;
        if (((v8 > 0xffffff) | ((uint64_t)local_8 < v9)) == 0) {
            v8 = v8 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v8) = 1;
        }
    }
    return v8;
}
