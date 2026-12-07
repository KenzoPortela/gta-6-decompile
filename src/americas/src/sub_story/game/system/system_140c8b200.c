#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e495f0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_1452fe040.h"

void sub_140c8b200(void *a1, void *a2, struct s_140c8b200_2 *a3)
{
    uint128_t v1, v2, v3, v4;
    int32_t v5, v6;
    uint64_t v7, v8, v10, v12, v13, v14, v15, v16;
    uint32_t v9;
    uint16_t v11;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[512];

    if (*(uint16_u *)&g_1498dfe68 == 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    memset(local_268, 0, 512);
    v3 = v_shuffle32x4(v1, v2, 5, 1, -1, -1);
    v4 = v_ashr32x4(v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v3, 0), v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3)), 6);
    local_270 = (uint32_t)(v4 >> 32);
    if ((int32_t)v4 > (int32_t)(uint32_t)(v4 >> 32)) {
        return;
    }
    v5 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + -1.0f), 0, 32), v2))) >> 6;
    v6 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + -1.0f), 0, 32), v1))) >> 6;
    if (v5 > v6) {
        return;
    }
    v7 = (uint32_t)v4;
    for (;;) {
        local_26c = (uint32_t)v7 * 159;
        v8 = (uint32_t)v5;
        for (;;) {
            v9 = (((uint32_t)v8 * 1117) ^ local_26c) & 0xfff;
            if ((uint8_t)sub_140c8b4d0(local_268, v9) != 0) goto continue_b10;
            sub_140c8b4f0(local_268, v9);
            v10 = (uint64_t)v9 << 1;
            v11 = *(uint16_u *)(g_1498dfe88 + v10);
            v12 = v10 + (uint64_t)g_1498dfe8a;
            if (v11 >= *(uint16_u *)v12) goto continue_b10;
            v13 = v11;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)&g_1498dfe78 + (v13 << 1));
                v15 = a3->f0x0_64;
                v16 = a3->f0x8_64;
                if (v15 == 0) {
                    ((fn_t)v16)(v14);
                } else {
                    ((fn_t)v16)(v15, v14);
                }
                v13 = v13 + 1;
            } while (v13 < *(uint16_u *)v12);
        continue_b10:
            if (__builtin_expect(!!((uint32_t)v8 != (uint32_t)v6), 0)) {
                v8 = (uint32_t)(v8 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v7 != local_270) {
            v7 = (uint32_t)(v7 + 1);
        } else {
            break;
        }
    }
    return;
}

void sub_140c8b3a0(struct s_140c8b3a0_0 *a1, uint16_t a2)
{
    sub_140c8b3b0(a2, a1->f0x0_64, a1->f0x8_32); return;
}

void sub_140c8b3b0(uint16_t a1, struct s_140c8b450_0 *a2, uint32_t a3)
{
    struct s_140c8b3b0_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint128_t v5;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_1498d79a8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2 + a1 * v1->f0x8_32;
    if ((*(uint8_t *)v3 & 1) == 0) {
        v4 = *(uint32_u *)(v3 + 20);
        if (v4 == a3) {
            return;
        }
        if ((a3 >> 12) & 1 && v4 == 0) {
            return;
        }
    }
    v5 = *(uint32_u *)(v3 + 44);
    local_28 = *(uint128_t *)(v3 + 32);
    if ((uint8_t)sub_140c8b450(a2, &local_28, v5) != 0) {
        if ((a3 >> 12) & 1) {
            sub_1452fe040(v3); return;
        }
        sub_14054ec00(v3, a3); return;
    }
    return;
}

int32_t sub_140c8b450(struct s_140c8b450_0 *a1, struct s_140c8b450_1 *a2, uint128_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_142e495f0(a1, &local_38) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x128_8 != 1 || *(uint8_t *)&g_147c74848 != 1) {
            return v1;
        }
        v2 = a2->f0x0_32;
        local_48 = a2->f0x4_64;
        if ((uint8_t)sub_144e3bf50(v2, &local_48, a3) == 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_140c8b4d0(void *a1, uint32_t a2)
{
    return ((uint32_t)*(uint8_t *)(a1 + (a2 >> 3)) >> (a2 & 7)) & 1;
}

void sub_140c8b4f0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + (a2 >> 3);
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7));
    return;
}
