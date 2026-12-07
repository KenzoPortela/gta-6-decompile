#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_145b56c80.h"

uint64_t sub_145b56c00(void *a1)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    v3 = v2 <= v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & v3) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 0)) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = local_8;
        }
    } else {
        v5 = (v2 & 0xffffffffffffff00) | v3;
    }
    sub_145b56c80(v1 + 16);
    return v5;
}
