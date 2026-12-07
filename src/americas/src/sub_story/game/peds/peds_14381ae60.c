#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381ae60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

struct s_14381ae60_0 *sub_14381ae60(struct s_14381ae60_0 *a1, struct s_14381ae60_1 *a2)
{
    struct s_14381ae60_32 *v1;
    uint64_t v2;

    v1 = (struct s_14381ae60_32 *)sub_144f80af0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)v1->f0x7e8_8 & 1;
    }
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v2);
    return a1;
}
