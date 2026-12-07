#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789c90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9630.h"
#include "americas/src/sub_story/game/peds/peds_142789c10.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

void sub_142789c90(struct s_142789c90_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14123a7a0_0 *v2;
    uint128_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_141fa9630(a1->f0x20_64, v1) != 0) {
            v2 = (struct s_14123a7a0_0 *)sub_140512920(v1);
            if (v2 != NULL) {
                v3 = sub_145158630(v2, 13, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v2, 13, insert128(v3, as_u32(as_f32((uint32_t)v3) + a2), 0, 32), 0); return;
            }
        }
    }
    return;
}
