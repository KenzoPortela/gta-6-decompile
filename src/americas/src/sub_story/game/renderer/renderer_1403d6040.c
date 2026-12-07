#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6040.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14404dae0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523dd0.h"

void sub_1403d6040(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    struct s_14404dae0_0 *v8;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a2 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bbaa18;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    if ((uint8_t)sub_145523dd0(((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v7) == 0) {
        v8 = (struct s_14404dae0_0 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_1499f775c);
        if (v8 == NULL) {
            v8 = (struct s_14404dae0_0 *)sub_1403d63e0(a1);
            if (v8 == NULL) {
                return;
            }
        }
        sub_14404dae0(v8, a2); return;
    }
    return;
}
