#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140034470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/network/network_144dacc50.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140034470(struct s_140034470_0 *a1)
{
    struct s_140034470_34 *v1;
    struct s_140034470_35 *v2;
    struct s_140034470_38 *v3;
    int32_t v4, v6, v8, v20, v21, v27;
    int64_t v5, v16;
    void *v7, *v22, *v28;
    struct s_140034470_33 *v9;
    uint64_t v10, v13, v14, v19, v24, v31;
    struct s_140034470_39 *v11;
    uint8_t v12;
    struct s_140034470_41 *v15;
    int16_t v17, v23, v29;
    uint32_t v18;
    v256_t v25, v26, v30;
    uint8_t local_168[32];
    uint32_t local_148;
    uint8_t local_144[28];
    uint8_t local_128[96];
    uint8_t local_c8[128];

    v1 = *(ptr_u *)(a1->f0x100_64 + 416);
    if (a1->f0x460_64 != 0) {
        sub_140250850(a1);
    }
    v2 = (struct s_140034470_35 *)a1->f0x110_64;
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        }
        if ((a1->f0x51a_8 & 2) != 0) {
            sub_142698440(local_c8, a1);
            v3 = (struct s_140034470_38 *)a1->f0x450_64;
            while (v3 != NULL) {
                sub_142698440(local_c8, v3);
                v3 = (struct s_140034470_38 *)v3->f0x438_64;
            }
        }
        v4 = v1->f0x1d4_32;
        if (v4 >= 1) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = (void *)a1->f0x1c8_64;
                if ((*(uint8_t *)(v7 + v5 * 6 + 4) & 1) == 0) {
                    if ((uint32_t)sub_144e33d10(v1->f0x198_64, v1->f0x1d0_32, (uint32_t)v5) == 0) goto continue_b44;
                }
                v8 = a1->f0x1c4_32;
                if (v5 >= v8) {
                    v9 = (struct s_140034470_33 *)a1->f0x100_64;
                    v10 = v9->f0x1a0_64;
                    *(ptr_u *)&local_144[20] = v9;
                    *(uint64_u *)&local_144[12] = v10;
                    if (v10 == 0) {
                        v11 = (struct s_140034470_39 *)a1->f0x468_64;
                        if (v11 == NULL) {
                            v11 = (struct s_140034470_39 *)a1->f0x4a0_64;
                        }
                        v9 = (struct s_140034470_33 *)v11->f0x100_64;
                    }
                    if (v5 >= *(int32_u *)(v9->f0x178_64 + 468)) {
                        sub_144dacc50(a1, (uint32_t)v5, 4);
                        v12 = 1;
                        goto L_b33;
                    }
                    v13 = a1->f0x468_64;
                    *(uint64_u *)&local_144[4] = v13;
                    if (v13 == 0) {
                        *(uint64_u *)&local_144[4] = a1->f0x4a0_64;
                    }
                    v14 = (uint32_t)v5;
                    do {
                        if (*(uint64_u *)&local_144[12] != 0) {
                            v15 = *(ptr_u *)&local_144[20];
                        } else {
                            v15 = *(ptr_u *)(*(uint64_u *)&local_144[4] + 256);
                        }
                        v14 = sub_144e2c200(v15->f0x178_64, (uint32_t)v14);
                        if ((uint32_t)v14 == -1) {
                            sub_144dacc50(a1, (uint32_t)v5, 4);
                            v12 = 1;
                            goto L_b33;
                        }
                    } while ((int32_t)v14 >= v8);
                    v16 = (uint32_t)v14;
                } else {
                    v16 = v5;
                }
                v17 = *(uint16_u *)(v7 + v16 * 6 + 2);
                if (v17 == -1) {
                    sub_144dacc50(a1, (uint32_t)v5, 4);
                    v12 = 1;
                } else if ((*(uint32_u *)(local_168 + ((uint64_t)((uint32_t)v17 >> 5) << 2) + 160) >> ((uint32_t)(uint16_t)v17 & 0x1f)) & 1) {
                    sub_144ec9110(a1, (uint32_t)v5, 4);
                    v12 = 0;
                } else {
                    sub_144dacc50(a1, (uint32_t)v5, 4);
                    v12 = 1;
                }
            L_b33:
                *(uint32_u *)local_144 = 0;
                if ((uint8_t)sub_140a61320(v1, (uint32_t)v5, local_144) != 0) {
                    v18 = *(uint32_u *)local_144;
                    local_148 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v2, v18, &local_148) != 0) {
                        v19 = sub_1450261f0(a1, (uint32_t)v5, 251);
                        v20 = local_148;
                        if ((v12 | (uint8_t)v19) == 0) {
                            sub_140007d30(v2, (uint32_t)v20);
                        } else {
                            sub_144f43dd0(v2, (uint32_t)v20);
                        }
                        v21 = v1->f0x1d8_32;
                        v22 = (void *)v1->f0x0_64;
                        v23 = *(uint16_u *)(v22 + (int64_t)v21 * 96 + (v5 << 1) + 48);
                        if (v23 == -1) {
                            sub_144da5ae0(v1, local_128, (uint32_t)v5);
                        } else {
                            v24 = (int64_t)v23 * 48 + ((uint64_t)v22 + (uint64_t)(uint32_t)v21 * 48);
                            v25 = *(v256_u *)(v24 + 48);
                            *(v256_u *)&local_128[16] = *(v256_u *)(v24 + 64);
                            *(v256_u *)local_128 = v25;
                        }
                        v26 = *(v256_u *)local_128;
                        *(v256_u *)&local_128[64] = *(v256_u *)&local_128[16];
                        *(v256_u *)&local_128[48] = v26;
                        v27 = v2->f0x1d8_32;
                        v28 = (void *)v2->f0x0_64;
                        v29 = *(uint16_u *)(v28 + (int64_t)v27 * 96 + ((int64_t)v20 << 1) + 48);
                        if (v29 != -1) {
                            v30 = *(v256_u *)&local_128[48];
                            v31 = (int64_t)v29 * 48 + ((uint64_t)v28 + (uint64_t)(uint32_t)v27 * 48);
                            *(v256_u *)(v31 + 64) = *(v256_u *)&local_128[64];
                            *(v256_u *)(v31 + 48) = v30;
                        }
                    }
                }
                v6 = v1->f0x1d4_32;
            continue_b44:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
    }
    sub_144dac930(a1);
    a1->f0x51c_8 = a1->f0x51c_8 & 0x8f;
    return;
}
