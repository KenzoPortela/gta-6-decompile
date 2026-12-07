#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_1412dcbb0(struct s_1412dcbb0_0 *a1)
{
    struct s_1412dcbb0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_1412dcbb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_1412dcbb0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1412dcc40(v3 + 8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1412dcc40(struct s_1412dcc40_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    local_8 = rax;
    if (__builtin_expect(!!(a2 == NULL || *(uint64_u *)a2 != *(uint64_u *)&g_149e24c90), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14abce178;
        local_8 = (uint64_t)a2;
        if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)a2) & (v2 <= (uint64_t)a2)) == 1), 0)) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_8 - v3;
            if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
                a2 = (void *)local_8;
            }
        }
        v5 = *(uint64_u *)((a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 8) + 8);
        v1 = v5 == a1->f0x8_64;
    }
    return v1;
}
