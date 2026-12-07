#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac140.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_141f8c4a0.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"

void sub_1425ac140(void *a1, void *a2)
{
    uint64_t v1, v18, v21, v26, v28, v32, v34;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v24, v25, v29, v30, v31;
    void *v7, *v11, *v22, *v23, *v27, *v33;
    uint128_t v8, v12;
    int64_t v19;
    uint16_t v20;
    uint8_t local_68[17];
    uint128_t local_48;
    uint8_t local_38[8];
    uint32_t local_2c;

    v1 = sub_144fc21d0(a2, 0);
    v2 = *(uint32_u *)&g_14764e670;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14764e678;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != (uint32_t)v1) goto continue_1425ac1d8;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b10;
                    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) * 24 + 20);
                    return;
                continue_1425ac1d8:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    sub_1401bd1f0(&local_48, 0, 0);
    sub_144e65ca0(&local_38[4], 0xffffffff);
    if (a2 == NULL) {
        v18 = (uint64_t)local_68;
        a2 = NULL;
        v19 = 0;
    } else {
        v19 = (uint32_t)strlen(a2);
        v18 = (uint64_t)local_68;
    }
    sub_1401bd1f0(v18, a2, v19);
    sub_1403c9020(&local_48);
    local_48 = *(uint128_t *)local_68;
    *(uint128_t *)local_68 = 0;
    sub_1403c9020(local_68);
    sub_144e65ca0(&local_38[4], 0xfffffffd - (uint32_t)*(uint16_u *)&g_14764e660);
    v20 = *(uint16_u *)&g_14764e660;
    *(uint32_u *)local_38 = v1;
    if (v20 == *(uint16_u *)&g_14764e668) {
        sub_141f8c4a0((uint64_t)v20 + 16, v20);
        v21 = *(uint16_u *)&g_14764e660;
    } else {
        v21 = v20;
    }
    v22 = *(ptr_u *)&g_14764e658;
    *(uint16_u *)&g_14764e660 = v21 + 1;
    v23 = v22 + (uint64_t)(uint16_t)v21 * 24;
    sub_14047eb00(v23, &local_48);
    *(uint64_u *)(v23 + 16) = *(uint64_u *)local_38;
    v24 = (uint32_t)*(uint16_u *)&g_14764e660 - 1;
    sub_1454d3420(&g_14764e670, local_68, local_38);
    v25 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v26 = v25 >> 4;
        v27 = *(ptr_u *)local_68;
        v28 = v25 & 0xf;
    } else {
        v27 = *(ptr_u *)local_68;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(v27 + v26 * 144 + (v28 << 3) + 16) = *(uint32_u *)local_38;
    }
    *(uint32_u *)(v27 + v26 * 144 + (v28 << 3) + 20) = v24;
    v29 = *(uint32_u *)&local_38[4];
    v30 = (uint32_t)*(uint16_u *)&g_14764e660 - 1;
    local_2c = v29;
    sub_1454d3420(&g_14764e680, local_68, &local_2c);
    v31 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v32 = v31 >> 4;
        v33 = *(ptr_u *)local_68;
        v34 = v31 & 0xf;
    } else {
        v33 = *(ptr_u *)local_68;
        v34 = v31 & 0xf;
        v32 = v31 >> 4;
        *(uint32_u *)(v33 + v32 * 144 + (v34 << 3) + 16) = v29;
    }
    *(uint32_u *)(v33 + v32 * 144 + (v34 << 3) + 20) = v30;
    *(uint32_u *)a1 = *(uint32_u *)&local_38[4];
    sub_1403c9020(&local_48);
    return;
}
