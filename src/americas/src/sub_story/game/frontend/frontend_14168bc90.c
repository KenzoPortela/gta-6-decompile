#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"

void sub_14168bc90(void *a1)
{
    struct s_14168bc90_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_14168bd10(v1->f0x8_64, v1->f0x10_32 != 0);
    return;
}

void sub_14168bd10(struct s_14168bd10_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0x98_16 = ((uint32_t)a1->f0x98_16 & 0xffffffef) | ((uint32_t)a2 << 4);
    }
    return;
}
