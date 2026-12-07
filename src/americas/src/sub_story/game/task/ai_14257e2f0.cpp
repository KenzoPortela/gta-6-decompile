#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e2f0.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"

void class_1461fd5e0::vf0(struct s_14257e2f0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8;
    float v9;
    v256_t v10;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x28_f32 > a2->f0x14_f32 - a2->f0x8_f32) {
        return;
    }
    v1 = this->f0x2c_32;
    v2 = *(uint32_u *)a2->f0x0_64;
    if (((uint8_t)v2 & 2) != 0) {
        if ((~v2 & 0x7800) == 0) {
            v3 = 8;
        } else {
            v3 = ((v2 >> 4) & 0x10) + 16;
        }
    } else if ((v2 >> 8) & 1) {
        v3 = ((uint64_t)((v2 & 0x7800) != 0) << 1) + 2;
    } else {
        v3 = 1;
    }
    if ((v3 & v1) != 0) {
        sub_142579660(((void *)(this->f0x20_64)), ((struct s_142579660_1 *)(((char *)((void *)a2)) + 8)), &local_38, &local_48);
        v4 = local_38;
        v5 = local_48;
        v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v5), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v4), *(uint128_u *)(((char *)((void *)this)) + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (this->f0x60_f32 > v9) {
            v10 = *(v256_u *)a2;
            *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 16);
            *(v256_u *)(((char *)((void *)this)) + 48) = v10;
            this->f0x60_f32 = v9;
        }
    }
    return;
}
