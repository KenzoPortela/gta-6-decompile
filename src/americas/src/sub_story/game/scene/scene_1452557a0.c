#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"

void sub_1452557a0(struct s_1452557a0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2, v14;
    uint128_t v3, v4, v8, v9, v11, v12, v13, v15;
    uint64_t v5, v6, v10;
    float v7;

    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    if (a1->f0x4c_32 <= v2) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v5 = v2;
        v6 = v5 << 2;
        v7 = *(float_u *)(a1->f0x80_64 + v6);
        if (v7 != -1.0f) {
            v8 = *(uint32_u *)(a1->f0x50_64 + v6);
            v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(a1->f0x60_64 + v6), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x70_64 + v6), 0, 1, 4, 3), v8, 0, 1, 2, 4);
            if (__builtin_expect(!!(a1->f0x24_8 != 1), 0)) {
                v10 = a1->f0x40_64 + v5 * 12;
                v11 = insert128((uint128_t)*(uint64_u *)v10, *(uint32_u *)(v10 + 8), 64, 32);
                v12 = v_shuffle32x4(v11, v11, 0, 1, 2, 0);
                v13 = v_sitof32x4(v_lshr32x4(v12, 16));
                v9 = v_fadd32x4(v9, v_sitof32x4(v_ashr32x4(v_shl32x4(v12, 16), 16)));
            } else {
                v14 = *(uint32_u *)(a1->f0x30_64 + v6);
                v15 = insert128(a4, as_u32((float)(int32_t)(v14 & 0x7ff)), 0, 32);
                v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, insert128(a4, as_u32((float)(int32_t)((v14 >> 11) & 0x7ff)), 0, 32), 0, 4, 2, 3), insert128(a4, as_u32((float)(int32_t)(v14 >> 22)), 0, 32), 0, 1, 4, 3), v15, 0, 1, 2, 4);
            }
            v3 = v_fsub32x4(v9, v13);
            v4 = v_fadd32x4(v13, v9);
        } else {
            v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        }
    }
    *(uint128_t *)a2 = v3;
    *(uint128_t *)(a2 + 16) = v4;
    return;
}
