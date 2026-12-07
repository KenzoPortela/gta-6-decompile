#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412b5f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465bffb0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_1412b6000();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bffb0::sub_1412b6000()
{
    uint32_t v1, v2;
    void *v3, *v4, *v5, *v14;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v24, v25;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = this->f0x30_32;
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        v2 = v1;
    } else {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, *(uint32_u *)(this->f0x48_64 + 28), local_38, local_48) != 0) {
            v4 = (void *)this->f0x58_64;
            if (VCALL(v4, 4)(v4, __noarg, __noarg, local_48)   != 0) {
                v5 = (void *)this->f0x58_64;
                v6 = VCALL(v5, 4)(v5);
                v7 = *(uint128_t *)(v6 + 64);
                v8 = *(uint128_t *)(v6 + 112);
                v9 = *(uint128_t *)(v6 + 80);
                v10 = *(uint32_u *)&local_38[4];
                v11 = *(uint128_t *)(v6 + 96);
                v12 = *(uint32_u *)&local_38[8];
                v13 = *(uint32_u *)&local_48[8];
                v14 = (void *)this->f0x58_64;
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v8);
                v17 = *(uint32_u *)local_38;
                v18 = *(uint32_u *)local_48;
                v19 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16))));
                v20 = *(uint32_u *)&local_48[4];
                v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16))), v19), *(uint128_u *)VCALL(v14, 6)(v14, v9, v11, v19)), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v25 = f32_max_x86(v24, as_f32((uint32_t)v23)) * *(float_u *)(this->f0x48_64 + 32);
                goto L_b4;
            }
        }
        this->vt->vf9(this);
        v25 = 0.0f;
    L_b4:
        this->f0x78_32 = as_u32(v25);
        v2 = this->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 33, ((char *)((void *)this)) + 96) != 0) {
        return;
    }
    this->f0x30_32 = 2;
    return;
}
