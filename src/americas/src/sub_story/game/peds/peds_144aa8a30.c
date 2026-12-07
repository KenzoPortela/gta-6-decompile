#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

int32_t sub_144aa8a30(struct s_144aa8a30_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_144aa8a30_32 *v3;
    struct s_14025df30_0 *v4;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa8a30_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14025df30_0 *)sub_144f80af0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (!(0.0f > as_f32((uint32_t)a3))) {
        a2 = a3;
    }
    return sub_14025df30(v4, __noarg, a2, 0);
}
