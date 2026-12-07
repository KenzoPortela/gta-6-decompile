#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140aeb590_16 *sub_143eb8aa0(uint64_t a1, struct s_143eb8aa0_1 *a2, struct s_143eb8aa0_2 *a3)
{
    struct s_143eb8aa0_33 *v1;
    uint32_t v2, v3, v9, v22;
    uint64_t v4, v5, v7, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    struct s_143eb8aa0_37 *v21;
    int32_t v23;
    uint8_t local_188[32];
    uint8_t local_168[44];
    uint8_t local_138[24];
    uint8_t local_120[244];

    sub_144f61f00(local_120);
    v1 = (struct s_143eb8aa0_33 *)sub_144f61f30(*(uint32_u *)local_120);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x3eb7daed;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x85f126b3eb7daed) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x85f126b3eb7daed && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eb8b61;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b14;
            continue_143eb8b61:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x85f126b3eb7daed);
L_b14:
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, 10, v11);
    v13 = a2->f0x0_64;
    v14 = a2->f0x8_64;
    *(uint64_u *)local_120 = v13;
    *(uint64_u *)&local_120[8] = v14;
    if (v13 == 0) {
        return v12;
    }
    v15 = sub_14526e340(local_120);
    if (v15 == 0) {
        return v12;
    }
    v16 = a3->f0x0_64;
    v17 = a3->f0x8_64;
    *(uint64_u *)local_120 = v16;
    *(uint64_u *)&local_120[8] = v17;
    if (v16 == 0) {
        v18 = 0;
    } else {
        v18 = sub_140350170(local_120);
    }
    *(uint64_u *)local_168 = v15;
    *(uint32_u *)&local_168[8] = 0xffffffff;
    *(uint64_u *)&local_168[24] = 25;
    *(uint32_u *)&local_168[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v20 = *(uint64_u *)v19;
    if (v20 == 0) {
        *(uint32_u *)&local_168[32] = 0;
    }
    *(uint32_u *)&local_168[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(uint64_u *)v19;
    }
    if (v20 == 0) {
        *(uint32_u *)&local_168[36] = 0;
    }
    *(uint32_u *)local_120 = 0;
    *(uint32_u *)&local_168[40] = 0;
    *(uint64_u *)&local_168[16] = v18;
    *(uint128_u *)&local_120[8] = 0;
    *(uint32_u *)&local_120[24] = 0;
    *(uint128_u *)&local_120[32] = 0;
    *(uint32_u *)&local_120[48] = 0;
    *(uint128_u *)&local_120[56] = 0;
    *(uint32_u *)&local_120[72] = 0;
    *(uint128_u *)&local_120[80] = 0;
    *(uint32_u *)&local_120[96] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint128_u *)&local_120[128] = 0;
    *(uint32_u *)&local_120[144] = 0;
    *(uint128_u *)&local_120[152] = 0;
    *(uint32_u *)&local_120[168] = 0;
    *(uint32_u *)&local_120[192] = 0;
    *(uint128_u *)&local_120[176] = 0;
    *(uint32_u *)&local_120[216] = 0;
    *(uint128_u *)&local_120[200] = 0;
    *(uint32_u *)&local_120[240] = 0;
    *(uint128_u *)&local_120[224] = 0;
    if (a1 == 0) {
        return v12;
    }
    v21 = (struct s_143eb8aa0_37 *)sub_1400bf810(a1, 0, 0);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x68_32;
    }
    sub_141c0ffa0(*(uint64_u *)&g_1499a9f98, local_168, v22, local_120);
    v23 = *(uint32_u *)&local_120[240];
    if (v23 != 0) {
        v24 = (uint64_t)local_188 + (int64_t)v23 * 24 + 104;
        v25 = (uint64_t)local_120;
        do {
            v26 = *(uint64_u *)(v25 + 8);
            v27 = *(uint64_u *)(v25 + 16);
            *(uint32_u *)local_138 = *(uint32_u *)v25;
            *(uint64_u *)&local_138[8] = v26;
            *(uint64_u *)&local_138[16] = v27;
            sub_140e5eee0(v12, local_138);
            v25 = v25 + 24;
        } while (v25 != v24);
    }
    return v12;
}
