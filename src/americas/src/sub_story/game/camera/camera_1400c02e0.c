#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/task/ai_1400c0370.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t sub_1400c02e0(struct s_1400c02e0_0 *a1)
{
    uint32_t v1;
    struct s_1400c02e0_32 *v2;
    uint128_t v3;
    uint16_t local_1c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400c02e0_32 *)sub_144db7b80(v1);
    if (v2 == NULL || (v2->f0x17_8 & 4) == 0) {
        sub_1400c0340(&local_1c, v1);
        if ((int16_t)local_1c >= 0) {
            ((void (*)(FD_ANYARGS))sub_1400c0370)(a1,   &v3);
            return !(0.0f >= as_f32((uint32_t)v3));
        }
    }
    return 0;
}
