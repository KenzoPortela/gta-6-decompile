#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4570.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143df4570(struct s_143df4570_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)a1->f0x0_64;
    local_18 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_18;
        }
    }
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        if (__builtin_expect(!!(((v6 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_8;
        }
    }
    local_10 = v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v2 = local_10;
        }
    }
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
