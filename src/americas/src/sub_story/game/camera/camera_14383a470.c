#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383a470.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14106aaf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14383a470(uint32_t a1)
{
    struct s_14383a470_32 *v1;

    v1 = (struct s_14383a470_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14106aaf0(v1->f0x858_32);
}

int8_t sub_14383a4a0(void *a1, uint8_t a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    if (a2 != 0) {
        v3 = sub_14383a470(a4);
        rax = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rax;
        }
    }
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v1)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
    return rax;
}
