#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e96700.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e45f90.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_143e96700(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_143e96700_32 *v2;
    uint128_t v3;
    uint32_t local_24;

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    if (a2 > 299) {
        return 0;
    }
    local_24 = 0x3fffff;
    sub_1400bf810(a3, &local_24, 0);
    v1 = local_24;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_143e96700_32 *)sub_144e929d0(v1);
    if (v2 != NULL) {
        v3 = sub_143e45f90(a2, (v2->f0x294_8 & 4) >> 2);
        if (f32_lessgreater(as_f32((uint32_t)v3), -1.0f) || f32_unordered(as_f32((uint32_t)v3), -1.0f)) {
            sub_142778a70(a1, v3);
            return 1;
        }
    }
    return 0;
}
