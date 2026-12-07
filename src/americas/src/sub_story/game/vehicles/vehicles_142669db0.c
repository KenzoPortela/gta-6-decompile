#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669db0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/physics/physics_1450e7180.h"
#include "americas/src/sub_story/game/peds/peds_1450e7620.h"

int32_t sub_142669db0(struct s_142669db0_0 *a1, void *a2, float a3)
{
    uint64_t rdi;
    uint64_t v1, v11;
    uint32_t v2, v3, v6, v7, v12;
    struct s_142669db0_32 *v4;
    uint128_t v5, v15, v16, v17, v18, v19, v20, v21;
    int32_t v8;
    float v9;
    void *v10, *v13, *v14;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0xa0_32;
    v3 = v2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v3) == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_142669db0_32 *)sub_144f57850(v2);
    if (v4 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_b8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_b8, &local_78);
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_88);
    v5 = local_78;
    local_e8 = local_88;
    local_d8 = v5;
    sub_1450e7180(&local_d8, &local_e8, local_a8);
    sub_144d9d8a0((uint16_t)v3, &local_ec);
    v6 = local_ec;
    v7 = (uint32_t)sub_14509de40(*(uint64_u *)(v4->f0x20_64 + 216), v6);
    if (v7 == 0) {
        v1 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    } else {
        v8 = v4->f0x134_32;
        v9 = a3 * a3;
        v10 = *(ptr_u *)(v4->f0x118_64 + (uint64_t)v6 * 80 + 48);
        v11 = 1;
        v1 = 0;
        for (;;) {
            v12 = *(uint32_u *)(v10 + (v11 << 2) - 4);
            if (v12 > 255) {
                v13 = NULL;
            } else if (v8 <= (int32_t)v12) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)(v4->f0x138_64 + ((uint64_t)v12 << 3));
            }
            v14 = v13 + 16;
            if ((uint8_t)sub_1450e7620(v14, local_a8) == 0) goto continue_b11;
            v15 = *(uint128_t *)(v13 + 32);
            v16 = v_fsub32x4(v15, *(uint128_u *)v14);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v19 = v_fsub32x4(*(uint128_t *)(v13 + 48), v15);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        continue_b11:
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v11 >= v7);
            if (v11 != v7) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
