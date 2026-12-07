#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3ec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/physics/physics_1416c3f40.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

void sub_1416c3ec0(struct s_1416c3ec0_0 *a1, void *a2)
{
    struct s_1416c3ec0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[16];
    uint128_t local_28;

    *(uint128_t *)local_38 = 0;
    local_28 = *(uint128_u *)a2;
    v1 = (struct s_1416c3ec0_32 *)sub_140445600(&local_28);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = sub_144fdec90(v1->f0x38_64);
        if (v4 != 0) {
            sub_140445690(v4, local_38);
            v2 = *(uint64_u *)local_38;
            v3 = *(uint64_u *)&local_38[8];
        } else {
            sub_1416c3f40(v1, 1);
            v2 = 0;
            v3 = 0;
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}
