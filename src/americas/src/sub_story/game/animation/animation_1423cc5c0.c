#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cc5c0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_14054bc60.h"
#include "americas/src/sub_story/game/network/network_14054bc80.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/system/system_1452fc820.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fc9c0.h"
#include "americas/src/sub_story/game/system/system_1452fcc00.h"

struct s_1452fcc00_16 *sub_1423cc5c0(struct s_1423cc5c0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[12];

    sub_1452fc820();
    *(uint64_u *)local_228 = 128;
    sub_144e6ff70(a1, a2, local_228);
    if (*(uint32_u *)&local_228[4] == 0) {
        v1 = 0xfffffff;
    } else {
        v1 = *(uint32_u *)&local_228[8];
    }
    sub_1452fc9c0(v1);
    sub_144d9edb0(a1->f0x8_32, &local_22c, a2);
    v2 = local_22c;
    local_230 = 0x80000000;
    if ((uint8_t)sub_14054bd00(v2, &local_230) != 0 && (local_230 & 0x1fffffff) != 0) {
        sub_14054bc60(&local_230);
    }
    v3 = *(uint64_u *)&g_147528b00;
    v4 = *(uint64_u *)&g_147528b08;
    if (v3 == 0) {
        ((fn_t)v4)(a3);
    } else {
        ((fn_t)v4)(v3, a3);
    }
    if ((local_230 & 0x1fffffff) != 0) {
        sub_14054bc80();
    }
    sub_144e3af50(&local_230);
    return (struct s_1452fcc00_16 *)sub_1452fcc00();
}
