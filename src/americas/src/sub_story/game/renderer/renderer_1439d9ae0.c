#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1439d9ae0(void)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v4, v5, v6, v7, v8;
    struct s_144e74ba0_2 *v9;
    struct s_144e74ba0_0 *v10;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v2 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v2 = *(uint32_u *)&g_14abbef4c;
    } else {
        v2 = 0;
    }
    v3 = *(uint32_u *)&g_14a226be4;
    if (v3 == 0) {
        return;
    }
    do {
        v4 = *(uint32_u *)&g_14a21b760;
        v5 = atomic_add32((uint64_t)&g_14a49c2f8, v4);
        v6 = v5 + v4;
        v7 = v6 >= v3 ? v3 : v6;
        v8 = v7 - v5;
        if (v7 <= v5) continue;
        v9 = (struct s_144e74ba0_2 *)sub_144e3bfa0(v1);
        v10 = (void *)&g_14a226bf0 + (uint64_t)v5 * 656;
        do {
            sub_144e74ba0(v10, v2, v9);
            v10 = (void *)v10 + 656;
            v8 = v8 - 1;
        } while (v8 != 0);
    } while (v5 < v3);
    return;
}
