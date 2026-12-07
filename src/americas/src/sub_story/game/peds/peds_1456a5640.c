#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a5640.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f63fd0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_1456a5640(struct class_146401e50 *a1, struct s_1456a5640_1 *a2)
{
    struct s_1456a5640_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v19;
    uint64_t v20;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    if ((a1->f0x91_8 & 4) != 0) {
        sub_1400df3f0(a1->f0x2e8_64);
    }
    v1 = (struct s_1456a5640_32 *)a1->f0x2e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_32;
    if (v2 > 3 || v2 == 1) {
        return;
    }
    sub_144e710b0(v1);
    v3 = sub_144f63fd0(a1->f0x94_32);
    v4 = sub_1400d04b0(a1->f0x98_32, a2);
    v5 = *(uint128_t *)((void *)a1 + 464);
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_928 = v5;
    v7 = v_shuffle32x4(v_fadd32x4(v5, v_shuffle32x4(v3, v3, -1, -1, 4, -1)), local_928, 0, 1, 2, 7);
    local_938 = v5;
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v7));
    v10 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v4, v4, -1, -1, 4, -1), v5), local_938, 0, 1, 2, 7);
    *(uint32_u *)&local_8e8[1552] = 0;
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v8));
    v13 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1415c8a40(local_8e8);
    sub_1400d0240(a1, local_8e8, a2);
    *(uint8_t *)&local_8e8[1139] = *(uint8_t *)&local_8e8[1139] | 0x40;
    v16 = (uint128_t)as_u32(a2->f0xe4_f32 * 0.06f);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_908 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v13);
    local_918 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_908[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v15);
    sub_1453159b0(v19, local_908, &local_918);
    sub_144f65410(local_8e8, v1);
    sub_1400d0610(local_8e8, 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v20 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return;
}
