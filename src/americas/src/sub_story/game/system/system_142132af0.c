#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142132af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int8_t sub_142132af0(struct s_1401ed290_0 *a1, struct s_140066b50_0 *a2, struct s_142132af0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142132af0_32 *v1;
    uint8_t v2, v4, v5, v21, v24;
    uint64_t v3;
    float v6, v7, v8, v11, v12, v13, v16, v17, v18;
    uint128_t v9, v14, v19;
    uint32_t v10, v15, v20, v25;
    void *v22, *v23;
    uint8_t local_35;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_142132af0_32 *)a3->f0x50_64;
    }
    local_2c = 0xbf800000;
    local_30 = 0xbf800000;
    local_34 = 0xbf800000;
    v2 = *(uint8_t *)a4;
    v3 = sub_1401ed290(a1, a2, &local_2c, &local_30, &local_34, &local_35);
    *(uint8_t *)a4 = v3;
    if (a2 == NULL || v1 == NULL) {
        v4 = ~(uint8_t)v3 | (v1 != NULL) | v2;
        if ((v4 & 1) != 0) {
            return 0;
        }
    } else {
        if (v2 != (uint8_t)v3) {
            v5 = 1;
        } else if ((uint8_t)v3 != 0) {
            v3 = sub_145272f60((void *)a3 + 24, 6, 0);
            if ((uint8_t)v3 == 0) {
                v5 = 0;
            } else {
                v5 = 1;
            }
        } else {
            v5 = 0;
        }
        v6 = as_f32(local_2c);
        if (v6 >= 0.0f) {
            v7 = v1->f0x0_f32;
            v8 = v1->f0x4_f32;
            v9 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v6)), 0, 32);
            v10 = (uint32_t)v_fcmp_olt32x4(v9, ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v7)), 0, 32)) | (uint32_t)v_fcmp_olt32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v8)), 0, 32)), v9);
            v5 = (uint8_t)v10 | v5;
            v3 = v5;
        }
        v11 = as_f32(local_30);
        if (v11 >= 0.0f) {
            v12 = v1->f0x8_f32;
            v13 = v1->f0xc_f32;
            v14 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32);
            v15 = v_fcmp_olt32x4(v14, ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v12)), 0, 32)) | v_fcmp_olt32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v13)), 0, 32)), v14);
            v5 = (uint8_t)v15 | v5;
            v3 = v5;
        }
        v16 = as_f32(local_34);
        if (v16 >= 0.0f) {
            v17 = v1->f0x10_f32;
            v18 = v1->f0x14_f32;
            v19 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v16)), 0, 32);
            v20 = v_fcmp_olt32x4(v19, ~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v17)), 0, 32)) | v_fcmp_olt32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v18)), 0, 32)), v19);
            v21 = (uint8_t)v20 | v5;
            if ((v21 & 1) == 0) {
                return 0;
            }
            v3 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
        } else if ((v5 & 1) == 0) {
            return 0;
        }
        v22 = (void *)a6;
        v23 = (void *)a5;
        if (local_35 != 1) {
            v24 = 1;
            if (*(uint8_t *)v22 != 0) {
                return v24;
            }
            *(uint32_u *)v23 = (uint32_t)f32_to_i64_trunc(v1->f0x18_f32) * 1000 + *(uint32_u *)&g_14abbef40;
            *(uint8_t *)v22 = 1;
            return v24;
        }
        v25 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v23 = v25;
        *(uint8_t *)v22 = 1;
    }
    return 1;
}
