#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441cd570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441cd570(struct s_1441cd570_0 *a1)
{
    uint32_t v1, v2;
    struct s_1441cd570_33 *v3;
    uint8_t v4, v6, v10;
    struct s_1441cd570_35 *v5;
    uint64_t v7, v8, v11;
    struct s_1441cd570_37 *v9;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((v1 == 0) & (a1->f0x0_64 != 0)) != 1), 1)) {
        v2 = v1;
        a1->f0x10_32 = v2 + 1;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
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
    if (v8 == 0) {
        v8 = *(uint64_u *)&g_14aad45b0;
        if (v6 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v9->f0x8_8;
        }
        *(uint64_u *)v7 = v8;
    }
    if (v6 == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x8_64 = *(uint64_u *)v7;
        v11 = a1->f0x0_64;
        if (v10 == 0) {
            sub_1455db994();
        }
    } else {
        a1->f0x8_64 = v8;
        v11 = a1->f0x0_64;
    }
    *(uint64_u *)v7 = v11;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v2 + 1;
    return;
}
