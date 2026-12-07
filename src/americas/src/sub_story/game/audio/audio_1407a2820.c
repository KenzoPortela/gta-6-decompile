#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a2820.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/audio/audio_1405b67e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/audio/audio_1453cc7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"

void sub_1407a2820(void)
{
    sub_1407a2840();
    sub_1453cc7d0(); return;
}

void sub_1407a2840(void)
{
    uint32_t v1, v3, v4, v5, v18, v25;
    void *v2, *v11, *v12, *v13, *v16, *v20, *v22;
    uint64_t v6, v7, v8, v9, v10, v15, v19;
    uint8_t v14, v17, v21, v23, v24, v26, v27;
    bool v28;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[28];
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1487ba1b8;
    v2 = *(ptr_u *)&g_1487ba1c0;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784;
    v8 = v7 + (v4 & 0xf) * 48;
    if (v8 == v6) {
        return;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = v2 + v10;
        v12 = v11 + 8;
        v13 = v11 + 40;
        v14 = *(uint8_t *)v13;
        if (v14 == 0) {
            v15 = sub_1405b67e0(*(uint32_u *)v12);
            if (v15 == 0) {
                v10 = __clobbered_rcx;
            } else {
                *(uint8_t *)v13 = 1;
                v16 = v11 + 16;
                v17 = *(uint8_t *)(v11 + 20);
                *(uint32_u *)&local_78[24] = *(uint32_u *)v16;
                *(uint64_u *)&local_78[16] = *(uint64_u *)v12;
                local_80 = *(uint32_u *)v16;
                local_88 = *(uint64_u *)v12;
                sub_143287a00(local_58, &local_78[20]);
                v18 = *(uint32_u *)&local_58[12];
                v19 = v18 & 0xf;
                v10 = (uint64_t)(v18 >> 4) * 336 + *(uint64_u *)local_58;
                v20 = (void *)(v10 + v19 * 20);
                *(uint32_u *)(v20 + 28) = local_80;
                *(uint64_u *)(v20 + 20) = local_88;
                *(uint8_t *)(v20 + 32) = v17;
                v15 = v19 * 5;
            }
            v21 = *(uint8_t *)v13;
        } else {
            v21 = v14;
        }
        if (v21 == 3) {
            v22 = v11 + 41;
            v23 = *(uint8_t *)v22;
            *(uint8_t *)v22 = v23 - 1;
            if (v23 == 1) {
                v24 = 4;
                *(uint8_t *)v13 = v24;
            }
        } else if (v21 == 2) {
            v25 = *(uint32_u *)(v11 + 12);
            if ((uint8_t)sub_143287a60(v25) == 0) {
                v26 = 3;
                *(uint8_t *)v13 = v26;
            }
        } else if (v21 == 1) {
            *(uint64_u *)local_78 = *(uint64_u *)v12;
            *(uint32_u *)&local_78[8] = *(uint32_u *)(v11 + 16);
            sub_1453cd440(&g_1487b3358, local_58, local_78);
            if (*(uint32_u *)&local_58[20] == *(uint8_t *)(v11 + 20)) {
                v27 = 2;
                *(uint8_t *)v13 = v27;
            }
        }
        if (v4 != v3) {
            v7 = v4 + 1;
            for (;;) {
                v28 = (uint32_t)v7 == v3;
                if ((uint32_t)v7 >= v3) {
                    if (v28) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 784 + ((uint32_t)v7 & 0xf)))) goto L_b22;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        } else {
            v7 = v3;
        }
    L_b22:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 784 + ((uint32_t)v7 & 0xf) * 48 + 16;
        if (v10 == v9) break;
        v4 = v7;
    }
    return;
}
