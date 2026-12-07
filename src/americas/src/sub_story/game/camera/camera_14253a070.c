#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14253a070(uint64_t a1, struct s_1452fbe00_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_24 = 10;
    return sub_14253a100(a1, a2, a3, &local_24, a4);
}

int32_t sub_14253a100(uint32_t a1, struct s_1452fbe00_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v9, v10, v11, v13, v14, v17, v18, v20, v22, v23, v24, v25, v26, v28, v29, v30,
        v32, v33, v36, v37;
    uint8_t v2, v5, v6, v7;
    uint64_t v8, v15, v19, v27, v31, v34, v35;
    struct s_14253a100_38 *v12;
    struct s_14253a100_40 *v16;
    struct s_14253a100_42 *v21;
    uint8_t local_118[56];
    uint8_t local_e0[44];
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = *(uint32_u *)a4;
    *(uint64_u *)&local_118[40] = a3;
    v2 = a5;
    *(uint32_u *)a4 = ~v1 & 0x7f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((uint32_t)v2 << 2) | 0xfffffffa;
    sub_1452fbe00(local_70, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = v3;
    sub_1405487b0(local_70, local_e0, a1, &local_ac, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ~*(uint32_u *)a4 & *(uint32_u *)&local_e0[28];
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        if (v5 == 0) {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            if (v6 != 0) {
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
            } else {
                sub_1455db994();
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
                if (v7 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        }
    } else {
        v4 = ~*(uint32_u *)a4 & *(uint32_u *)&local_e0[28];
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
    }
    v8 = *(uint64_u *)&local_e0[32];
    v9 = *(uint32_u *)&local_e0[40];
    *(uint32_u *)&local_a8[28] = v4;
    *(uint64_u *)&local_a8[32] = v8;
    *(uint32_u *)&local_a8[40] = v9;
    ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_e0, (uint8_t)v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v10 = *(uint32_u *)&local_e0[40];
    if (v10 == -1) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)&local_e0[8];
        *(uint32_u *)&local_118[52] = *(uint32_u *)*(uint64_u *)&local_118[40];
        v11 = 0;
        v13 = v10;
        do {
            v14 = *(uint32_u *)(sub_144f3f250(local_e0) + 8);
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v16 != NULL) {
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v18 = v16->f0x30_32;
                    v19 = (((v14 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                    v20 = *(uint32_u *)(*(uint64_u *)&local_118[40] + 4);
                    if (v20 != *(uint32_u *)&local_118[52] && v19 != 0) {
                        v21 = *(ptr_u *)&local_118[40];
                        v21->f0x4_32 = v20 + 1;
                        *(uint64_u *)((void *)v21 + ((uint64_t)v20 << 3) + 8) = v19;
                    }
                }
            }
            if (v12 == NULL) {
                v22 = 63;
            } else {
                v23 = v12->f0x1c_32;
                v22 = v23 == 0 ? 63 : v23 - 1;
            }
            v11 = v11 + 1;
            v24 = v22 >> 6;
            for (;;) {
                v25 = v13 + 1;
                v26 = v25 >> 6;
                if (v26 > v24) {
                    v13 = 0xffffffff;
                } else {
                    v27 = *(uint64_u *)(local_118 + ((uint64_t)v26 << 3) + 72);
                    if (v27 != 0) {
                        v28 = v25 & 0x3f;
                        if (v28 == 0) {
                            v29 = v26;
                            v30 = (v29 << 6) - (uint32_t)clz64(-v27 & v27) + 63;
                            v13 = v30 > v22 ? 0xffffffff : v30;
                            goto L_b23;
                        }
                        v31 = shl64(lshr64(v27, (uint8_t)v28), (uint8_t)v28);
                        if (v31 != 0) {
                            v32 = v26;
                            v33 = (v32 << 6) - (uint32_t)clz64(-v31 & v31) + 63;
                            v13 = v33 > v22 ? 0xffffffff : v33;
                            goto L_b23;
                        }
                        v34 = v26;
                    } else {
                        v34 = v26;
                    }
                    for (;;) {
                        if (v24 == v34) {
                            v13 = 0xffffffff;
                            break;
                        }
                        v35 = *(uint64_u *)(local_118 + (v34 << 3) + 80);
                        v34 = v34 + 1;
                        if (v35 != 0) {
                            v36 = v34;
                            v37 = (v36 << 6) - (uint32_t)clz64(-v35 & v35) + 63;
                            v13 = v37 > v22 ? 0xffffffff : v37;
                            break;
                        }
                    }
                }
            L_b23:
                *(uint32_u *)&local_e0[40] = v13;
                if ((uint8_t)sub_144eb1010(local_e0, v13) != 0) break;
                if ((uint8_t)sub_144eb1250(v12, v13) == 0) break;
            }
        } while (v13 != -1);
    }
    return v11;
}
