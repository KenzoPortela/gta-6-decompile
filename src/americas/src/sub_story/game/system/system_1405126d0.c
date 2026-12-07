#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405126d0.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_1452e51f0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"

void sub_1405126d0(struct s_1405126d0_0 *a1, struct s_140512770_0 *a2, struct s_1405126d0_2 *a3)
{
    uint32_t v1;
    float v2;
    uint64_t v3;
    uint16_t v4, v5;

    v1 = a3->f0xc_32;
    if (v1 == 5) {
        v2 = a3->f0x0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) goto L_b2;
    } else if (v1 != 0) goto L_b2;
    v3 = 0;
    goto L_b4;
L_b2:
    if (a1->f0x1e4_8 != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 12;
    } else {
        v3 = sub_140512770(a2, a3);
    }
L_b4:
    v4 = a1->f0x1c2_16;
    a1->f0x0_64 = (uint64_t)a1 + 64;
    a1->f0x8_32 = (v4 >= (uint16_t)v3 ? (uint32_t)v3 : (uint32_t)v4) & 0xffff;
    v5 = a1->f0x1c6_16;
    a1->f0x10_64 = (uint64_t)a1 + 256;
    a1->f0x18_32 = (v5 >= (uint16_t)v3 ? (uint32_t)v3 : (uint32_t)v5) & 0xffff;
    return;
}

int32_t sub_140512770(struct s_140512770_0 *a1, struct s_1454190d0_1 *a2)
{
    struct s_140512770_33 *v1;
    uint32_t v2, v3, v5, v7;
    void *v4;
    uint128_t v6, v8, v10, v11, v12;
    int32_t v9, v14, v15;
    float v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)(a1->f0x8_64 + 5040);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1 + 2400;
        v5 = (uint32_t)sub_1452e51f0(v4);
        if ((int32_t)v5 < 0 || v5 >= v2) {
            v3 = 6;
        } else {
            ((void * (*)(FD_ANYARGS))sub_1454190d0)(a1->f0x0_64, a2,   &v6);
            v7 = (uint32_t)sub_1452e51f0(v4);
            v8 = *(uint128_t *)((void *)v1 + ((uint64_t)v7 << 6) + 32);
            v9 = v7 - (int16_t)a1->f0x28f8_16;
            local_68 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_68, &local_58);
            v10 = v_fsub32x4(v8, local_58);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32((uint32_t)v6) >= 1.501f ? 12 : (9.0f > v13 ? (uint32_t)12 : 6);
            v15 = !(9.0f > v13) ? v14 : (v14 > v9 ? v14 : v9);
            v3 = v15 > 11 ? 12 : v15;
        }
    }
    return v3;
}
