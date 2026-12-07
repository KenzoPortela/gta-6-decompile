#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b653c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_143625ec0.h"

void sub_141b653c0(struct s_141b653c0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v7;
    void *v2, *v3, *v13;
    uint64_t v4, v8, v16, v17;
    struct s_141b653c0_32 *v9;
    uint128_t v10;
    struct s_141b653c0_33 *v11;
    int32_t v12;
    float v14, v15;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = a1->f0x7c_32;
    local_90 = (uint64_t)a3;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a5;
    v3 = (void *)a1->f0x18_64;
    local_98 = v1;
    v4 = 0;
    v5 = a2;
    v6 = a4;
    v7 = v1;
    do {
        if (a1->f0x7c_32 <= (uint32_t)v4) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint16_u *)(a1->f0x80_64 + ((int64_t)(int32_t)v4 << 1));
        }
        v9 = (struct s_141b653c0_32 *)VCALL(v3, 37)(v3, v8);
        if (v9 == NULL) goto continue_b10;
        *(v256_u *)local_88 = *(v256_u *)v2;
        ((void (*)(FD_ANYARGS))sub_143625ec0)(v9->f0x40_64, v5, (uint8_t)v6, local_88,   &v10);
        if (1.1920929e-7f >= as_f32((uint32_t)v10)) goto continue_b10;
        v11 = (struct s_141b653c0_33 *)local_90;
        v12 = v11->f0x1a4_32;
        v13 = (void *)v11 + (int64_t)v12 * 20;
        v11->f0x1a4_32 = v12 + 1;
        *(uint32_u *)v13 = v10;
        v14 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, v11));
        *(float_u *)(v13 + 8) = v14;
        if (a1->f0x7c_32 <= (uint32_t)v4) {
            *(uint64_u *)(v13 + 12) = 0x3f80000000000000;
            v15 = 0.0f;
        } else {
            v16 = (int32_t)a1->f0x78_32;
            v17 = a1->f0x90_64 + (v4 << 2);
            *(uint32_u *)(v13 + 16) = *(uint32_u *)(v17 + v16 * 12);
            *(uint32_u *)(v13 + 12) = *(uint32_u *)v17;
            v15 = *(float_u *)(v17 + (v16 << 2));
        }
        *(float_u *)(v13 + 4) = v15 / v14;
        v7 = local_98;
        v5 = v5;
        v6 = v6;
    continue_b10:
        v4 = v4 + 1;
    } while (v7 != (uint32_t)v4);
    return;
}
