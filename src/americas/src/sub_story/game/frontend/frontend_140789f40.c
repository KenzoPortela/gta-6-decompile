#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140789f40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_140789f40(struct s_140789f40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_140789fc0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_140789fc0(struct s_140789fc0_0 *a1)
{
    int32_t v1, v2, v3;

    v1 = a1->f0x10_32;
    v2 = *(uint32_u *)(a1->f0x8_64 + 8);
    if (v1 >= v2) {
        return 0;
    }
    v3 = v1 + 1;
    a1->f0x10_32 = v3;
    return v3 < v2;
}
