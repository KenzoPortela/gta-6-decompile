#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142210220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_142210220(void)
{
    struct s_142210220_32 *v1;
    uint64_t v2, v11;
    bool v3;
    struct s_142210220_33 *v4;
    struct s_142210220_34 *v5;
    struct s_142210220_35 *v6;
    struct s_142210220_39 *v7;
    struct s_142210220_36 *v8;
    struct s_142210220_40 *v9;
    struct s_142210220_37 *v10;

    if (*(uint64_u *)&g_149aea498 != 0) {
        v1 = *(ptr_u *)&g_149aea488;
        if (v1 == NULL) {
            for (;;) {
            }
        }
        for (;;) {
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&g_149aea488, 0);
            v3 = v2 == (uint64_t)&g_149aea488;
            if ((v3 ? (uint64_t)&g_149aea488 : v2) == (uint64_t)&g_149aea488) {
                v4 = *(ptr_u *)&g_149aea4a0;
                for (; v4 != NULL; v4 = v4->f0x0_64) {
                    v5 = (struct s_142210220_34 *)v4->f0x8_64;
                    if ((void *)v5 == v1 && (uint64_t)v5 != v4->f0x18_64) {
                        v4->f0x8_64 = v5->f0x10_64;
                        v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                    }
                }
                v6 = *(ptr_u *)&g_149aea488;
                if ((void *)v6 == v1) {
                    *(uint64_u *)&g_149aea488 = v6->f0x10_64;
                    v1->f0x10_64 = 0;
                    v7 = *(ptr_u *)&g_149aea488;
                    if (v7 == NULL) {
                        *(uint64_u *)&g_149aea490 = 0;
                    } else {
                        v7->f0x18_64 = 0;
                    }
                } else {
                    v8 = *(ptr_u *)&g_149aea490;
                    if ((void *)v8 == v1) {
                        *(uint64_u *)&g_149aea490 = v8->f0x18_64;
                        v1->f0x18_64 = 0;
                        v9 = *(ptr_u *)&g_149aea490;
                        if (v9 != NULL) {
                            v9->f0x10_64 = 0;
                        }
                    } else {
                        v10 = (struct s_142210220_37 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                        v10->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                }
                v11 = *(uint64_u *)&g_149aea498 - 1;
                *(uint64_u *)&g_149aea498 = v11;
            } else {
                v11 = *(uint64_u *)&g_149aea498;
            }
            if (v11 == 0) break;
            v1 = *(ptr_u *)&g_149aea488;
        }
    }
    while (*(uint64_u *)&g_149aea348 != 0) {
        sub_1458fb770(&g_149aea338, *(uint64_u *)&g_149aea338);
    }
    return;
}
