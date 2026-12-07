#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/scene/scene_141580f60.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fd990.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1010.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a8ddb0(void)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v31;
    struct s_145a8ddb0_36 *v4;
    uint64_t v6, v12;
    void *v7, *v13;
    int8_t v11;
    struct s_145a8ddb0_40 *v14;
    uint8_t v23;
    struct s_145a8ddb0_38 *v24;
    struct s_141d0ec80_0 *v30;
    struct s_145a8ddb0_39 *v32;
    uint8_t local_1a8[48];
    uint8_t local_178[32];
    uint8_t local_158[12];

    v1 = *(uint32_u *)&g_14a210c60;
    if ((*(uint32_u *)&g_14a210c64 | v1) == 0) {
        return;
    }
    if (((uint8_t)v1 & 3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_1a8[40] = 0;
        }
        v2 = *(uint32_u *)&g_14a210c60;
        v3 = v2 & 1;
        if (((uint8_t)v2 & 3) != 0) {
            *(uint32_u *)&local_1a8[40] = ((uint8_t)v2 & 2) != 0 ? (v3 << 9) | 0x100 : 512;
        }
        v4 = *(ptr_u *)&g_14a4b9c48;
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)v4->f0x28_64;
            v8 = v4->f0x30_32;
            v6 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                v9 = (uint32_t)v6 + 1;
                if (v5 == v9) {
                    v10 = v3;
                    v11 = v2;
                    goto L_b47;
                }
                v6 = v9;
            }
        }
        if ((uint32_t)v6 == v5) {
            v10 = v3;
            v11 = v2;
        } else {
            do {
                v12 = v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v6;
                if ((*(uint8_t *)(v12 + 16) & 4) != 0) {
                    v13 = (void *)(*(uint64_u *)(v12 + 8) & 0xfffffffffffffff0);
                    if (v13 != NULL) {
                        v14 = (struct s_145a8ddb0_40 *)sub_144f855e0(*(uint32_u *)(v13 + 156));
                        if (v14 != NULL) {
                            if ((uint8_t)sub_140c60560(*(uint64_u *)&g_1499aad30, v13) == 0 && (v15 = v14->f0x1e0_8, (*(uint32_u *)(local_1a8 + ((uint64_t)(v15 >> 5) << 2) + 40) >> (v15 & 0x1f)) & 1)) {
                                if ((uint8_t)sub_1450c1010(v13) != 0) {
                                    if ((uint8_t)sub_1452d20d0(v13) != 0) {
                                        sub_1409ea7e0(v13, 0);
                                    }
                                }
                            }
                        }
                    }
                }
                v16 = v4->f0xc_32;
                v17 = v6 + 1;
                v18 = v16 > v17 ? v16 : v17;
                v19 = v18 - 1;
                for (;;) {
                    if (v19 == (uint32_t)v6) {
                        v6 = v18;
                        break;
                    }
                    v20 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v20;
                        break;
                    }
                    v6 = v20;
                }
            } while ((uint32_t)v6 != v5);
            v21 = *(uint32_u *)&g_14a210c60;
            v10 = v21 & 1;
            v11 = v21;
        }
    L_b47:
        if (v10 != 0) {
            sub_1417f48d0(local_158, 1);
            sub_141580f60(local_158);
            v11 = *(uint32_u *)&g_14a210c60;
        }
    } else {
        v11 = v1;
    }
    if ((v11 & 4) != 0) {
        sub_143104690();
        v11 = *(uint32_u *)&g_14a210c60;
    }
    if ((v11 & 8) != 0) {
        sub_1430fd990(0);
        v11 = *(uint32_u *)&g_14a210c60;
    }
    if (v11 < 0) {
        sub_14106fd20();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint32_u *)&g_14a210c64 | *(uint32_u *)&g_14a210c60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v23 = 0;
        } else {
            sub_1455db994();
            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v23 = v24->f0x8_8 == 0;
        }
    } else {
        v22 = *(uint32_u *)&g_14a210c64 | *(uint32_u *)&g_14a210c60;
        v23 = 0;
    }
    v25 = (v22 & 2) << 7;
    v26 = -(v22 & 1) & 0x4200;
    v27 = ((uint8_t)v22 & 4) == 0 ? v26 + v25 : (uint32_t)(v26 + (uint64_t)v25 + 3072);
    v28 = (v22 & 8) << 9;
    v29 = ((v22 >> 4) & 8) | (((uint8_t)v22 & 0x70) == 0 ? v27 + v28 : (uint32_t)(v27 + (uint64_t)v28 + 0xffffffff80000000));
    v30 = *(ptr_u *)&g_14a922f10;
    v31 = (v22 & 0x300) == 0 ? v29 : v29 | 0x400000;
    if (v23 != 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)local_158 = v22;
        if (v32->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_158 = v22;
    }
    *(uint64_u *)&local_158[4] = v31;
    *(ptr_u *)local_178 = local_158;
    *(ptr_u *)&local_178[8] = (void *)sub_143116fc0;
    *(ptr_u *)&local_178[16] = (void *)sub_143117070;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    sub_141d0ec80(v30, local_178);
    return;
}
