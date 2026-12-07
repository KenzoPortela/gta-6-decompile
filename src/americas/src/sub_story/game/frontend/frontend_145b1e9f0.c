#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e9f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d567c0.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/physics/physics_142a77640.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_145b1e9f0(uint32_t a1)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4;
    struct s_141db8120_0 *v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_141edf030();
        sub_145b1ead0(); return;
    }
    if (a1 != 2) {
        return;
    }
    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_142f669d0;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_141c9b050(v1, 0x7770a5c1e0538492, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&local_69[65] = (void *)sub_142f669e0;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_141db8120(v3, 0x7770a5c1e0538492, local_78);
    v4 = *(uint64_u *)&local_69[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_145b1ead0(void)
{
    sub_144ec8b40();
    sub_141d567c0(sub_1417133c0(), &g_149e24ff0);
    sub_144ec8b40();
    return sub_145b1eb10(sub_1417133c0());
}

uint64_t sub_145b1eb10(struct s_145b1eb10_0 *a1)
{
    uint64_t v1, v4;
    bool v2;
    struct s_145b1eb10_32 *v3;

    v1 = atomic_cas64((uint64_t)&g_149e25038, 0, (uint64_t)&a1->f0x158_64);
    v2 = v1 == 0;
    if (-v1 != 0) {
        return v2 ? 0 : v1;
    }
    v3 = (struct s_145b1eb10_32 *)a1->f0x160_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x10_64 = (uint64_t)&g_149e25018;
        v4 = a1->f0x160_64;
        *(uint64_u *)&g_149e25030 = v4;
        a1->f0x160_64 = (uint64_t)&g_149e25018;
        if (a1->f0x158_64 != 0) {
            a1->f0x168_64 = a1->f0x168_64 + 1;
            return v4;
        }
    } else {
        a1->f0x160_64 = (uint64_t)&g_149e25018;
    }
    a1->f0x158_64 = (uint64_t)&g_149e25018;
    v4 = (uint64_t)&g_149e25018;
    a1->f0x168_64 = a1->f0x168_64 + 1;
    return v4;
}
