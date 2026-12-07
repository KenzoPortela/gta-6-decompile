#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1d0.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

float sub_1450ea1d0(struct s_1450ea1d0_0 *a1)
{
    uint64_t v1;
    struct s_1450ea1d0_32 *v2;
    uint32_t v3;
    uint32_t local_c;

    local_c = 0;
    v1 = sub_144e65fc0(a1->f0x100_64, 0xd77669ee, &local_c);
    v2 = (struct s_1450ea1d0_32 *)a1->f0xf0_64;
    if ((uint8_t)v1 != 0) {
        v3 = local_c;
    } else {
        v3 = v2->f0x3c_32;
    }
    if ((v2->f0x4_32 & 0xc0000000) == 0x40000000) {
        v3 = as_u32(as_f32(v3) * *(float_u *)&g_14a9f4990);
    }
    return as_f32(v3);
}
