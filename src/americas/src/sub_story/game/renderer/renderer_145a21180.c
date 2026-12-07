#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_141ccd9f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_1464b8eb0__vf55(uint64_t a1, void *a2)
{
    struct s_145a21180_32 *v1;
    uint128_t v2, v3, v5;
    uint64_t v4, v7, v8;
    struct s_145a21180_33 *v6;
    uint128_t local_28;

    v1 = *(ptr_u *)a2;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    v6 = (struct s_145a21180_33 *)sub_144eda700(v1->f0x9c_32);
    if (v6 != NULL) {
        if ((v6->f0x10da8_8 & 4) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v7 = sub_144de7c70(v6->f0xfb0_32);
        if (v7 != 0) {
            v5 = *(uint128_t *)(v7 + 112);
        }
    }
    local_28 = v5;
    v8 = sub_141ccd9f0(v1, &local_28);
    return v8;
}
