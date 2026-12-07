#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d58c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5ce0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"
#include "americas/src/sub_story/game/text/text_145de4a50.h"

int32_t sub_1444d58c0(void *a1, void *a2, uint32_t a3, struct s_1410ff7b0_0 *a4, uint64_t a5)
{
    uint128_t v1;
    struct s_1444d58c0_32 *v2;
    v256_t v3, v4;
    struct s_1444d58c0_33 *v5;
    struct s_1444d58c0_34 *v6;
    struct s_1444d58c0_35 *v7;
    uint32_t v8, v12, v14, v15, v26;
    void *v9, *v21;
    struct s_1444d58c0_36 *v10;
    uint64_t v11, v13, v16, v17, v18, v19;
    struct s_1444d58c0_37 *v20;
    struct s_145de4a50_0 *v22;
    struct s_1444d58c0_38 *v23;
    struct s_1444d58c0_39 *v24;
    struct s_1410ff7b0_0 *v25;
    uint8_t local_310[16];
    uint8_t local_300[16];
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[96];
    uint8_t local_258[264];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_258 = v1;
    *(uint64_u *)&local_258[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444d58c0_32 *)sub_1407ba630(local_258);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = *(v256_u *)(a2 + 32);
    v4 = *(v256_u *)(a2 + 64);
    *(v256_u *)local_2b8 = *(v256_u *)a2;
    *(v256_u *)&local_2b8[64] = v4;
    *(v256_u *)&local_2b8[32] = v3;
    *(uint32_u *)&local_2b8[4] = 2;
    sub_1450e1440(local_310, 0);
    if (a4 != NULL) {
        sub_1410ff7b0(a4, local_310);
    }
    v5 = (struct s_1444d58c0_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a3);
    if (v5 == NULL) {
        return 0;
    }
    if (*(uint64_u *)local_310 == 0 || *(uint64_u *)&local_310[8] == 0) {
        return 0;
    }
    v6 = (struct s_1444d58c0_34 *)v5->f0x10_64;
    v7 = (struct s_1444d58c0_35 *)sub_140c59a70(v6->f0x60_32, v6->f0x68_64, local_310);
    if (v7 == NULL) {
        return 0;
    }
    sub_141794cb0((void *)v5 + 400, &local_2ec, v7, 1, 0x7f13eb4a);
    v8 = local_2ec;
    if (v8 != *(uint32_u *)&g_14ab3cd80) {
        v9 = (void *)v7->f0x38_64;
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 != NULL ? (uint64_t)v9 + 8 : (uint64_t)&g_14671a1d0;
        v12 = ((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32;
        v13 = (uint64_t)&local_258[15] & 0xfffffffffffffff0;
        if (v13 != 0) {
            v14 = *(uint32_u *)v11;
            v15 = v12 & 0x1ffff;
            *(uint32_u *)v13 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            *(uint32_u *)(v13 + 4) = v14;
        }
        v16 = (uint64_t)local_139 & 0xfffffffffffffff0;
        *(ptr_u *)&local_258[240] = (void *)sub_1444d5ce0;
        *(ptr_u *)&local_258[248] = (void *)sub_14236c450;
        *(ptr_u *)&local_258[256] = (void *)sub_140004380;
        if (v16 == 0) {
            v17 = (uint64_t)sub_1444d5ce0;
            v18 = (uint64_t)sub_140004380;
        } else {
            *(uint32_u *)v16 = *(uint32_u *)v13;
            *(uint32_u *)(v16 + 4) = *(uint32_u *)(v13 + 4);
            v17 = *(uint64_u *)&local_258[240];
            v18 = *(uint64_u *)&local_258[256];
        }
        *(uint64_u *)&local_139[225] = v17;
        *(ptr_u *)&local_139[233] = (void *)sub_14236c450;
        *(uint64_u *)&local_139[241] = v18;
        sub_1413b3e70(v5->f0x10_64, v8, local_148);
        v19 = *(uint64_u *)&local_258[256];
        if (v19 != 0) {
            ((fn_t)v19)(v13);
        }
    }
    sub_145071840(local_258);
    sub_145bee410(local_258, a2 + 16, 0);
    v20 = (struct s_1444d58c0_37 *)sub_144fa4640(*(uint32_u *)&local_258[40]);
    if (v20 == NULL) {
        return 0;
    }
    v21 = (void *)sub_1450da490(v20->f0x9c_32);
    if (v21 != NULL) {
        sub_140f98130(v21);
    }
    v22 = (struct s_145de4a50_0 *)sub_1450da490(v2->f0x9c_32);
    if (v22 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v22 = (struct s_145de4a50_0 *)sub_1450da490(v2->f0x9c_32);
        if (v22 == NULL) {
            return 0;
        }
    }
    local_2c8 = *(uint128_u *)local_310;
    sub_145de4a50(v22, a3, &local_2c8);
    local_2d8 = *(uint128_u *)a1;
    v23 = (struct s_1444d58c0_38 *)sub_1444d5d90(&local_2d8, local_2b8);
    if (v23 == NULL) {
        return 0;
    }
    v24 = (struct s_1444d58c0_39 *)sub_141778ed0(v23->f0x158_64, v23->f0x3a4_32);
    if (v24 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24)   == 2) {
            v25 = (struct s_1410ff7b0_0 *)a5;
            sub_1450e1440(local_300, 0);
            if (v25 != NULL) {
                sub_1410ff7b0(v25, local_300);
            }
            if (*(uint64_u *)local_300 != 0 && *(uint64_u *)&local_300[8] != 0) {
                *(uint128_u *)((void *)v24 + 0x29d0) = *(uint128_u *)local_300;
            }
            v24->f0x1e_8 = v24->f0x1e_8 | 8;
        }
    }
    local_2e8 = *(uint128_u *)a1;
    v26 = (uint32_t)sub_1444d60b0(&local_2e8, local_2b8, v23);
    return v26;
}
