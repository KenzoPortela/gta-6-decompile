#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t class_1465ef4a0::vf4(struct s_14000b830_32 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x60_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x10_32;
        sub_144f92060(v1, ((struct s_1401a1ca0_37 *)(&local_28)));
        local_38 = local_28;
        v4 = sub_14266ddf0(&local_38, v3);
        v2 = v4 != 0;
    }
    return v2;
}
