#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416218a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_146404350::vf29()
{
    float v1, v6, v7;
    struct s_1416218a0_32 *v2;
    uint128_t v3, v4, v5;
    uint64_t v8, v9;
    struct s_1416218a0_33 *v10;
    uint32_t v11;
    uint8_t v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x594_f32;
    if (v1 > 0.0f) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_48 = *(uint128_t *)(v2->f0x0_64 + (this->f0x418_32 & 0x1ffff) * v2->f0x8_32 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)this)) + 400));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) - this->f0x534_f32 >= v1) {
            v8 = this->f0x5f0_64;
            if (((uint8_t)v8 & 0x40) == 0) {
                this->f0x5f0_64 = v8 | 0x40;
            }
        }
    }
    v9 = this->f0x5f0_64;
    if (((uint8_t)v9 & 0x10) == 0) {
        v9 = v9 | 0x10;
        this->f0x5f0_64 = v9;
    }
    if ((v9 >> 32) & 1) {
        v10 = (struct s_1416218a0_33 *)this->f0x20_64;
        if (((v10 == NULL) | (this->f0x68_32 == 0)) == 0) {
            v11 = v10->f0xd0_32;
            if ((v11 & 0x7ff) == 343 || (int32_t)(v11 << 21) >> 21 == 18) {
                v9 = v9 & 0xfffffffeffffffff;
                this->f0x5f0_64 = v9;
            }
        }
    }
    v12 = (uint8_t)sub_141621a30(this->f0x418_32);
    if (v12 != (uint8_t)((int16_t)v9 < 0)) {
        this->f0x5f0_64 = ((uint32_t)v12 << 15) | (v9 & 0xffffffffffff7fff);
    }
    return 0;
}
