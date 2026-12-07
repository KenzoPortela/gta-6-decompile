#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e0830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1444e0830(struct s_1444e0830_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11;
    struct s_1444e0830_34 *v3;
    uint32_t v4, v10, v16;
    bool v9;
    void *v12, *v13, *v14, *v15;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_14526e340(local_48) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)&g_14ab56668;
    v4 = a3 & 0x1fffff;
    v5 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v11 = v3->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
            v12 = (void *)v3->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v3->f0x8_32 * (uint32_t)v5;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v13);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(v13, 0, v4);
            v14 = v13 + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v14, *(uint128_u *)a2)) & 7) != 0) {
                *(uint128_t *)v14 = *(uint128_t *)a2;
            }
            v15 = v13 + 640;
            v16 = *(uint32_u *)v15;
            if (((uint8_t)v16 & 0x20) == 0) {
                *(uint32_u *)v15 = v16 | 0x20;
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(&local_38, v13, 50, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
