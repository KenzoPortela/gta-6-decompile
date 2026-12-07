#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a85360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/script/script_144aae7f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a85360(struct s_144a85360_0 *a1)
{
    struct s_144a85360_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144a980c0_0 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xaffe1f6bd8df5558;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85360_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    v5 = sub_144aae7f0(v4);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
