#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f6fba0_0 *sub_141f6fba0(struct s_141f6fba0_0 *a1, uint32_t a2)
{
    struct s_141f6fba0_35 *v1;
    uint64_t v2, v3, v4, v7, v12, v13, v14, v17;
    bool v5, v15;
    uint32_t v6, v16;
    uint8_t v8, v18;
    void *v9, *v10, *v19, *v20;
    struct s_141f6fba0_36 *v11;

    sub_1412264b0(a1, 1);
    *(uint64_u *)((void *)a1 + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 88) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    }
    a1->f0xf0_16 = 0xffff;
    a1->f0xf2_16 = a1->f0xf2_16 & 0xc000;
    a1->f0xf4_8 = a1->f0xf4_8 & 0xfc;
    a1->f0xf8_32 = a2;
    a1->f0xfc_32 = 0;
    v1 = *(ptr_u *)&g_1498e6400;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != -2) goto continue_141f6fc7a;
        __trap("bp");
    continue_141f6fc7a:
        v3 = *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000);
        v4 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v3);
        v5 = v2 == v4;
        if (v2 == v4) {
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v7 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            v8 = atomic_or8(v7, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v10, 1);
            }
            sub_1412263c0(v10, a1);
            a1->f0x80_64 = (uint64_t)v10;
            *(uint16_u *)(v10 + 80) = 16;
            v11 = *(ptr_u *)&g_1498e6400;
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == -2) {
                    __trap("bp");
                }
                v13 = *(uint32_u *)(v11->f0x0_64 + v11->f0x8_32 * (uint32_t)v12) | (v12 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v13);
                v15 = v12 == v14;
                if (v12 != v14) {
                    v12 = v15 ? v12 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v17 = v11->f0x28_64 + ((uint32_t)v12 >> 3);
            v18 = atomic_or8(v17, (uint8_t)((uint32_t)1 << ((uint8_t)v12 & 7)));
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) {
                __trap("bp");
            }
            v20 = v19 + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v11, v20, 1);
            }
            sub_1412263c0(v20, a1);
            a1->f0x88_64 = (uint64_t)v20;
            *(uint16_u *)(v20 + 80) = 16;
            return a1;
        }
        v2 = v5 ? v2 : v4;
    }
}
