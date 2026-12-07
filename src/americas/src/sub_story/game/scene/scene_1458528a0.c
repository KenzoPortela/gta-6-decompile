#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458528a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

uint64_t sub_1458528a0(struct s_1458528a0_0 *a1, uint32_t a2)
{
    struct s_1458528a0_32 *v1;
    struct s_1458528a0_33 *v2;
    struct s_1458528a0_34 *v3;
    uint128_t local_28;

    v1 = (struct s_1458528a0_32 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        v2 = (struct s_1458528a0_33 *)a1->f0x128_64;
        if (v2 == NULL) {
            return 0;
        }
        return v2->f0x20_64;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        v3 = (struct s_1458528a0_34 *)sub_1450021b0(v1->f0x688_64);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            sub_144e44170(v1->f0x8_64, &local_28);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_1458528a0_33 *)a1->f0x128_64;
    if (v2 == NULL) {
        return 0;
    }
    return v2->f0x20_64;
}
