#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14522d530(struct s_14522d530_0 *a1, struct s_14522d530_1 *a2)
{
    uint8_t v1, v2;
    struct s_14522d530_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v19, v20;
    uint64_t v10, v14, v17, v18;

    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v1 != 0) {
            a2->f0x18_32 = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    v3 = (struct s_14522d530_34 *)a2->f0x8_64;
    if (v3 == NULL) {
        v4 = 63;
    } else {
        v5 = v3->f0x1c_32;
        v4 = v5 != 0 ? v5 - 1 : 63;
    }
    v6 = v4 >> 6;
    v7 = 0xffffffff;
    for (;;) {
        v8 = v7 + 1;
        v9 = v8 >> 6;
        if (v9 > v6) {
            v7 = 0xffffffff;
        } else {
            v10 = *(uint64_u *)((void *)a2 + ((uint64_t)v9 << 3) + 16);
            if (v10 != 0) {
                v11 = v8 & 0x3f;
                if (v11 == 0) {
                    v12 = v9;
                    v13 = (v12 << 6) - (uint32_t)clz64(-v10 & v10) + 63;
                    v7 = v13 > v4 ? 0xffffffff : v13;
                    goto L_b10;
                }
                v14 = shl64(lshr64(v10, (uint8_t)v11), (uint8_t)v11);
                if (v14 != 0) {
                    v15 = v9;
                    v16 = (v15 << 6) - (uint32_t)clz64(-v14 & v14) + 63;
                    v7 = v16 > v4 ? 0xffffffff : v16;
                    goto L_b10;
                }
                v17 = v9;
            } else {
                v17 = v9;
            }
            do {
                if (v6 == v17) {
                    v7 = 0xffffffff;
                    goto L_b10;
                }
                v18 = *(uint64_u *)((void *)a2 + (v17 << 3) + 24);
                v17 = v17 + 1;
            } while (v18 == 0);
            v19 = v17;
            v20 = (v19 << 6) - (uint32_t)clz64(-v18 & v18) + 63;
            v7 = v20 > v4 ? 0xffffffff : v20;
        }
    L_b10:
        a2->f0x28_32 = v7;
        if ((uint8_t)sub_144eb1010(a2, v7) != 0) break;
        if ((uint8_t)sub_144eb1250(v3, v7) == 0) break;
    }
    return;
}
