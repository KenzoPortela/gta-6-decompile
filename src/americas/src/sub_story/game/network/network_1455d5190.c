#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_1455d5190(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    uint64_t local_8;

    local_8 = rax;
    local_8 = (uint64_t)a1;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = v1 + 0x1fffff;
    if (__builtin_expect(!!(v1 <= (uint64_t)a1), 0)) {
        v3 = v2 >= (uint64_t)a1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    return a1 + 8;
}
