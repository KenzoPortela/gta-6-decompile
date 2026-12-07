#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e79ba0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/stats/stats_143dad9a0.h"
#include "americas/src/sub_story/game/network/network_14571d720.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/animation/animation_14581ff90.h"
#include "americas/src/sub_story/game/task/ai_145a96340.h"
#include "americas/src/sub_story/game/network/network_145db1d40.h"

uint64_t sub_140e79ba0(struct s_140e79ba0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3, v9, v10;
    struct s_140e79ba0_32 *v7;
    struct class_14633d7c0 *v8;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c0[9];
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint8_t local_88[72];

    v1 = a1->f0x40_8;
    if (v1 <= 1) {
        return sub_14571d720();
    }
    if (v1 != 3) {
        return sub_1457d1ec0(&g_146c31b38, 1, 2026, 0xe7686725);
    }
    sub_14581feb0(local_a8, a1->f0x48_64, a1->f0x50_32);
    v2 = sub_14581ff90(local_a8, "ros.msgs");
    if ((uint8_t)v2 != 0) {
        sub_140091b50(local_c0);
        if ((uint8_t)sub_140468000(local_a8, local_a8) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 4, __noarg, 2048, 0xd066aec2, 8, a1->f0x48_64);
            v2 = sub_1457d1ec0(&g_146c31b38, 1, 2048, 0xa0bb4e0b);
        } else {
            v3 = 0;
            for (;;) {
                if ((uint8_t)sub_141be6400(local_a8, local_88, 64) == 0) {
                    v4 = a1->f0x48_64;
                    v5 = 1;
                    v6 = 2057;
                } else {
                    if ((uint8_t)sub_143dad9a0(local_c0, local_88) != 0) {
                        if ((uint8_t)sub_145a96340(local_a8, local_ac) == 0) {
                            v4 = a1->f0x48_64;
                            local_d8 = v3;
                            local_e0 = 130;
                            local_e8 = 0xa44c0ef9;
                            v5 = 1;
                            v6 = 2067;
                            goto L_b21;
                        }
                        v7 = (struct s_140e79ba0_32 *)sub_145db1d40(*(uint64_u *)local_c0, *(uint8_t *)&local_c0[8]);
                        if (v7 == NULL) {
                            sub_1457d1ec0(&g_146c31b38, 5, 2074, 0x79650bdf);
                            goto L_b13;
                        }
                        if ((v7->f0x144_8 & 0x10) != 0) goto L_b13;
                        if ((uint8_t)sub_140c02000(v7->f0xf8_32, v7->f0x104_32) != 0) goto L_b13;
                        sub_1413d7480((void *)v7 + 248, *(uint32_u *)&g_149848ae8);
                        goto L_b13;
                    }
                    v4 = a1->f0x48_64;
                    v5 = 1;
                    v6 = 2062;
                }
                local_d8 = v3;
                local_e0 = 130;
                local_e8 = 0xf885282a;
            L_b21:
                local_d0 = v4;
                sub_1402675a0(&g_146c31b38, v5, __noarg, v6, local_e8, local_e0);
            L_b13:
                v2 = sub_140467f40(local_a8, local_a8);
                if (v3 > 2) break;
                if ((uint8_t)v2 == 0) break;
                v3 = v3 + 1;
            }
        }
    }
    v8 = *(ptr_u *)&local_a8[8];
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v2 = v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v2 = v8->vt->vf2(v8);
            }
        }
    }
    return v2;
}
