#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140656600.h"

void *class_1463246b0::vf4(void *a2)
{
    uint16_t v1, v6;
    uint128_t v2, v7, v8, v9;
    void *v3, *v5;
    uint64_t v4;
    uint128_t local_58;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, &local_58);
                v2 = v_fadd32x4(v2, local_58);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
        v6 = this->f0x10_16;
        if (v6 != 0) {
            v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v6);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rcpps(v8);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v2);
        }
    }
    *(uint128_t *)a2 = v2;
    return a2;
}
