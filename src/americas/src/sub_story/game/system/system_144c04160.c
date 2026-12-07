#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04160.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/system/system_14246fe80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_144c04160(uint32_t a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[24];

    *(uint128_t *)local_58 = 0;
    sub_140194450(sub_144ddb100(0), a1, local_58);
    v1 = *(uint64_u *)local_58;
    if (v1 != 0) {
        sub_1419770a0(&local_5c, 8, 0);
        sub_140177340(local_40, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), local_5c, 8);
        sub_14246fe80(local_58, local_40);
    }
    return v1 != 0;
}
