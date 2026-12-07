#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

float sub_1444f5840(struct s_1444f5840_0 *a1)
{
    uint32_t v1, v3;
    struct s_1444f5840_32 *v2;
    uint128_t v4;
    struct s_144e2d5a0_0 *v5;
    uint8_t local_30[8];
    uint128_t local_28;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1444f5840_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x1550_32;
            local_28 = *(uint128_t *)((void *)v2 + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v3, 1,   &v4);
            v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            sub_141083180(v2->f0x8_64, local_30, v5, v4);
            v1 = *(uint32_u *)&local_30[4];
        }
    }
    return as_f32(v1);
}
