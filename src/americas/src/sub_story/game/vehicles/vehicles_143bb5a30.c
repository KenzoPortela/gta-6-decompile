#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bb5a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144668ce0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a70.h"

uint64_t sub_143bb5a30(struct s_143bb5a30_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_143bb5a30_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_143bb5a30_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143bb5a30_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_143bb5a30_33 *)sub_144eb7510(v3, 7);
    if (v4 == NULL) {
        v2 = (struct s_143bb5a30_32 *)sub_144db7b80(v1);
        if (v2 == NULL || *(int32_u *)((void *)v2 + 16) > -1) {
            return (uint64_t)v2;
        }
        v2 = (struct s_143bb5a30_32 *)sub_144eb7510(v3, 105);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        *(uint8_t *)((void *)v2 + 832) = *(uint8_t *)((void *)v2 + 832) | 6;
        sub_145815a70((void *)v2 + 832, a2);
    } else {
        v4->f0x220_8 = v4->f0x220_8 | 6;
        sub_144668ce0(v4, a2);
    }
    v5 = (uint32_t)sub_140263e90(a1);
    return sub_141c2b9a0(a1, v5 + (v5 == 0));
}
