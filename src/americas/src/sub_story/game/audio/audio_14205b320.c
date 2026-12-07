#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205b320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14205b320(struct s_14205b320_0 *a1)
{
    uint32_t v1, v4, v6, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v26, v27;
    struct s_14205b320_35 *v2;
    uint8_t v3;
    struct s_14205b320_37 *v5;
    uint64_t v7, v17, v21, v24, v25;
    struct s_14205b320_38 *v8;
    void *v11;
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_a0[44];
    uint8_t local_70[48];

    a1->f0x130_32 = 0;
    a1->f0x134_8 = 0;
    sub_1452fbe00(local_a0, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_a4 = 2;
    sub_1452fbda0(local_a0, local_70, &local_a4);
    sub_14522d530(local_70, local_a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = *(uint32_u *)&local_a0[40];
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&local_a0[8];
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v4 = v1;
    for (;;) {
        v5 = (struct s_14205b320_37 *)sub_144f3f250(local_a0);
        if (v3 == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        a1->f0x130_32 = a1->f0x130_32 | v5->f0x34_32;
        if ((v5->f0x34_8 & 2) != 0) {
            v6 = v5->f0x8_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL && *(uint8_t *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 48) == 3) {
                                a1->f0x134_8 = 1;
                            }
                        }
                    }
                }
            }
        }
        if (v2 == NULL) {
            v12 = 63;
        } else {
            v13 = v2->f0x1c_32;
            v12 = v13 == 0 ? 63 : v13 - 1;
        }
        v14 = v12 >> 6;
        for (;;) {
            v15 = v4 + 1;
            v16 = v15 >> 6;
            if (v16 > v14) {
                v4 = 0xffffffff;
            } else {
                v17 = *(uint64_u *)(local_c8 + ((uint64_t)v16 << 3) + 56);
                if (v17 != 0) {
                    v18 = v15 & 0x3f;
                    if (v18 == 0) {
                        v19 = v16;
                        v20 = (v19 << 6) - (uint32_t)clz64(-v17 & v17) + 63;
                        v4 = v20 > v12 ? 0xffffffff : v20;
                        goto L_b13;
                    }
                    v21 = shl64(lshr64(v17, (uint8_t)v18), (uint8_t)v18);
                    if (v21 != 0) {
                        v22 = v16;
                        v23 = (v22 << 6) - (uint32_t)clz64(-v21 & v21) + 63;
                        v4 = v23 > v12 ? 0xffffffff : v23;
                        goto L_b13;
                    }
                    v24 = v16;
                } else {
                    v24 = v16;
                }
                for (;;) {
                    if (v14 == v24) {
                        v4 = 0xffffffff;
                        break;
                    }
                    v25 = *(uint64_u *)(local_c8 + (v24 << 3) + 64);
                    v24 = v24 + 1;
                    if (v25 != 0) {
                        v26 = v24;
                        v27 = (v26 << 6) - (uint32_t)clz64(-v25 & v25) + 63;
                        v4 = v27 > v12 ? 0xffffffff : v27;
                        break;
                    }
                }
            }
        L_b13:
            *(uint32_u *)&local_a0[40] = v4;
            if ((uint8_t)sub_144eb1010(local_a0, v4) != 0) break;
            if ((uint8_t)sub_144eb1250(v2, v4) == 0) break;
        }
        if (v4 == -1) break;
    }
    return;
}
