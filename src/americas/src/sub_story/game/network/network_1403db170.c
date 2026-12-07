#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403db170(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((int32_t)a1 > -1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + (((uint32_t)a1 & 0xf) << 6);
        v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + (((uint32_t)a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
    }
    v3 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a2 = v1;
    if (__builtin_expect(!!(((v3 + 0x1fffff >= v1) & (v3 <= v1)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a2 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    return;
}
