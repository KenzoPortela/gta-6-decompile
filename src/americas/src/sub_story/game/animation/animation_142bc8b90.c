#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc8b90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bc8b90(uint32_t a1)
{
    sub_140abe330();
    if (a1 == 4) {
        sub_142bc8bd0(); return;
    }
    if (a1 == 1) {
        sub_145ec4210(); return;
    }
    return;
}

uint64_t sub_142bc8bd0(void)
{
    struct s_142bc8bd0_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a955178;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_144fb5500(&g_14a955178, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a955180, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}
