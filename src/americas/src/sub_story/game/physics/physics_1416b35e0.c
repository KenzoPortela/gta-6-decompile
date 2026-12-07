#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b35e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_1416b35e0(void *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1), 0)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    v4 = (void *)((a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8) + 8);
    return VCALL(v4, 0)(v4, 0);
}
