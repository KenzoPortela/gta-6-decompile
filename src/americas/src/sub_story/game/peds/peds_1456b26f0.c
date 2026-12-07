#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b26f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"

void sub_1456b26f0(uint64_t a1, uint16_t a2, struct s_1456b26f0_2 *a3)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_14766acd8 = a1;
    *(uint32_u *)&g_14766ace0 = a2;
    *(uint32_u *)&g_14766acec = (uint32_t)sub_144ee1290();
    v1 = *(uint64_u *)&g_147669800;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1476697a0);
    }
    v2 = a3->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a3->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_t *)&g_1476697f0 = 0;
        } else {
            *(uint64_u *)&g_1476697a0 = v3;
            *(ptr_u *)&g_1476697f0 = (void *)sub_1406127e0;
            *(ptr_u *)&g_1476697f8 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_147669800 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(&g_1476697a0, v2);
        *(uint64_u *)&g_1476697f0 = a3->f0x8_64;
        *(uint64_u *)&g_147669800 = a3->f0x18_64;
        *(uint64_u *)&g_1476697f8 = a3->f0x10_64;
    }
    return;
}
