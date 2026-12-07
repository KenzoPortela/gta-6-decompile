#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a4960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

void sub_1409a4960(struct s_1409a4960_0 *a1, struct s_1409a4960_1 *a2, struct s_1409a4960_2 *a3)
{
    bool v1;
    uint8_t v2, v11;
    struct s_14030b6b0_0 *v3;
    struct s_1409a4960_33 *v4, *v6;
    uint64_t v5, v7;
    struct s_1409a4960_32 *v8;
    uint32_t v9;
    struct s_144dd3550_0 *v10;
    uint8_t local_48[16];
    uint32_t local_34;

    a1->f0x4_32 = 1;
    *(uint64_u *)&a1->f0x8_32 = 0x42c800003f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else if (a3->f0x30_8 != 4) {
        v2 = 0;
    } else if (sub_144e7de50(a3, 0xffffffff) == 0) {
        *(uint128_t *)local_48 = 0;
        v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        v4 = (struct s_1409a4960_33 *)a3->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x60_64;
        }
        if ((uint8_t)sub_14030b680(v3, v5, local_48, 0xffffffff) == 0) {
            v2 = 0;
        } else if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_48, *(uint64_u *)&local_48[8], 2, 0) == 0) {
            v2 = 0;
        } else {
            v6 = (struct s_1409a4960_33 *)a3->f0x20_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = v6->f0x60_64;
                if (v7 == 0) {
                    v2 = 0;
                } else {
                    v2 = sub_140258b20(sub_144ddb100(0), v7, 2) != 0;
                }
            }
        }
    } else {
        v2 = 0;
    }
    if (a2 == NULL) {
        v8 = NULL;
    } else {
        v9 = a2->f0x20_32;
        v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v9, local_48);
        v8 = (struct s_1409a4960_32 *)sub_144dd3550(v10, *(uint32_u *)local_48, 57);
    }
    if (((v8 != NULL) | v1) == 0) {
        if ((~v2 & (a3->f0x30_8 != 2)) != 0) {
            a1->f0x0_32 = 41;
            return;
        }
        sub_1450864d0(&g_149d17610, &local_34);
        v8 = (struct s_1409a4960_32 *)sub_145086440(local_34, local_48, 57);
    }
    if (v8 == NULL) {
        a1->f0x0_32 = 41;
        return;
    }
    a1->f0x0_32 = v8->f0x4_8;
    a1->f0x4_32 = v8->f0xc_8;
    a1->f0x8_32 = v8->f0x8_32;
    a1->f0xc_32 = v8->f0x10_32;
    a1->f0x14_32 = v8->f0x18_32;
    v11 = v8->f0x14_8;
    if (v11 == 1) {
        a1->f0x10_32 = 0x41c80000;
        return;
    }
    if (v11 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    if (v11 != 2) {
        return;
    }
    a1->f0x10_32 = 0x422f0000;
    return;
}
