#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t sub_140079270(struct s_140079270_0 *a1, uint8_t a2)
{
    uint128_t v1;
    struct s_144e2d5a0_0 *v2;
    uint8_t local_c[4];

    if (a2 != 0) {
        v1 = a1->f0x14a0_32;
    } else {
        v2 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
        v1 = sub_144e2d5a0(v2, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    }
    return 0.1f > as_f32((uint32_t)v1);
}
