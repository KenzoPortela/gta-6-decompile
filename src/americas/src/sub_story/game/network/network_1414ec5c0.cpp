#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414ec5c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"

void *sub_1414ec5c0(void *a1)
{
    struct s_1414ec5c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (v2 <= v3) {
        if (v2 + 0x1fffff >= v3) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_8 - v4;
            if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
                v3 = local_8;
            }
        }
    }
    ((struct class_1461ba660 *)((struct class_1461ba660 *)(v3 + 8)))->vf9(v1->f0x8_32);
    return a1;
}
