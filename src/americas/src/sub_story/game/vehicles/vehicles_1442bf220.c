#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442bf220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/stats/stats_142db7850.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442bf220(struct s_1442bf220_0 *a1)
{
    struct s_1442bf220_33 *v1;
    uint64_t v2, v6, v12, v18, v29, v33, v36, v37, v40;
    uint32_t v3, v5, v7, v8, v11, v13, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v30, v31, v32,
        v34, v35, v38, v39;
    void *v4, *v22, *v23;
    uint8_t v9, v10;
    struct s_1442bf220_36 *v14;
    struct s_1442bf220_38 *v19;
    uint8_t local_3a8[60];
    uint8_t local_36c[20];
    uint8_t local_358[48];
    uint8_t local_328[44];
    uint8_t local_2f8[12];
    uint8_t local_2e8[48];
    uint8_t local_2b8[296];
    uint8_t local_190[44];
    uint8_t local_160[288];

    v1 = (struct s_1442bf220_33 *)a1->f0x0_64;
    v2 = sub_1450e1520(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_358[8] = 0x101010000000000;
    *(uint32_u *)&local_3a8[48] = 2;
    *(uint32_u *)local_358 = 0;
    *(uint32_u *)&local_358[16] = 0;
    *(uint8_t *)&local_358[20] = 0;
    *(uint128_u *)&local_358[24] = 0;
    *(uint64_u *)&local_358[40] = 0;
    *(uint8_t *)&local_358[8] = 1;
    v3 = a1->f0x8_32;
    if (v3 == 1) {
        *(uint32_u *)&local_3a8[52] = 1;
        v4 = (void *)&g_1466cef8c;
        v5 = 1;
        v6 = (uint64_t)&local_3a8[56];
    } else if (v3 != 4) {
        *(uint32_u *)&local_3a8[52] = 1;
        v4 = (void *)&g_1466cef88;
        v5 = 0;
        v6 = (uint64_t)&local_3a8[56];
    } else {
        *(uint64_u *)&local_3a8[52] = 0xc9843c4300000002;
        v4 = (void *)&g_1466cef88;
        v5 = 2;
        v6 = (uint64_t)local_36c;
    }
    v7 = *(uint32_u *)v4;
    *(uint32_u *)&local_358[4] = v5;
    *(uint32_u *)v6 = v7;
    sub_144f3ef00(local_328, v1);
    v8 = *(uint32_u *)&local_3a8[52];
    *(ptr_u *)local_2f8 = &local_3a8[56];
    *(uint32_u *)&local_2f8[8] = v8;
    sub_14182e6c0(local_328, local_190, local_2f8, 1, 1);
    *(uint128_t *)local_2e8 = *(uint128_u *)local_190;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_190[16];
        if (v9 != 0) {
            *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
        } else {
            sub_1455db994();
            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
            if (v10 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_190[16];
        *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
    }
    v11 = *(uint32_u *)&local_190[40];
    v12 = *(uint64_u *)&local_190[32];
    *(uint32_u *)&local_2e8[28] = 32;
    *(uint32_u *)&local_2e8[40] = v11;
    *(uint64_u *)&local_2e8[32] = v12;
    sub_14522d530(local_2e8, local_328);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v13 = *(uint32_u *)&local_328[40];
    if (v13 == -1) {
        *(uint64_u *)local_2e8 = 2;
        *(uint64_u *)&local_2e8[40] = 18;
    } else {
        *(uint64_u *)&local_36c[4] = v2;
        *(ptr_u *)&local_36c[12] = a1;
        v14 = *(ptr_u *)&local_328[8];
        v15 = 0;
        v16 = v13;
        do {
            v17 = *(uint32_u *)(sub_144f3f250(local_328) + 8);
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 != 0x1ffff) {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 != NULL) {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                        v21 = v19->f0x30_32;
                        if ((v20 & v21) == v21) {
                            v22 = (void *)v19->f0x0_64;
                            if (v22 != NULL) {
                                v23 = v22 + (uint32_t)v18 * v19->f0x8_32;
                                if (*(uint8_t *)(v23 + 48) == 4) {
                                    *(uint128_u *)(local_160 + ((uint64_t)v15 << 4)) = *(uint128_u *)sub_14130d4b0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_36c[12] + 156), v23);
                                    v15 = v15 + 1;
                                }
                            }
                        }
                    }
                }
            }
            if (v14 == NULL) {
                v24 = 63;
            } else {
                v25 = v14->f0x1c_32;
                v24 = v25 == 0 ? 63 : v25 - 1;
            }
            v26 = v24 >> 6;
            for (;;) {
                v27 = v16 + 1;
                v28 = v27 >> 6;
                if (v28 > v26) {
                    v16 = 0xffffffff;
                } else {
                    v29 = *(uint64_u *)(local_3a8 + ((uint64_t)v28 << 3) + 144);
                    if (v29 != 0) {
                        v30 = v27 & 0x3f;
                        if (v30 == 0) {
                            v31 = v28;
                            v32 = (v31 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                            v16 = v32 > v24 ? 0xffffffff : v32;
                            goto L_b24;
                        }
                        v33 = shl64(lshr64(v29, (uint8_t)v30), (uint8_t)v30);
                        if (v33 != 0) {
                            v34 = v28;
                            v35 = (v34 << 6) - (uint32_t)clz64(-v33 & v33) + 63;
                            v16 = v35 > v24 ? 0xffffffff : v35;
                            goto L_b24;
                        }
                        v36 = v28;
                    } else {
                        v36 = v28;
                    }
                    for (;;) {
                        if (v26 == v36) {
                            v16 = 0xffffffff;
                            break;
                        }
                        v37 = *(uint64_u *)(local_3a8 + (v36 << 3) + 152);
                        v36 = v36 + 1;
                        if (v37 != 0) {
                            v38 = v36;
                            v39 = (v38 << 6) - (uint32_t)clz64(-v37 & v37) + 63;
                            v16 = v39 > v24 ? 0xffffffff : v39;
                            break;
                        }
                    }
                }
            L_b24:
                *(uint32_u *)&local_328[40] = v16;
                if ((uint8_t)sub_144eb1010(local_328, v16) != 0) break;
                if ((uint8_t)sub_144eb1250(v14, v16) == 0) break;
            }
        } while (v16 != -1);
        v2 = *(uint64_u *)&local_36c[4];
        *(uint64_u *)local_2e8 = 2;
        *(uint64_u *)&local_2e8[40] = 18;
        if (v15 != 0) {
            v40 = (uint64_t)v15 << 4;
            if (v15 >= 19) {
                *(uint32_u *)&local_2e8[40] = v15;
            }
            memcpy(local_2b8, local_160, v40);
            *(uint32_u *)&local_2e8[44] = v15;
        }
    }
    sub_1411375d0(v2, local_2e8, local_358);
    return;
}
