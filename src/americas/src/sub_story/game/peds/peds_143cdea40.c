#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cdea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/scene/scene_144a24080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"
#include "americas/src/sub_story/game/peds/peds_145a73360.h"

void sub_143cdea40(uint32_t a1, uint8_t a2)
{
    struct s_145a73450_0 *v1;

    if (sub_145855030(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
        v1 = (struct s_145a73450_0 *)sub_144ee7630();
        if (a2 == 0) {
            sub_145a73450(v1, a1); return;
        }
        sub_145a73410(v1, a1); return;
    }
    return;
}

void sub_143cdeaa0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v7, v8;
    struct s_143cdeaa0_33 *v2;
    struct s_143cdeaa0_32 *v3;
    struct s_143cdeaa0_34 *v6;
    void *v9, *v12, *v14;
    uint64_t v10;
    struct s_143cdeaa0_35 *v11;
    struct s_1452dfd90_0 *v13;

    v1 = a5;
    sub_143cdea40(a1, 1);
    if ((int32_t)a2 < 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149a631f0;
        v4 = a2 >> 8;
        if (v4 >= v3->f0xc_32) {
            v2 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if (v5 >> 24 == (a2 & 0x7f)) {
                if ((~v5 & v3->f0x30_32) != 0) {
                    v2 = NULL;
                } else if (((v5 ^ (a2 << 24)) & 0x7f000000) != 0) {
                    v2 = NULL;
                } else {
                    v2 = (struct s_143cdeaa0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                }
            } else {
                v2 = NULL;
            }
        }
    }
    if ((int32_t)a1 < 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149a631f0;
    v7 = a1 >> 8;
    if (v7 >= v6->f0xc_32) {
        return;
    }
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if (v8 >> 24 != (a1 & 0x7f) || (~v8 & v6->f0x30_32) != 0) {
        return;
    }
    if (((v8 ^ (a1 << 24)) & 0x7f000000) != 0 || a1 == a2) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v7 * v6->f0x8_32;
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a2) == 0) {
        return;
    }
    v11 = (struct s_143cdeaa0_35 *)v2->f0x190_64;
    v12 = v9 + v10;
    if (v11 != NULL) {
        if (v11->f0x1a8_64 == (uint64_t)v12) {
            sub_140004b40(&g_14abbf350);
            v13 = (struct s_1452dfd90_0 *)v11->f0x1a8_64;
            if (v13 != NULL) {
                sub_1452dfd90(v13, (void *)v11 + 424);
            }
            v11->f0x1a8_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    VCALL(v12, 13)(v12, v2, a3, 0);
    v14 = *(ptr_u *)(v12 + 400);
    if (v14 != NULL) {
        sub_144a24080(v14, 1, a4);
        sub_144a24080(v14, 0, v1);
        sub_144a24080(v14, 5, v1);
        sub_144a24080(v14, 6, v1);
        sub_144a24080(v14, 7, v1); return;
    }
    return;
}
