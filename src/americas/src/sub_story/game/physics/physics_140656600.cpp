#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

void *class_1463246b0::vf4(void *a2)
{
    uint16_t v1, v7;
    uint128_t v2, v8, v9, v10;
    void *v3, *v6;
    uint64_t v4, v5;
    uint128_t local_58;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, &local_58);
                v2 = v_fadd32x4(v2, local_58);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v7 = this->f0x10_16;
        if (v7 != 0) {
            v8 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v7);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = rcpps(v9);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v2);
        }
    }
    *(uint128_t *)a2 = v2;
    return a2;
}
