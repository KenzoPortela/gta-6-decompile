#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/frontend/frontend_14199a310.h"
#include "americas/src/sub_story/game/task/ai_141f65750.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e210.h"

void sub_1401da720(void *a1, uint8_t a2)
{
    struct s_1401da720_32 *v1;
    struct s_1401da720_33 *v2, *v15;
    uint64_t v3, v5, v10, v11, v12;
    uint32_t v4, v6, v7, v9, v14;
    struct s_1401da720_34 *v8;
    struct s_1401da720_35 *v13;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    if (v3 > (uint64_t)v2) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = v1->f0x8_32;
    if (v1->f0xc_32 * v4 + v3 <= (uint64_t)v2) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v2 - v3) / v4) & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (a2 == 0) {
        v2->f0xc47_8 = 1;
    } else {
        v5 = v2->f0xc18_64;
        v6 = *(uint32_u *)&g_147128808;
        *(uint32_u *)&g_1471287fc = *(uint32_u *)&g_1471287fc | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        if (v6 == 0) {
            sub_145c8e210();
            v7 = *(uint32_u *)&g_147128808;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)&g_147128800 + ((v5 % v6) << 3));
            for (; v8 != NULL; v8 = v8->f0x10_64) {
                if (v5 == v8->f0x0_64) goto L_b17;
            }
            v7 = v6;
        }
        v9 = *(uint32_u *)&g_147128810 + 1;
        *(uint32_u *)&g_147128810 = v9;
        if (v9 == v7 && *(uint8_t *)&g_147128817 != 0) {
            v10 = sub_1400f6200(v7);
            sub_141f65750((uint32_t)v10);
            v7 = *(uint32_u *)&g_147128808;
        }
        v11 = *(uint64_u *)&g_147128800 + ((v5 % v7) << 3);
        v12 = *(uint64_u *)v11;
        v13 = (struct s_1401da720_35 *)sub_144f97130(24);
        if (v13 != NULL) {
            v13->f0x0_64 = v5;
            v13->f0x10_64 = v12;
        }
        *(ptr_u *)v11 = v13;
        v13->f0x8_8 = 1;
    L_b17:
        sub_144f61e80(&local_2c);
        v14 = local_2c;
        v15 = *(ptr_u *)a1;
        if (v14 == 0 || v14 == v15->f0xc20_32) {
            sub_14199a360(*(uint64_u *)&g_14712b5f0, v15);
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}
