#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14532db80(void *a1, uint64_t a2)
{
    void *v1, *v10;
    struct s_14532db80_33 *v2;
    struct s_14532db80_34 *v3;
    uint8_t v4, v6, v11;
    struct s_14532db80_35 *v5;
    uint64_t v7, v8;
    struct s_14532db80_37 *v9;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v2->f0x518_64 = (uint64_t)a1;
    v2->f0x508_64 = (uint64_t)a1;
    v2->f0x510_64 = a2 + (uint64_t)a1;
    v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v6 = v5->f0x8_8;
    } else {
        v6 = v4;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v8 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v8 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v9->f0x8_8;
        }
        *(uint64_u *)v7 = v8;
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)(*(uint64_u *)v10 + 1312) = *(uint64_u *)v7;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1312) = v8;
    }
    *(ptr_u *)v7 = (void *)&g_1471bfa30;
    return;
}
