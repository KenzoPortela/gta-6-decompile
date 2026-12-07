#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14522d140(struct s_144fc0770_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v4, v5, v6;
    uint64_t v2, v7, v13, v15, v19, v25, v29, v32, v33, v36;
    uint32_t v3, v8, v9, v11, v12, v14, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28, v30, v31, v34,
        v35;
    struct s_14522d140_37 *v10;
    struct s_14522d140_39 *v16;
    uint8_t local_108[40];
    uint8_t local_e0[44];
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    if ((uint8_t)sub_144fc0770(a1, 1) == 0) {
        return 0;
    }
    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint32_t)v1 << 5;
    sub_1452fbe00(local_70, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2 + ((uint64_t)a4 << 3) + 2;
    local_ac = 2;
    sub_1452fbda0(local_70, local_e0, &local_ac);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        if (v4 != 0) {
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        } else {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            if (v5 != 0) {
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
    }
    v7 = *(uint64_u *)&local_e0[32];
    v8 = *(uint32_u *)&local_e0[40];
    *(uint32_u *)&local_a8[28] = v3;
    *(uint64_u *)&local_a8[32] = v7;
    *(uint32_u *)&local_a8[40] = v8;
    ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_e0, (uint8_t)v8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v9 = *(uint32_u *)&local_e0[40];
    if (v9 == -1) {
        return 0;
    }
    v10 = *(ptr_u *)&local_e0[8];
    v11 = 0;
    v12 = v9;
    for (;;) {
        if (v11 >= a3) break;
        v13 = v11;
        v14 = *(uint32_u *)(sub_144f3f250(local_e0) + 8);
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v16 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18)) {
                    v19 = v16->f0x0_64;
                    if (v19 != 0) {
                        *(uint64_u *)(a2 + (v13 << 3)) = v19 + (uint32_t)v15 * v16->f0x8_32;
                        v13 = v11 + 1;
                    }
                }
            }
        }
        if (v10 == NULL) {
            v20 = 63;
        } else {
            v21 = v10->f0x1c_32;
            v20 = v21 == 0 ? 63 : v21 - 1;
        }
        v22 = v20 >> 6;
        for (;;) {
            v23 = v12 + 1;
            v24 = v23 >> 6;
            if (v24 > v22) {
                v12 = 0xffffffff;
            } else {
                v25 = *(uint64_u *)(local_108 + ((uint64_t)v24 << 3) + 56);
                if (v25 != 0) {
                    v26 = v23 & 0x3f;
                    if (v26 == 0) {
                        v27 = v24;
                        v28 = (v27 << 6) - (uint32_t)clz64(-v25 & v25) + 63;
                        v12 = v28 > v20 ? 0xffffffff : v28;
                        goto L_b19;
                    }
                    v29 = shl64(lshr64(v25, (uint8_t)v26), (uint8_t)v26);
                    if (v29 != 0) {
                        v30 = v24;
                        v31 = (v30 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                        v12 = v31 > v20 ? 0xffffffff : v31;
                        goto L_b19;
                    }
                    v32 = v24;
                } else {
                    v32 = v24;
                }
                for (;;) {
                    if (v22 == v32) {
                        v12 = 0xffffffff;
                        break;
                    }
                    v33 = *(uint64_u *)(local_108 + (v32 << 3) + 64);
                    v32 = v32 + 1;
                    if (v33 != 0) {
                        v34 = v32;
                        v35 = (v34 << 6) - (uint32_t)clz64(-v33 & v33) + 63;
                        v12 = v35 > v20 ? 0xffffffff : v35;
                        break;
                    }
                }
            }
        L_b19:
            *(uint32_u *)&local_e0[40] = v12;
            v36 = sub_144eb1010(local_e0, v12);
            v11 = v13;
            if ((uint8_t)v36 != 0) break;
            if ((uint8_t)sub_144eb1250(v10, v12) == 0) break;
        }
        if (v12 == -1) break;
    }
    return v11;
}
