#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e087e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143e087e0(void *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;
    uint64_t local_10;
    uint8_t local_8[8];

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)*(uint64_u *)a1;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = *(uint64_u *)*(uint64_u *)a1;
        }
    }
    v5 = (v1 + 0x1fffff >= v2) & (v1 <= v2);
    if (__builtin_expect(!!(v5 != 1), 0)) {
        v6 = (v2 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)local_8 - v7;
        if (((v6 > 0xffffff) | ((uint64_t)local_8 < v7)) == 0) {
            v6 = v6 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
        }
    }
    return v6;
}
