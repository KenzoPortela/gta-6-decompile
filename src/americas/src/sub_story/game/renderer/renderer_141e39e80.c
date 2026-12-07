#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e39e80.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/stats/stats_141cbe2a0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145df32b0.h"

int32_t sub_141e39e80(struct s_140468000_0 *a1, void *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7, v8, v9;
    v256_t v10;
    uint8_t local_f1;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[44];
    uint8_t local_b8[136];

    if ((uint8_t)sub_140467d60(a1, "type", local_b8, 128) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1131, 0x818a366b, 8, &g_14678d1bb);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
        v2 = 1;
        v3 = 1131;
        v4 = 0xfe3b2ab4;
    } else {
        v5 = sub_145df32b0(local_b8);
        if ((uint8_t)v5 > 3) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1133, 0x8e8164aa, 136, &g_14678d1bb, local_b8);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
            v2 = 1;
            v3 = 1133;
            v4 = 0x586cab37;
        } else {
            local_f0 = 0;
            if ((uint8_t)sub_141cbe2a0(a1, "maxrequests", &local_f0) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1136, 0x3c8209a9, 8, &g_14678d1bb);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                v2 = 1;
                v3 = 1136;
                v4 = 0xf559a9dc;
            } else {
                v6 = local_f0;
                if (v6 != 0) {
                    if (v6 > 6000) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1138, 0xa487c473, 56, &g_14678d1bb, v6);
                        v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                        v2 = 1;
                        v3 = 1138;
                        v4 = 0x7fdd27ab;
                    } else {
                        local_e8 = 1;
                        sub_141cbe2a0(a1, "interval", &local_e8);
                        v7 = local_e8;
                        if (v7 != 0) {
                            if (v7 > 0xea60) {
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1143, 0x6e7529d2, 56, &g_14678d1bb, v7);
                                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                                v2 = 1;
                                v3 = 1143;
                                v4 = 0xbd38881f;
                            } else {
                                local_f1 = 0;
                                if ((uint8_t)sub_145df3130(a1, &local_f1) != 0) {
                                    local_ec = 0;
                                    sub_141cbe2a0(a1, "canbreach", &local_ec);
                                    v8 = local_ec;
                                    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v8 < 101);
                                    if (v8 > 100) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1150, 0xb6e36790, 56, &g_14678d1bb, v8);
                                        sub_1457d1ec0(&g_146cb48d0, 1, 1150, 0x7029a404);
                                        return v9;
                                    }
                                    sub_1441f51d0(local_e4, (uint8_t)v5, (uint16_t)v6, v7, local_f1);
                                    v10 = *(v256_u *)&local_e4[12];
                                    *(v256_u *)a2 = *(v256_u *)local_e4;
                                    *(v256_u *)(a2 + 12) = v10;
                                    return v9;
                                }
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1146, 0x4e61cc38, 8, &g_14678d1bb);
                                v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                                v2 = 1;
                                v3 = 1146;
                                v4 = 0x6b53e9e8;
                            }
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1142, 0xccebf109, 8, &g_14678d1bb);
                            v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                            v2 = 1;
                            v3 = 1142;
                            v4 = 0x4c0b5d06;
                        }
                    }
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 1137, 0xaff0c3ed, 8, &g_14678d1bb);
                    v1 = (struct s_1457d1ec0_0 *)&g_146cb48d0;
                    v2 = 1;
                    v3 = 1137;
                    v4 = 0xb9224031;
                }
            }
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
