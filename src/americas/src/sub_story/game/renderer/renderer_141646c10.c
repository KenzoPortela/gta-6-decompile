#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141646c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/network/network_1404e0270.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b90.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_14156b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417525e0.h"
#include "americas/src/sub_story/game/audio/audio_142e46940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141646c10(void *a1, uint8_t a2)
{
    return sub_141646c20(a1 + 88, a2);
}

uint64_t sub_141646c20(struct s_141646c20_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141646c20_34 *v1;
    uint32_t v2, v4, v11, v12, v15, v17, v20, v21, v22;
    uint64_t v3, v5, v13, v14, v24;
    void *v6, *v23;
    struct s_141646c20_35 *v7;
    struct s_141646c20_36 *v8;
    struct s_141646c20_33 *v9;
    struct s_141646c20_39 *v10;
    struct s_141646c20_40 *v16;
    struct s_141646c20_41 *v18;
    struct s_141646c20_42 *v19;
    uint8_t local_9c8[2416];
    uint8_t local_58[16];
    uint8_t local_48[8];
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
    a1->f0x94_16 = 0;
    a1->f0x90_32 = 1;
    *(uint8_t *)&local_48[7] = a2;
    v1 = (struct s_141646c20_34 *)sub_14079e3b0(*(uint32_u *)(a1->f0x30_64 + 156));
    v2 = v1->f0x10_32;
    if (!((v2 >> 8) & 1)) {
        v1->f0x10_32 = v2 | 0x100;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 8);
        }
    }
    v3 = sub_14156b2d0(v1);
    v4 = a1->f0x6c_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = sub_14096c700(a1->f0x30_64);
    if ((int32_t)v5 >= 1) {
        v6 = (void *)a1->f0x70_64;
        v7 = (struct s_141646c20_35 *)sub_142e46e50(v4, v6);
        if (v7 != NULL) {
            v7->f0x78_8 = 0;
            v6 = (void *)a1->f0x70_64;
        }
        v8 = (struct s_141646c20_36 *)sub_140e7b900(v4, v6, (uint32_t)v5);
        if (v8 != NULL) {
            v8->f0x78_8 = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_48 = 0;
    }
    v9 = (struct s_141646c20_33 *)a1->f0x30_64;
    v10 = (struct s_141646c20_39 *)sub_144dc1e60(v9->f0x9c_32);
    v11 = a1->f0x6c_32;
    if (v10->f0x4_32 == 0) {
        sub_1412c4d70(v9, local_48, v11);
        v12 = a1->f0x6c_32;
        v13 = (uint64_t)local_48;
    } else {
        v12 = v11;
        v13 = (uint64_t)&v10->f0x4_32;
    }
    *(uint128_t *)local_58 = 0;
    if ((int32_t)v12 < 1) {
        *(uint64_u *)local_9c8 = 300;
    } else {
        *(ptr_u *)&local_9c8[2408] = v10;
        v14 = ((uint64_t)v12 * 152 + 15) & 0xfffffffffffffff0;
        __chkstk();
        *(ptr_u *)&local_58[8] = (void *)local_9c8 - v14;
        *(uint32_u *)local_58 = v12;
        *(uint64_u *)local_9c8 = 300;
        v15 = 0;
        do {
            v16 = (struct s_141646c20_40 *)sub_140e7b900(a1->f0x6c_32, a1->f0x70_64, v15);
            if (v16 == NULL) goto continue_b34;
            if ((*(uint32_u *)(v13 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1 && v16->f0x79_8 == 0 && (v1->f0x11_8 & 4) == 0) {
                sub_140e7b980(v16, 3);
                if (*(uint8_t *)&local_48[7] != 0) {
                    if ((uint8_t)sub_141285b90(v16, *(uint64_u *)&local_9c8[2408]) != 0) goto continue_b34;
                }
                if (((v15 == 0) | ((uint8_t)sub_1404e0270(v16, local_9c8, local_58) ^ 1)) != 0) goto continue_b34;
                v17 = 0;
                do {
                    v18 = (struct s_141646c20_41 *)sub_140e7b900(a1->f0x6c_32, a1->f0x70_64, v17);
                    if ((~v18->f0x74_32 & 0x3fffff) == 0) goto continue_b31;
                    v19 = (struct s_141646c20_42 *)v18->f0x80_64;
                    if (v19 != NULL && (uint64_t)v19 == v16->f0x80_64 && v19->f0xc_32 != 0) {
                        sub_140e7b930(v16);
                    }
                continue_b31:
                    v20 = v17 + 1;
                    v17 = v20;
                } while (v15 != v17);
            } else {
                sub_140e7b930(v16);
            }
        continue_b34:
            v21 = v15 + 1;
            v15 = v21;
        } while (v15 != v12);
    }
    sub_1417525e0(a1);
    v22 = *(uint32_u *)&local_58[4];
    if (v22 == 0) {
        v3 = v22;
    } else {
        v23 = *(ptr_u *)&local_58[8];
        v24 = (uint64_t)v22 * 152;
        do {
            v3 = VCALL(v23, 0)(v23, 0);
            v23 = v23 + 152;
            v24 = v24 - 152;
        } while (v24 != 0);
    }
    return v3;
}
