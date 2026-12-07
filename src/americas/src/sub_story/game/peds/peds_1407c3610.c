#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c3610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1407c3610(struct s_1407c3610_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;
    uint64_t v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint32_u *)a2;
        v4 = a1->f0x8_32;
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_20 = ~v3 & v4;
        if (v5 != 0) {
            v6 = v4;
            v7 = v3;
        } else {
            sub_1455db994();
            v6 = a1->f0x8_32;
            v7 = *(uint32_u *)a2;
        }
    } else {
        local_20 = ~v2 & v1;
        v6 = v1;
        v7 = v2;
    }
    local_1c = ~v6 & v7;
    sub_1452a2a60(a1, &local_20);
    v8 = sub_1452a2ca0(a1, &local_1c);
    return v8;
}
