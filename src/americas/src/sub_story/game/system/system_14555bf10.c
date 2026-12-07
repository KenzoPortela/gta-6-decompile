#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555bf10.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a757f0.h"
#include "americas/src/sub_story/game/task/ai_14235c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"

int32_t sub_14555bf10(void *a1)
{
    uint32_t v1, v2, v3, v4, v9, v10, v11, v12, v15, v21, v23, v24, v25;
    uint64_t v5, v6, v7;
    void *v8;
    int32_t v13, v14, v16, v17, v18, v19, v20, v22;
    uint8_t local_48[12];

    *(uint32_u *)&g_14751a59c = 0;
    sub_1406fd720();
    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf) + 64))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = (void *)(v6 + 16);
        v9 = *(uint32_u *)&g_14751a59c;
        do {
            if (*(uint32_u *)(*(uint64_u *)(g_1474fc2c8 + (uint64_t)v8) + 4) != 0) {
                v10 = *(uint32_u *)(g_1474fc2c0 + (uint64_t)v8);
                v11 = v9 + 1;
                *(uint32_u *)&g_14751a59c = v11;
                *(uint32_u *)(g_14751a5a0 + ((uint64_t)v9 << 2)) = v10;
                v9 = v11;
            }
            if (v3 == v2) {
                v12 = v2;
                goto continue_b8;
            }
            v12 = v3 + 1;
            for (;;) {
                if (v12 >= v2) {
                    if (v12 == v2) {
                        v12 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf) + 64))) break;
                v12 = v12 + 1;
            }
        continue_b8:
            v8 = (void *)((uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16);
            v3 = v12;
        } while ((uint64_t)v8 != v7);
    }
    sub_1406fd8c0();
    v13 = *(uint32_u *)&g_14751a59c;
    v14 = v13 - 1;
    v15 = v13 + 2;
    v16 = (int32_t)(v14 < 0 ? v15 : (uint32_t)v14) >> 2;
    v17 = v16 < 3 ? v16 : 3;
    if (v15 < 7) {
        *(ptr_u *)local_48 = (void *)g_14751a5a0;
        *(uint32_u *)&local_48[8] = v13;
        sub_140a75840(local_48);
    } else if (v13 >= -2) {
        v18 = v17 + 1;
        v19 = v13 / v18;
        v20 = v13 % v18;
        v21 = (~(v17 >> 31) & v17) + 1;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (v22 < v20) + (uint32_t)v19;
            sub_144e6a930(*(uint64_u *)a1, (v24 << 16) | (uint16_t)v23, 7, 0);
            v25 = v22 + 1;
            v22 = v25;
            v23 = v23 + v24;
        } while (v21 != (uint32_t)v22);
    }
    return sub_144e6a4b0(*(uint64_u *)a1, 0xffffffff);
}
