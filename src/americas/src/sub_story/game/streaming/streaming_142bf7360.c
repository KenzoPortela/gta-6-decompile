#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int8_t sub_142bf7360(struct s_142bf7360_0 *a1)
{
    uint8_t v1;
    uint128_t local_18;

    if (sub_140b961d0(a1->f0x0_32) == 0 || (int32_t)a1->f0x4_32 < 0) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)((void *)a1 + 112);
        v1 = 1.5707964f - as_f32((uint32_t)sub_140e786c0(&local_18)) > 0.2617994f;
    }
    return v1;
}
