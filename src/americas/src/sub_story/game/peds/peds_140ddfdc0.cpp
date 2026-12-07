#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddfdc0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

uint64_t class_146398d60::sub_140ddfdc0()
{
    uint64_t v1, v5;
    uint128_t v2, v3, v4, v6;
    uint8_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->f0x2c23_8 = this->f0x2c23_8 & 0xfb;
    v1 = ((uint64_t)(sub_1451ad2b0(this->f0x2a78_32)));
    if (v1 != 0) {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        this->vt->vf19(this, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = this->vt->vf22(this, 0.0,   &v6);
        v7 = (as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) << 2;
        this->f0x2c23_8 = (this->f0x2c23_8 & 0xfb) | v7;
        v1 = (v5 & 0xffffffffffffff00) | v7;
    }
    return v1;
}
