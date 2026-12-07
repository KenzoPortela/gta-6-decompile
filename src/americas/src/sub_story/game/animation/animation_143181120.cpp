#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143181120.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

uint64_t sub_143181120(struct class_14668c330 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct class_14668c330 *)local_8;
        }
    }
    return ((struct class_14668c330 *)((struct class_14668c330 *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8)))->dtor();
}
