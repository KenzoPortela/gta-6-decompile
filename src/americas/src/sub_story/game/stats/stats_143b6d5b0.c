#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void *sub_143b6d5b0(struct s_143b6d5b0_0 *a1, struct s_14167a750_1 *a2, void *a3, struct s_140bacd30_1 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v7, v16, v19;
    struct s_140862600_1 *v3;
    uint64_t v4, v11, v14, v15;
    struct s_143b6d5b0_32 *v6;
    struct s_141dffd00_0 *v8;
    int32_t v9, v10, v13;
    struct s_14057a5b0_0 *v12;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint8_t local_578[60];
    uint32_t local_53c;
    uint64_t local_538;
    uint8_t local_530[16];
    uint8_t local_520[16];
    uint8_t local_510[16];
    uint8_t local_500[16];
    uint8_t local_4f0[16];
    uint8_t local_4e0[16];
    uint8_t local_4d0[16];
    uint8_t local_4c0[16];
    uint8_t local_4b0[16];
    uint8_t local_4a0[16];
    uint8_t local_490[16];
    uint8_t local_480[16];
    uint8_t local_470[16];
    uint8_t local_460[16];
    uint8_t local_450[16];
    uint8_t local_440[532];
    uint8_t local_228[288];
    uint64_t local_108;
    uint8_t local_100[120];

    v1 = *(uint32_u *)(a3 + 72);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a6;
    v3 = (struct s_140862600_1 *)a5;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(a3 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x48000) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return NULL;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f6d8;
    if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x7fff) << 2)) & v6->f0x30_32) != 0 || v6->f0x0_64 == 0) {
        return NULL;
    }
    if (a1->f0x22_8 == 1) {
        if ((uint8_t)sub_140005970(*(uint32_u *)(a3 + 112)) != 0) {
            return NULL;
        }
    }
    *(uint32_u *)&local_440[528] = 1;
    *(ptr_u *)&local_440[16] = a3;
    sub_14167a750(local_228, a2);
    *(uint128_t *)&local_100[104] = 0;
    v7 = 0;
    for (;;) {
        *(uint32_u *)&local_578[56] = v7;
        local_538 = 0;
        v8 = *(ptr_u *)(local_578 + ((uint64_t)(uint16_t)v7 << 3) + 328);
        sub_140bbff60(local_530);
        *(uint16_u *)&local_530[4] = 255;
        *(uint8_t *)&local_530[1] = 1;
        *(uint64_u *)&local_530[8] = 0;
        sub_140bbff60(local_520);
        *(uint16_u *)&local_520[4] = 255;
        *(uint8_t *)&local_520[1] = 1;
        *(uint64_u *)&local_520[8] = 0;
        sub_140bbff60(local_510);
        *(uint16_u *)&local_510[4] = 255;
        *(uint8_t *)&local_510[1] = 1;
        *(uint64_u *)&local_510[8] = 0;
        sub_140bbff60(local_500);
        *(uint16_u *)&local_500[4] = 255;
        *(uint8_t *)&local_500[1] = 1;
        *(uint64_u *)&local_500[8] = 0;
        sub_140bbff60(local_4f0);
        *(uint16_u *)&local_4f0[4] = 255;
        *(uint8_t *)&local_4f0[1] = 1;
        *(uint64_u *)&local_4f0[8] = 0;
        sub_140bbff60(local_4e0);
        *(uint16_u *)&local_4e0[4] = 255;
        *(uint8_t *)&local_4e0[1] = 1;
        *(uint64_u *)&local_4e0[8] = 0;
        sub_140bbff60(local_4d0);
        *(uint16_u *)&local_4d0[4] = 255;
        *(uint8_t *)&local_4d0[1] = 1;
        *(uint64_u *)&local_4d0[8] = 0;
        sub_140bbff60(local_4c0);
        *(uint16_u *)&local_4c0[4] = 255;
        *(uint8_t *)&local_4c0[1] = 1;
        *(uint64_u *)&local_4c0[8] = 0;
        sub_140bbff60(local_4b0);
        *(uint16_u *)&local_4b0[4] = 255;
        *(uint8_t *)&local_4b0[1] = 1;
        *(uint64_u *)&local_4b0[8] = 0;
        sub_140bbff60(local_4a0);
        *(uint16_u *)&local_4a0[4] = 255;
        *(uint8_t *)&local_4a0[1] = 1;
        *(uint64_u *)&local_4a0[8] = 0;
        sub_140bbff60(local_490);
        *(uint16_u *)&local_490[4] = 255;
        *(uint8_t *)&local_490[1] = 1;
        *(uint64_u *)&local_490[8] = 0;
        sub_140bbff60(local_480);
        *(uint16_u *)&local_480[4] = 255;
        *(uint8_t *)&local_480[1] = 1;
        *(uint64_u *)&local_480[8] = 0;
        sub_140bbff60(local_470);
        *(uint16_u *)&local_470[4] = 255;
        *(uint8_t *)&local_470[1] = 1;
        *(uint64_u *)&local_470[8] = 0;
        sub_140bbff60(local_460);
        *(uint16_u *)&local_460[4] = 255;
        *(uint8_t *)&local_460[1] = 1;
        *(uint64_u *)&local_460[8] = 0;
        sub_140bbff60(local_450);
        *(uint16_u *)&local_450[4] = 255;
        *(uint8_t *)&local_450[1] = 1;
        *(uint64_u *)&local_450[8] = 0;
        sub_140bbff60(local_440);
        *(uint16_u *)&local_440[4] = 255;
        *(uint8_t *)&local_440[1] = 1;
        v9 = (uint32_t)sub_141dffd00(v8, &local_538, 16, 7, 0xffffffff);
        if (v9 < 1) {
            v10 = *(uint32_u *)&local_440[528];
            goto continue_b24;
        }
        v11 = 0;
        for (;;) {
            local_53c = 0;
            v12 = *(ptr_u *)(local_578 + (v11 << 4) + 64);
            if ((uint32_t)sub_14057a5b0(v12, v3, a4, v2, local_228, &local_53c) == 0) break;
            v13 = *(uint32_u *)&local_440[528];
            if (v13 > 63) {
                v10 = v13;
            } else {
                if (v13 != 0) {
                    v14 = (int64_t)v13 << 3;
                    v15 = 0;
                    do {
                        if (*(uint64_u *)(local_578 + v15 + 328) == (uint64_t)v12) {
                            v10 = v13;
                            goto continue_b21;
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                }
                v16 = v13 + 1;
                *(uint32_u *)&local_440[528] = v16;
                *(ptr_u *)(local_578 + ((int64_t)v13 << 3) + 328) = v12;
                v10 = v16;
            }
        continue_b21:
            v11 = v11 + 1;
            if (v11 == (uint32_t)v9) goto continue_b24;
        }
    L_b26:
        v17 = *(ptr_u *)local_100;
        if (v17 != NULL) {
            sub_1450cb0e0(v17, local_100);
        }
        *(uint64_u *)local_100 = 0;
        v18 = (struct s_1450cb0e0_0 *)local_108;
        if (v18 == NULL) {
            return (void *)v12;
        }
        sub_1450cb0e0(v18, &local_108);
        return (void *)v12;
    continue_b24:
        v19 = *(uint32_u *)&local_578[56] + 1;
        if (v10 <= (uint16_t)v19) {
            v12 = NULL;
            goto L_b26;
        }
        v7 = v19;
    }
}
