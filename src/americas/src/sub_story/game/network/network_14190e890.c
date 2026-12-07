#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_14190e890(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v5, v6;
    struct s_14190e890_33 *v3;
    struct s_14190e890_32 *v4;
    void *v7;

    if (__builtin_expect(!!(*(uint32_u *)&g_1492db2c0 != 0), 0)) {
        v1 = 0;
    } else {
        if (*(uint32_u *)&g_1492db2c4 != 0 || *(uint64_u *)&g_1492db330 != 0 || *(uint32_u *)&g_1492db2fc != 0 || *(uint64_u *)&g_1492db300 != 0 || *(uint64_u *)&g_1492db318 != 0 || *(uint32_u *)&g_1492db30c != 0 || *(uint32_u *)&g_1492db324 != 0 || *(uint32_u *)&g_149276360 != 0 || *(uint32_u *)&g_149276364 != 0 || *(uint64_u *)&g_1492763d0 != 0 || *(uint32_u *)&g_14927639c != 0 || *(uint64_u *)&g_1492763a0 != 0 || *(uint64_u *)&g_1492763b8 != 0 || *(uint32_u *)&g_1492763ac != 0 || *(uint32_u *)&g_1492763c4 != 0) {
            return 0;
        }
        if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
            v2 = 0;
            v3 = NULL;
            return v2 == a2;
        }
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = a1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0), 0)) {
            v2 = 0;
            v3 = (struct s_14190e890_33 *)(uint64_t)v5;
            return v2 == a2;
        }
        if ((v6 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v2 = 0;
            v3 = (struct s_14190e890_33 *)(uint64_t)v5;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v2 = 0;
                v3 = (struct s_14190e890_33 *)(uint64_t)v5;
            } else {
                v3 = (struct s_14190e890_33 *)sub_144eb3780(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                if (v3 == NULL) {
                    v2 = 0;
                } else {
                    v2 = (int8_t)v3->f0x40_8;
                }
            }
        }
        v1 = v2 == a2;
    }
    return v1;
}
