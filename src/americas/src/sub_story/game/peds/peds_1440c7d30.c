#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440c7d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8d20.h"
#include "americas/src/sub_story/game/camera/camera_142f7be30.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

void sub_1440c7d30(struct s_1440c7d30_0 *a1, struct s_1440c7d30_1 *a2)
{
    uint64_t v1, v12, v17;
    uint32_t v2, v6, v7, v9, v11, v13, v16, v18, v19, v20;
    struct s_1440c7d30_32 *v3;
    struct s_1440c7d30_33 *v4;
    struct s_1440c7d30_34 *v5;
    uint8_t v8, v14;
    struct s_1440c7d30_35 *v10;
    struct s_1440c7d30_36 *v15;
    uint8_t local_112;
    uint8_t local_111;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[12];
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a1->f0x12d4_32 != 0) {
        return;
    }
    if (a1->f0x12e0_32 != 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1440c7d30_32 *)sub_14523b630(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x1b_8 != 0) {
        return;
    }
    v4 = (struct s_1440c7d30_33 *)sub_1450a16e0(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1440c7d30_34 *)a2->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x264_32;
    v7 = v3->f0x1c_32;
    v8 = v5->f0x294_8;
    local_10c = v3->f0x20_32;
    local_112 = v6 != 0xf6a70676;
    if (v3->f0x19_8 != 1) {
        if ((v8 & 4) == 0) {
            v9 = v7;
            goto L_b15;
        }
    } else if ((v8 & 4) != 0) {
        v9 = v7;
        goto L_b15;
    }
    v10 = (struct s_1440c7d30_35 *)sub_144e34260(v2);
    if (v10 != NULL && (v10->f0x50_8 & 2) != 0) {
        return;
    }
    sub_140874560(local_108, local_112, v7, 0x28fc74d1);
    v11 = *(uint32_u *)local_108;
    if (v11 == 0) {
        return;
    }
    v9 = v11;
L_b15:
    local_110 = v9;
    v12 = sub_1427ac360((void *)v3 + 16);
    v13 = a2->f0x9c_32;
    local_111 = v12;
    v14 = (uint8_t)v12 ^ 1;
    v15 = (struct s_1440c7d30_36 *)sub_144e23c00(v13);
    if (((v15 == NULL) | v14) != 0) {
        v16 = local_10c;
    } else {
        v17 = sub_140c89640(v15->f0x48_32);
        if ((uint8_t)sub_1427c8d20((uint32_t)v17) == 0) {
            v16 = 0x44e21c90;
        } else if ((uint8_t)sub_143e47940(local_112, local_110, 0x1465a09b) != 0) {
            v16 = 0x1465a09b;
        } else {
            v16 = 0x44e21c90;
        }
    }
    if ((uint8_t)sub_142f7be30(v13) == 0) {
        sub_141a67930(local_108, local_110, local_112, v16);
        a1->f0x12d4_64 = *(uint64_u *)local_108;
        v18 = a1->f0x12d4_32;
        a1->f0x12dc_32 = *(uint32_u *)&local_108[8];
        if (v18 == 0) {
            return;
        }
        sub_143997e50(v4->f0x154_32, v4->f0x300_64, (void *)a1 + 4820);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        local_d8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_d8, local_108);
        sub_1407a0e80(local_f4, (void *)a1 + 4820, 4, local_108, local_88, local_68);
    } else {
        sub_142f7be60(v13, (__clobbered_rdx & 0xffffffffffffff00) | 1, local_110, v16, 0);
        sub_142ffb5b0(local_108, a2->f0x9c_32);
        a1->f0x12dc_32 = *(uint32_u *)&local_108[8];
        a1->f0x12d4_64 = *(uint64_u *)local_108;
    }
    if (local_111 == 0 || v3->f0x20_32 == 0x44e21c90) {
        return;
    }
    sub_141a67930(local_108, v3->f0x1c_32, local_112, 0x44e21c90);
    a1->f0x12e0_64 = *(uint64_u *)local_108;
    v19 = a1->f0x12e0_32;
    a1->f0x12e8_32 = *(uint32_u *)&local_108[8];
    if (v19 == 0) {
        if ((uint8_t)sub_142f7be30(a2->f0x9c_32) == 0) {
            sub_140c3c670((void *)a1 + 4820);
        } else {
            sub_142776c60(local_108, (void *)a1 + 4820);
            v20 = *(uint32_u *)local_108;
            if ((uint16_t)v20 != 0xffff) {
                sub_141ad8a70(v20);
            }
        }
    } else {
        sub_143997e50(v3->f0xbc_32, v3->f0x268_64, (void *)a1 + 4832);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        local_e8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_e8, local_108);
        sub_1407a0e80(local_f4, (void *)a1 + 4832, 4, local_108, local_c8, local_a8);
    }
    return;
}
