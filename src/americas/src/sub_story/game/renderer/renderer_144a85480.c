#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a85480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_144a7f670.h"
#include "americas/src/sub_story/game/script/script_144aae770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a85480(struct s_144a85480_0 *a1)
{
    struct s_144a85480_32 *v1;
    struct s_1410ff7b0_0 *v2;
    uint64_t v3, v4, v6;
    struct s_144aae770_0 *v5;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x12bd107a5df6eb7d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85480_32 *)a1->f0x0_64;
    v2 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144aae770_0 *)sub_14526e340(local_20);
    }
    v6 = sub_144aae770(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
