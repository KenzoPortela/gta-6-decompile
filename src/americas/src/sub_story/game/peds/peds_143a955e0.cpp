#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a955e0.h"
#include "americas/src/sub_story/game/control/control_141974d20.h"

__regs_t class_1465284c0::vf2(uint128_t a2, float a3, float a4)
{
    void *rax;
    uint16_t v1;
    float v2, v3, v4, v5, v11;
    uint128_t v6, v7, v14, v15, v16;
    uint32_t v8;
    uint64_t v9, v10, v12;
    void *v13;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   a2);
    }
    v2 = as_f32((uint32_t)a2) - a3;
    if (v2 != 0.0f) {
        v3 = a4 - a3;
        if (v3 != 0.0f) {
            v4 = v2 / v3;
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        } else {
            v5 = 0.0f;
        }
    } else {
        v5 = 0.0f;
    }
    rax = (void *)this->f0x18_64;
    a2 = *(uint128_t *)(((char *)(rax)) + ((uint64_t)(uint32_t)((uint64_t)v1 - 1) << 5) + 16);
    if (v1 == 1) {
        return __regs(  (uint64_t)rax,   a2);
    }
    v6 = *(uint128_t *)(((char *)(rax)) + 32);
    v7 = *(uint128_t *)(((char *)(rax)) + 48);
    v8 = v1 > 2 ? (uint32_t)v1 : 2;
    if (!(as_f32((uint32_t)v6) > v5)) {
        v9 = (uint64_t)(v8 << 5) - 32;
        v10 = 0;
        v11 = as_f32((uint32_t)v6);
        for (;;) {
            v12 = v10 + 32;
            if (v9 == v12) {
                return __regs(  (uint64_t)rax,   a2);
            }
            v13 = ((char *)(rax)) + v10;
            v6 = *(uint128_t *)(((char *)(v13)) + 64);
            v14 = *(uint128_t *)(((char *)(v13)) + 80);
            if (as_f32((uint32_t)v6) > v5) {
                v15 = v7;
                v7 = v14;
                v16 = (uint128_t)as_u32(v5 - v11);
                a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v7, v15), v15);
                return __regs(  (uint64_t)rax,   a2);
            }
            v10 = v12;
            v11 = as_f32((uint32_t)v6);
            v7 = v14;
        }
    }
    v11 = as_f32((uint32_t)*(uint128_t *)rax);
    v15 = *(uint128_t *)(((char *)(rax)) + 16);
    v16 = (uint128_t)as_u32(v5 - v11);
    a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fsub32x4(v7, v15), v15);
    return __regs(  (uint64_t)rax,   a2);
}
