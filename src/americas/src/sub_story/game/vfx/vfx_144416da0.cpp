#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144416da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/vfx/vfx_144416ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_144416d10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int32_t class_14660bc90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v12;
    struct s_144416da0_32 *v2;
    void *v3;
    struct s_14041e590_0 *v4;
    uint128_t v5, v6, v7, v9;
    uint8_t v8;
    bool v10;
    float v11;

    v1 = (rsi & 0xffffffffffffff00) | this->f0x23_8;
    v2 = (struct s_144416da0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (void *)sub_14525f330(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_14041e590_0 *)sub_144416ba0(v3, this->f0x14_32, 0);
    if (v4 == NULL) {
        return v1;
    }
    v5 = ((float (*)(FD_ANYARGS))sub_14041e590)(v4, v3, 0);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32((uint32_t)v6)), 0, 32);
    if (this->f0x22_8 == 0) {
        v6 = v5;
    }
    v8 = this->f0x21_8;
    v9 = v_select32x4(v7, v6, v5);
    if (this->f0x20_8 != 1) {
        if (v8 == 0) {
            return v1;
        }
        v10 = !(this->f0x1c_f32 >= as_f32((uint32_t)v9));
    } else {
        v11 = this->f0x18_f32;
        if (v8 != 0) {
            v12 = v_fcmp_ole32x4((uint128_t)as_u32(v11), v9) & v_fcmp_ole32x4(v9, (uint128_t)this->f0x1c_32);
            return ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v10 = !(as_f32((uint32_t)v9) >= v11);
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)!v10;
}
