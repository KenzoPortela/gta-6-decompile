#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/task/ai_141279850.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/scene/scene_14179e640.h"
#include "americas/src/sub_story/game/audio/audio_14179e730.h"
#include "americas/src/sub_story/game/frontend/frontend_141998790.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a18740.h"
#include "americas/src/sub_story/game/physics/physics_14211e8c0.h"
#include "americas/src/sub_story/game/system/system_14211e920.h"
#include "americas/src/sub_story/game/scene/scene_14211ee20.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/audio/audio_144854de0.h"
#include "americas/src/sub_story/game/audio/audio_144854e50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26430.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"

void sub_141bafcc0(struct s_141bafcc0_0 *a1, struct s_141998d00_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v9, v12, v15, v16, v19, v22, v25, v26;
    uint32_t v3, v7, v10, v17, v20;
    int32_t v4;
    void *v8, *v18;
    struct s_141bafcc0_32 *v11;
    struct s_144dd3390_0 *v13;
    struct s_141bafcc0_33 *v14;
    struct s_141bafcc0_34 *v21;
    struct s_144dd3390_0 *v23;
    struct s_141bafcc0_35 *v24;
    uint32_t local_518;
    uint32_t local_4e8;
    uint32_t local_4d8;
    uint32_t local_4c8;
    uint64_t local_4b8;
    uint64_t local_330;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[44];
    uint8_t local_b8[64];
    uint8_t local_78[32];

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)&local_b8[60] = a3;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0;
    *(uint32_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint32_u *)&local_168[40] = 0;
    *(uint128_u *)&local_168[48] = 0;
    sub_141998d00(a2, local_168);
    *(uint64_u *)local_1a8 = 0;
    *(uint32_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0;
    *(uint32_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint32_u *)&local_1a8[40] = 0;
    *(uint128_u *)&local_1a8[48] = 0;
    *(uint8_t *)&local_78[31] = (uint8_t)sub_14211e8c0(a1->f0x370_64, local_1a8);
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint32_u *)&local_128[40] = 0;
    *(uint128_u *)&local_128[48] = 0;
    *(ptr_u *)&local_b8[48] = a2;
    v1 = sub_14211e8c0(a2, local_128);
    __chkstk();
    __chkstk();
    __chkstk();
    *(ptr_u *)local_e8 = &local_4c8;
    *(uint32_u *)&local_e8[8] = 0x100001;
    *(ptr_u *)&local_e8[16] = &local_4d8;
    *(uint32_u *)&local_e8[24] = 0x100001;
    *(ptr_u *)&local_e8[32] = &local_4e8;
    *(uint32_u *)&local_e8[40] = 0x100001;
    __chkstk();
    __chkstk();
    __chkstk();
    *(uint64_u *)local_b8 = __clobbered_r10;
    *(uint32_u *)&local_b8[8] = 0x100001;
    *(uint64_u *)&local_b8[16] = __clobbered_r11;
    *(uint32_u *)&local_b8[24] = 0x100001;
    local_4c8 = 0;
    *(uint32_u *)__clobbered_r10 = 0;
    local_4d8 = 0;
    *(uint32_u *)__clobbered_r11 = 0;
    local_4e8 = 0;
    *(ptr_u *)&local_b8[32] = &local_518;
    local_518 = 0;
    *(uint32_u *)&local_b8[40] = 0x100001;
    local_4b8 = 32;
    local_330 = 32;
    sub_144854de0(&local_4b8, local_168);
    sub_144854e50(&local_330, local_168);
    sub_140004b40(&g_149e68a20);
    *(uint8_t *)&local_78[30] = v1;
    if ((uint8_t)v1 != 0) {
        sub_144854de0(&local_4b8, local_128);
        sub_144854e50(&local_330, local_128);
    }
    sub_144854c10(a1);
    v2 = *(uint8_t *)&local_78[31] != 0 ? (uint64_t)local_1a8 : 0;
    v3 = *(uint32_u *)&local_b8[60];
    sub_141998790(a1, v3, v2, local_e8, local_b8, &local_4b8, &local_330);
    sub_14211e920(a1, v3, v2, local_e8, local_b8, &local_4b8, &local_330);
    sub_14211ee20(a1, v3, local_e8, local_b8);
    sub_1410f4d70(a1, v3, local_e8, local_b8, &local_4b8, &local_330);
    sub_141279910(a1, *(uint64_u *)&local_b8[48]);
    sub_14179e640(a1, 1);
    v4 = a1->f0x358_32;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 3;
        v6 = 0;
        do {
            sub_145eb1860(*(uint64_u *)((void *)a1 + v6 + 728), 0);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    a1->f0x358_32 = 0;
    sub_144d9dab0(&g_149e68a20);
    v7 = *(uint32_u *)&local_168[24];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_168[16];
        v9 = v7;
        do {
            sub_145a26430(a1, v8);
            v8 = v8 + 4;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v10 = *(uint32_u *)&local_168[40];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_168[32];
        v12 = v10;
        do {
            *(uint128_t *)local_78 = 0;
            v13 = (struct s_144dd3390_0 *)sub_144ddb100(6);
            if ((uint8_t)sub_144ffdf80(v13, v11->f0x0_32, local_78) == 0) goto continue_b15;
            v14 = *(ptr_u *)local_78;
            v15 = sub_144dd3460(v14, *(uint64_u *)&local_78[8]);
            if (((v14 == NULL) | ((uint32_t)sub_141a18870((uint32_t)v15) != 0)) != 0) goto continue_b15;
            if ((uint8_t)sub_14179e730(v14) == 0) {
                v16 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v14->f0x1_32 & 0xc) == 4);
                sub_141a18740(a1, v11, (uint32_t)v16);
            }
        continue_b15:
            v11 = (void *)v11 + 12;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (*(uint8_t *)&local_78[30] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_128[24];
    if (v17 != 0) {
        v18 = *(ptr_u *)&local_128[16];
        v19 = v17;
        do {
            sub_145a26430(a1, v18);
            v18 = v18 + 4;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    v20 = *(uint32_u *)&local_128[40];
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)&local_128[32];
    v22 = v20;
    do {
        *(uint128_t *)local_78 = 0;
        v23 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        if ((uint8_t)sub_144ffdf80(v23, v21->f0x0_32, local_78) == 0) goto continue_b26;
        v24 = *(ptr_u *)local_78;
        v25 = sub_144dd3460(v24, *(uint64_u *)&local_78[8]);
        if (((v24 == NULL) | ((uint32_t)sub_141a18870((uint32_t)v25) != 0)) != 0) goto continue_b26;
        if ((uint8_t)sub_14179e730(v24) == 0) {
            v26 = sub_1410f50f0(a1->f0x3ac_32, a1->f0x3b0_32, (v24->f0x1_32 & 0xc) == 4);
            sub_141a18740(a1, v21, (uint32_t)v26);
        }
    continue_b26:
        v21 = (void *)v21 + 12;
        v22 = v22 - 1;
    } while (v22 != 0);
    return;
}
