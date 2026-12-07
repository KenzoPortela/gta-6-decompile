#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"

uint64_t class_14667dce0__vf7(struct class_14667dce0 *self, void *a2)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(float_u *)a2;
    v2 = self->f0x1c_32;
    if (__builtin_expect(!!(v1 == 1.0f), 0)) {
        return memcpy(self->f0x40_64, self->f0x30_64, (int64_t)v2 << 5);
    }
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v3 = (uint64_t)(uint32_t)v2 << 5;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(self->f0x20_64 + v4);
            *(uint128_t *)(self->f0x40_64 + v4) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x30_64 + v4), v5), *(uint128_u *)a2, v5);
            v6 = *(uint128_t *)(self->f0x30_64 + v4 + 16);
            v7 = *(uint128_t *)(self->f0x20_64 + v4 + 16);
            v8 = v_fmul32x4(v7, v6);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), v7), *(uint128_u *)a2, v7);
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            *(uint128_t *)(self->f0x40_64 + v4 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    return v3;
}
