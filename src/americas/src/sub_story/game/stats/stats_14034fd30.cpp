#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fd30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

uint64_t class_14668a4f0::vf6()
{
    uint128_t v1, v2, v3, v4, v7;
    float v5, v9;
    uint64_t v6;
    uint8_t v8, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0xf4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = this->f0xf0_32;
    v4 = this->f0xf8_32;
    v5 = this->f0xf0_f32;
    local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_58 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_78 = v2;
    ((void (*)(FD_ANYARGS))sub_1409ba930)(&local_48, &local_58, &local_68, &local_78,   &v6);
    v7 = local_48;
    v8 = this->f0x14_8;
    if (v5 >= as_f32((uint32_t)v2)) {
        v9 = this->f0x11c_f32;
        v10 = !f32_unordered(v9, 0.0f);
        v6 = (v6 & 0xffffffffffffff00) | v10;
        v11 = (v8 >> 6) & (!f32_lessgreater(v9, 0.0f) & v10);
    } else {
        v11 = (v8 & 0x40) >> 6;
    }
    return (v6 & 0xffffffffffffff00) | ((f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))) > 0.007f) & v11);
}
