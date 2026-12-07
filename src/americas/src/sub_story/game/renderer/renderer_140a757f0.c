#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a757f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_142363100.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140a757f0(uint64_t a1, struct s_140a757f0_1 *a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_10[12];

    v1 = a2->f0x20_32;
    v2 = *(uint32_u *)&g_14751a59c;
    v3 = (uint16_t)v1;
    v4 = (v1 >> 16) + v3;
    v5 = v3 << 2;
    *(ptr_u *)local_10 = (void *)&g_14751a5a0 + v5;
    *(uint32_u *)&local_10[8] = (uint32_t)((((uint64_t)(uint32_t)(v4 >= v2 ? v2 : v4) << 2) - v5) >> 2);
    return sub_140a75840(local_10);
}

uint64_t sub_140a75840(struct s_140a75840_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    bool v1, v10;
    uint32_t v2, v4, v5, v8, v9, v11, v14, v15, v18, v20, v21, v22, v23, v25, v26;
    uint64_t v3, v6, v7, v16, v19, v27, v29;
    uint8_t v12;
    uint128_t v13, v17;
    struct s_142363100_0 *v24;
    struct s_140c3c670_0 *v28;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint8_t)sub_144f862f0() != 0;
    v2 = v1 ? (uint32_t)16 : 1;
    v3 = v1 ? (uint64_t)192 : 16;
    __chkstk();
    *(uint32_u *)&local_58[4] = 0;
    *(ptr_u *)&local_58[8] = (void *)local_68 - v3;
    *(uint32_u *)local_58 = v2;
    sub_1406fd720();
    v4 = a1->f0x8_32;
    v5 = *(uint32_u *)&g_1474fc2b0;
    if (((v5 == 0) | (v4 == 0)) != 0) {
        return sub_1406fd8c0();
    }
    v6 = a1->f0x0_64;
    *(uint64_u *)&local_68[8] = v6 + ((uint64_t)v4 << 2);
    v7 = v5;
    v8 = 0;
    for (;;) {
        *(uint32_u *)&local_58[20] = v7 - 1;
        for (;;) {
            if ((uint32_t)v7 == 0) goto continue_b13;
            v9 = *(uint32_u *)v6 & 0x3fffff;
            v10 = v9 == 0x3fffff;
            v11 = v10 ? 0xffffffff : v9;
            v12 = v9 != 0x3fffff;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & *(uint32_u *)&local_58[20];
                v16 = (uint64_t)v15 * 272;
                v17 = *(uint128_t *)(g_1474fc2c0 + v16);
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + (uint64_t)&g_1474fc2d0;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        v22 = *(uint32_u *)(v19 + (v21 << 4)) & 0x3fffff;
                        if ((uint8_t)(v22 != 0x3fffff ? (uint32_t)((v9 == v22) & v12) : (uint32_t)v10) == 0) goto continue_140a7597f;
                        v23 = (v15 << 4) | v21;
                        if (v23 == -1) goto continue_b13;
                        v24 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v23 >> 4) * 272 + ((v21 & 0xf) << 4) + 88);
                        if (v24 == NULL) goto continue_b13;
                        ((void (*)(FD_ANYARGS))sub_142363100)(v24, local_58, 128);
                        v25 = *(uint32_u *)&local_58[4];
                        if (v25 == *(uint32_u *)local_58) {
                            v8 = v25;
                            goto L_b18;
                        }
                        v6 = v6 + 4;
                        if (v6 != *(uint64_u *)&local_68[8]) goto break_140a759f8;
                        v8 = v25;
                        goto L_b18;
                    continue_140a7597f:
                        v26 = (v20 - 1) & v20;
                        v20 = v26;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) goto continue_b13;
                v14 = v15 + 1;
            }
        L_b18:
            if (v8 == 0) {
                return sub_1406fd8c0();
            }
            v27 = v8;
            v28 = *(ptr_u *)&local_58[8];
            v29 = (v27 << 2) + (v27 << 3);
            for (;;) {
                sub_140c3c670(v28);
                if (v29 == 12) {
                    return sub_1406fd8c0();
                }
                v28 = (void *)v28 + 12;
                v29 = v29 - 12;
            }
        continue_b13:
            v6 = v6 + 4;
            if (v6 == *(uint64_u *)&local_68[8]) goto L_b18;
        }
    break_140a759f8:
        v7 = *(uint32_u *)&g_1474fc2b0;
        v8 = v25;
    }
}
