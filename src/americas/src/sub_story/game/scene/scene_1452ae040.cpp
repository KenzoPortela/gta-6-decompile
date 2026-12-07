#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"

void class_1462e6510::class_14633e180__vf47_off1(void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v5, v11, v12;
    uint64_t v4;
    uint8_t v6;
    uint32_t v7, v9;
    struct s_1452ae040_32 *v8;
    struct s_1452ae040_33 *v10;
    uint128_t local_28;

    if (this->f0xc0_16 == 10) {
        v1 = *(uint128_t *)a2;
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        v5 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)this)) + 112) = v5;
        if ((uint8_t)a3 != 0) {
            this->vt->vf52(this, v5); return;
        }
    } else {
        v6 = a5;
        local_28 = *(uint128_t *)a2;
        this->vf47(&local_28, a3, a4, v6);
        if (v6 == 0) {
            return;
        }
        v7 = this->f0x9c_32;
        v8 = (struct s_1452ae040_32 *)sub_144dd11e0(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            v8->f0x26c_32 = 0x1ffff;
            v9 = this->f0x9c_32;
        }
        v10 = (struct s_1452ae040_33 *)sub_14536aba0(v9);
        if (v10 != NULL) {
            v11 = *(uint128_t *)((v10->f0x8_64 & 0xfffffffffffffff0) + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v10)) + 32) = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        }
    }
    return;
}
