#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_1453c7fe0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 != a2) {
        memmove(a1, a2, a3);
        a2 = (void *)__clobbered_rdx;
    }
    v1 = (uint64_t)a1 >> 9;
    v2 = ((uint64_t)a1 + (a3 + (a3 == 0)) - 1) >> 9;
    v3 = (void *)(((((uint64_t)a1 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8);
    v4 = v2 - v1;
    if (v2 != v1) {
        if (v4 != 1) {
            return memset(v3, ((uint64_t)a2 & 0xffffffffffffff00) | 1, v4 + 1);
        }
        *(uint16_u *)v3 = 257;
    } else {
        *(uint8_t *)v3 = 1;
    }
    return v1;
}
