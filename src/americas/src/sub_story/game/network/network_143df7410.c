#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7410.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143df7410(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;
    uint8_t local_8[8];

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)*(uint64_u *)a1;
    local_10 = v2;
    if (__builtin_expect(!!(v1 <= v2 && v1 + 0x1fffff >= v2), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = *(uint64_u *)*(uint64_u *)a1;
        }
    }
    if (__builtin_expect(!!(v1 <= v2 && v1 + 0x1fffff >= v2), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v2 = (uint64_t)local_8 - v5;
        if (__builtin_expect(!!(((v2 > 0xffffff) | ((uint64_t)local_8 < v5)) == 0), 0)) {
            v2 = v2 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v2) = 1;
        }
    }
    return v2;
}
