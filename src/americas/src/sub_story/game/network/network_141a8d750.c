#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_141a8d7d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

float sub_141a8d750(uint128_t a1, struct s_141a8d750_1 *a2)
{
    struct s_141a8d750_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v1 = (struct s_141a8d750_32 *)sub_14504fd40(a2);
        if (v1 == NULL) {
            a1 = 0x3f800000;
        } else if ((uint8_t)sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 5) == 0) {
            a1 = 0x3f800000;
        }
        v2 = as_u32(as_f32((uint32_t)a1) * *(float_u *)(sub_141a8d7d0() + 8));
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}
