#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e91b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int8_t sub_142e91b70(struct s_142e91b70_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10;
    void *v2;
    uint64_t v3;
    struct s_142e91b70_32 *v4;
    struct s_142e91b70_33 *v11;
    struct s_142e91b70_34 *v12;
    struct s_142e91b70_35 *v13;
    struct s_142e91b70_36 *v14;
    struct s_142e91b70_37 *v15;
    uint32_t v16, v17, v19;
    struct s_142e91b70_38 *v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    local_e8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_e8, &local_f8);
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = local_f8;
    v2 = (void *)a1 + 24;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b16;
        if ((uint8_t)sub_1452e35e0(v4, a2, (a3 & 0xffffffffffffff00) | 1) == 0) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        local_118 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_118, &local_108);
        v5 = local_108;
        v6 = v_fsub32x4(v5, v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v9 = atan2f(as_f32((uint32_t)v1) - as_f32((uint32_t)v5), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v9)), v9, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v9)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v9)), 0, 32));
        if (!(360.0f > f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)))) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v11 = (struct s_142e91b70_33 *)sub_1450e1520(v4->f0x9c_32);
        if (v11 == NULL) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v12 = (struct s_142e91b70_34 *)v11->f0x88_64;
        if (v12 == NULL) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v13 = (struct s_142e91b70_35 *)v12->f0x20_64;
        if (v13 == NULL) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v14 = (struct s_142e91b70_36 *)v13->f0x28_64;
        if (v14 == NULL) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v15 = (struct s_142e91b70_37 *)v14->f0x10_64;
        v16 = v15->f0x350_32;
        if ((int16_t)v16 < 0) {
            a3 = __clobbered_r8;
            goto continue_b16;
        }
        v17 = v15->f0x34c_32 & 0x20000000;
        if (((v16 & 0x1000000) | v17) != 0) {
            a3 = v17;
            goto continue_b16;
        }
        if (v14->f0x118_16 != 0) {
            v18 = *(ptr_u *)v14->f0x110_64;
            if (v18 != NULL && (*(uint32_u *)(v18->f0x10_64 + 28) & 0xfffffffe) == 2) {
                a3 = v17;
                goto continue_b16;
            }
        }
        if ((v15->f0x35b_8 & 0x10) == 0) {
            return 1;
        }
        a3 = v17;
    continue_b16:
        v19 = a1->f0x8_32;
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < (v19 > 63 ? 64 : v19));
    return 0;
}
