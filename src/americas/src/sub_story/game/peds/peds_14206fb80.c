#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206fb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_14206fb80(struct class_146523ca0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t rsi;
    uint128_t xmm0;
    uint128_t v1, v5, v13, v14, v19, v20, v21;
    uint64_t v2, v8, v15;
    uint32_t v3, v7, v10, v18;
    struct s_14206fb80_32 *v4;
    struct s_1413ab740_0 *v6;
    struct s_1413ab740_1 *v9;
    void *v11;
    struct s_14206fb80_38 *v12;
    float v16, v17;
    uint8_t local_d8[37];
    uint8_t local_a8[48];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = v_fadd32x4(v_shuffle32x4(xmm0, a4, -1, -1, 4, -1), *(uint128_u *)a3);
    *(ptr_u *)local_d8 = local_a8;
    *(uint128_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[24] = 0x1ffffffff;
    *(uint32_u *)&local_d8[32] = 0;
    *(uint8_t *)&local_d8[36] = 0;
    *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_a8[40] = 0xffff;
    local_48 = v1;
    local_58 = *(uint128_t *)a3;
    v2 = sub_141825690(a1, a2, &local_58, &local_48, 0x3dcccccd, local_d8);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        sub_144e510e0(local_d8);
        return v3;
    }
    v4 = *(ptr_u *)local_d8;
    v5 = *(uint128_t *)v4;
    if (sub_14540d1f0(v4->f0x20_32) != 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_d8 + 32)) + 48) & 0x1f)) & 1) {
            v6 = (struct s_1413ab740_0 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_d8 + 32));
            v7 = *(uint32_u *)(*(uint64_u *)local_d8 + 32);
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = NULL;
            } else {
                v9 = *(ptr_u *)v8;
            }
            if ((uint8_t)sub_1413ab740(v6, v9, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
                sub_144e510e0(local_d8);
                return v3;
            }
        }
    }
    v10 = *(uint32_u *)(a1->f0x498_64 + 160);
    if (v10 == -1) {
        sub_144e510e0(local_d8);
        return v3;
    }
    v11 = *(ptr_u *)&g_149aa3990;
    if (v11 == NULL) {
        sub_144e510e0(local_d8);
        return v3;
    }
    v12 = *(ptr_u *)(v11 + (uint64_t)v10 * 224 + 216);
    if (v12 == NULL) {
        sub_144e510e0(local_d8);
        return v3;
    }
    v13 = v_shuffle64x2(v1, v1, 1, 2);
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))), 0, 32);
    v15 = sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x488_64);
    v16 = v12->f0x4c_f32;
    v17 = as_f32((uint32_t)(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((uint8_t)v15 != 0 || !(v16 > v17)) {
        if (!(v16 > v17)) {
            sub_144e510e0(local_d8);
            return v3;
        }
    } else {
        if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_d8 + 32)) == 0) {
            sub_144e510e0(local_d8);
            return v3;
        }
        if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_d8 + 32)) + 48) != 2) {
            sub_144e510e0(local_d8);
            return v3;
        }
        v18 = *(uint32_u *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_d8 + 32)) + 156);
        sub_144e40a00(sub_1450bb780(v18), &local_68);
        v19 = local_68;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 1.0f)) {
            sub_144e510e0(local_d8);
            return v3;
        }
    }
    v3 = 0;
    sub_144e510e0(local_d8);
    return v3;
}
