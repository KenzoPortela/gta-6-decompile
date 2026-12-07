#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab52b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"

void class_1462f76c0::vf7(uint128_t a2, uint32_t a3)
{
    if (((uint8_t)a3 & 4) == 0) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * this->f0x50_f32), 0, 32);
    }
    if (((uint8_t)a3 & 2) != 0) {
        a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)this->sub_142808540()))), 0, 32);
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)this->sub_145ab5350()))), 0, 32);
    }
    if (((uint8_t)a3 & 1) == 0 || (this->f0xa9_8 & 2) == 0) {
        if (!(0.0f >= as_f32((uint32_t)a2))) {
            sub_1408dc3e0(((struct s_140161050_32 *)(sub_1402837d0(((struct s_14026efb0_33 *)(this))))), a2, (uint8_t)((a3 & 8) >> 3)); return;
        }
    }
    return;
}

float class_1462f76c0::sub_145ab5350()
{
    struct s_145ab5350_32 *v1;
    void *v2;
    uint128_t v3, v4;
    float v5, v6;

    v1 = (struct s_145ab5350_32 *)sub_140388c40(((struct s_14026efb0_33 *)(this)));
    v2 = (void *)v1->f0x8_64;
    v3 = sub_140388cd0(v1->f0x4_32, v2);
    v4 = this->vt->vf73(this, v2);
    v5 = as_f32((uint32_t)(~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32)));
    v6 = f32_max_x86(f32_fma(as_f32((uint32_t)v3), v5, -*(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64)), 0.0f);
    return v6;
}
