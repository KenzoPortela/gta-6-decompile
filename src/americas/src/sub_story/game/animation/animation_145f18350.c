#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f18350.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_145f18350(uint64_t a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1), 0)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return local_8;
}
