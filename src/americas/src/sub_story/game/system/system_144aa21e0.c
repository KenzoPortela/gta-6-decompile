#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144aa21e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_144aa21e0(struct s_144aa21e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa2230_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa2230_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_144aa2230(v3, a2); return;
        }
    }
    return;
}

void sub_144aa2230(struct s_144aa2230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_14193a2e0_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144dd09f0(v1);
    if (((uint8_t)sub_14510e7b0(v1) | (uint8_t)v2) != 1) {
        return;
    }
    v3 = sub_144f80af0(v1);
    v4 = sub_144dd0a10(v1);
    if (v4 == 0) {
        if (v3 == 0) {
            return;
        }
        if ((((uint8_t)a2 ^ 1) | ((uint8_t)(a1->f0xfa_8 - 9) > 2)) == 0) {
            sub_14193a2e0(v3 + 1952, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v5 = (struct s_14193a2e0_0 *)(v3 + 1952);
    } else {
        v5 = (struct s_14193a2e0_0 *)(v4 + 208);
    }
    sub_14193a2e0(v5, (uint8_t)a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}
