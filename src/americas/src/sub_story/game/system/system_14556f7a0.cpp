#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556f7a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_141adea40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t class_1462e6510::class_14633e180__vf94_off1()
{
    struct s_14556f7a0_32 *v1;
    struct s_14556f7a0_33 *v2;
    uint16_t v3;
    uint128_t v4, v5;
    float v6;

    if (this->f0xc0_16 != 12 && this->f0xc2_16 != 12) {
        return this->f0xb4_32 >> 31;
    }
    v1 = (struct s_14556f7a0_32 *)sub_144fbbe70(this->f0x9c_32);
    if (v1 == NULL) {
        return this->f0xb4_32 >> 31;
    }
    if ((v1->f0x65_8 & 0xc0) != 0 || v1->f0x80_8 != 0) {
        return 0;
    }
    v2 = (struct s_14556f7a0_33 *)v1->f0x40_64;
    v3 = v2->f0xe6_16;
    __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v4);
    __unknown("unlifted vcvtph2ps",   v3,   &v5);
    v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 0.0f);
}
