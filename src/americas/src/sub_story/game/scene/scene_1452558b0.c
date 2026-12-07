#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452558b0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"

void sub_1452558b0(struct s_1452558b0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2, v11, v12;
    uint64_t v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v14, v15, v16;
    void *v13;
    uint8_t local_38[32];

    if (a1->f0x24_8 != 1) {
        v1 = a3 & 0x3fffff;
        if (v1 == 0x3fffff) {
            v2 = 0xffffffff;
        } else {
            v2 = v1;
        }
        if (a1->f0x4c_32 > v2) {
            v3 = (uint64_t)v2 << 2;
            v4 = *(float_u *)(a1->f0x80_64 + v3);
            if (v4 != -1.0f) {
                v5 = (uint128_t)as_u32(f32_sqrt(v4));
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a1->f0x50_64 + v3), (uint128_t)*(uint32_u *)(a1->f0x60_64 + v3), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x70_64 + v3), 0, 1, 4, 3), v6, 0, 1, 2, 7);
                *(uint128_t *)a2 = v_fsub32x4(v7, v6);
                v8 = v_fadd32x4(v6, v7);
                *(uint128_t *)(a2 + 16) = v8;
                return;
            }
        }
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        *(uint128_t *)(a2 + 16) = v8;
        return;
    }
    sub_1452557a0(a1, local_38, a3, a4);
    v9 = *(uint128_t *)local_38;
    v10 = *(uint128_t *)&local_38[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v10)) & 7) != 0) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(a2 + 24) = 0xff7fffffff7fffff;
    } else {
        v11 = a3 & 0x3fffff;
        if (v11 == 0x3fffff) {
            v12 = 0xffffffff;
        } else {
            v12 = v11;
        }
        v13 = (void *)a1 + ((uint64_t)((uint32_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)v12 << 1)) >> 9) << 2);
        v14 = (uint128_t)as_u32(*(float_u *)(v13 + 312) * *(float_u *)(v13 + 284));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        *(uint128_t *)local_38 = v_fsub32x4(v9, v15);
        *(uint128_t *)&local_38[16] = v_fadd32x4(v15, v10);
        v16 = *(uint128_t *)&local_38[16];
        *(uint128_t *)a2 = *(uint128_t *)local_38;
        *(uint128_t *)(a2 + 16) = v16;
    }
    return;
}
