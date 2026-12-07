#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2200.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/scene/scene_140633e90.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_1437ed850.h"
#include "americas/src/sub_story/game/peds/peds_1437ed980.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"

void sub_1406e2200(void)
{
    sub_1406e2220();
    sub_1406e2240();
    sub_1406e2260();
    sub_1406e2290(); return;
}

void sub_1406e2220(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 30)(v1); return;
}

void sub_1406e2240(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 31)(v1); return;
}

void sub_1406e2260(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147ec83c0;
    *(uint32_u *)&g_147ec83c0 = 1 - v1;
    *(uint32_u *)(g_147ec82e0 + (uint64_t)v1 * 208) = 0;
    return;
}

void sub_1406e2290(void)
{
    struct s_1406e2290_32 *v1;
    uint32_t v2, v9;
    uint32_t v3, v4, v5, v6, v8, v11;
    struct s_1406e2290_33 *v7;
    struct s_1437ed850_0 *v10;

    v1 = *(ptr_u *)&g_1499aae80;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_32;
    if (v3 >= (int32_t)(v2 * 90 / 100)) {
        v4 = *(uint32_u *)&g_148fe4168;
        *(uint32_u *)&g_148fe4168 = 0;
        if (v4 < 1) {
            return;
        }
        v5 = 0;
        v6 = v4 + 1;
        do {
            v7 = (struct s_1406e2290_33 *)sub_1437ed980(0);
            if (v7 == NULL) break;
            v5 = v5 + (uint32_t)((v7->f0x30_32 >> 3) & 1);
            sub_1437ed850(v7, 1);
            v8 = v6 - 1;
            v6 = v8;
        } while (v6 > 1);
    } else {
        v5 = *(uint32_u *)&g_148fe4168;
        *(uint32_u *)&g_148fe4168 = 0;
        if (v3 < (int32_t)(v2 * 40 / 100)) {
            return;
        }
    }
    if (v5 < 1) {
        return;
    }
    v9 = v5 + 1;
    for (;;) {
        v10 = (struct s_1437ed850_0 *)sub_1437ed980(1);
        if (v10 == NULL) {
            return;
        }
        sub_1437ed850(v10, 0);
        v11 = v9 - 1;
        if (v11 <= 1) {
            return;
        }
        v9 = v11;
    }
}
