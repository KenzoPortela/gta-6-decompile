#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

uint64_t sub_14196df30(struct s_14196df30_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_14196df30_33 *v3;
    uint64_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x1a_8 & 0x20) != 0) {
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_a8 = *(uint128_t *)a2;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        sub_1450f6d40(local_88, a1, (uint32_t)(uint16_t)v1 | 0x10000);
        if ((int8_t)a1->f0x1a_8 < 0) {
            v2 = *(uint128_t *)&local_88[48];
            v3 = *(ptr_u *)(a1->f0x8_64 + 32);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v3->f0x50_32;
            v6 = v3->f0x54_32;
            v7 = v3->f0x58_32;
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_88, v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2))));
        } else {
            v9 = *(uint128_t *)&local_88[48];
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        }
        local_28 = v8;
        sub_144e43930(a1, &local_40);
        v11 = sub_141707f00(a1, local_40, &local_28, &local_a8, &local_98);
    } else {
        sub_144e43930(a1, &local_88[8]);
        *(uint64_u *)local_88 = 0;
        *(uint16_u *)&local_88[16] = 11;
        v11 = sub_1453f8750(a1, local_88);
        if (v11 != 0) {
            local_38 = *(uint128_t *)a2;
            v11 = VCALL(v11, 31)(v11, &local_38);
        }
    }
    return v11;
}
