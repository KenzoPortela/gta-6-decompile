#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_140b16960(void)
{
    sub_140b16980();
    sub_140b16bb0();
    sub_140b16d00(); return;
}

void sub_140b16980(void)
{
    uint128_t v1, v8, v9, v10;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    v256_t v6;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint8_t *)&g_149162c20 = 0;
    sub_140b16a90(&g_149162bf0);
    sub_144f2b0e0(&local_98);
    if (*(uint16_u *)&g_149160ba8 != 0) {
        v1 = local_98;
        v2 = *(ptr_u *)&g_149160ba0;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v2 + v3;
            sub_1439fb9f0(local_88, v5, *(uint32_u *)&g_149162bf0, *(uint32_u *)&g_149162bf4);
            v6 = *(v256_u *)local_88;
            v4 = v4 + 1;
            v7 = *(uint64_u *)&g_149160ba0 + v3;
            *(v256_u *)(v7 + 144) = *(v256_u *)&local_88[32];
            *(v256_u *)(v7 + 112) = v6;
            v8 = v_fsub32x4(v1, *(uint128_u *)v5);
            v2 = *(ptr_u *)&g_149160ba0;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            *(uint32_u *)(v2 + v3 + 192) = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v3 = v3 + 208;
            if (v4 >= *(uint16_u *)&g_149160ba8) break;
        }
    }
    return;
}

void sub_140b16a90(struct s_140b16a90_0 *a1)
{
    float v1, v2, v3, v5, v7;
    uint128_t v4, v6, v8;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(float_u *)&g_14abbef4c;
            v2 = f32_fma(v1, 5.0f, a1->f0x8_f32);
            a1->f0x8_f32 = v2;
            v3 = f32_fma(v1, -1.0471976f, a1->f0x4_f32);
            v4 = insert128(0xbf860a92, as_u32(v3), 0, 32);
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v6 = fmodf(v5 + v3, 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            a1->f0x4_32 = v_select32x4(insert128(0xbf860a92, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v3), v4, v8), v8);
            a1->f0x0_f32 = as_f32((uint32_t)as_u128(sinf(v2))) * 0.02f;
        }
    }
    return;
}

void sub_140b16bb0(void)
{
    uint32_t v1, v3, v6, v7;
    void *v2, *v11;
    uint64_t v4, v5, v9, v10, v12, v13;
    int32_t v8;

    v1 = *(uint32_u *)&g_14914b5d8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = *(uint32_u *)&g_14914b5d8;
    if (v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v4 = (uint64_t)v3 << 2;
    v5 = 0;
    v6 = 0;
    v7 = v1;
    do {
        v8 = *(uint32_u *)(g_14914b5dc + v5);
        v9 = (int64_t)v8 * 336;
        if (*(uint8_t *)(g_14914b91d + v9) != 1) {
            sub_1439f4d50(g_14914b7e0 + v9);
        } else {
            if (v6 != v7) {
                v10 = v7;
                v11 = v2;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v11 = (void *)sub_144d9c140(4, v10 << 2);
                if (v7 != 0) {
                    memcpy(v11, v2, (uint64_t)v7 << 2);
                }
                if (v2 != NULL) {
                    sub_144d9c130(v2);
                }
            }
            *(uint32_u *)(v11 + ((uint64_t)v6 << 2)) = v8;
            v6 = v6 + 1;
            v7 = v10;
            v2 = v11;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    if (v6 != 0) {
        v12 = (uint64_t)v6 << 2;
        v13 = 0;
        for (;;) {
            sub_1439f6f00(*(uint32_u *)(v2 + v13), 0, __noarg, __noarg);
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_140b16d00(void)
{
    float v1, v14, v15;
    uint64_t v2, v3, v4, v5, v6, v7, v10;
    uint32_t v8, v9, v13;
    uint128_t v11, v12;
    bool v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[36];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = 16;
    do {
        v3 = v2 + (uint64_t)g_149160900;
        if (*(uint32_u *)v3 == 0) goto continue_b2;
        v4 = v2 + (uint64_t)g_14916090c;
        if (*(uint8_t *)v4 != 1) goto continue_b2;
        v5 = v2 + (uint64_t)g_149160908;
        v6 = v2 + (uint64_t)g_149160904;
        *(float_u *)v5 = f32_min_x86(v1 + *(float_u *)v5, *(float_u *)v6);
        v7 = v2 + (uint64_t)g_1491608fc;
        sub_1439fa1a0(*(uint32_u *)v7, local_c8);
        v8 = (uint32_t)sub_1439fa230(*(uint32_u *)v3);
        if (v8 == -1) goto continue_b2;
        v9 = *(uint32_u *)v5;
        v10 = (uint64_t)(v8 & 0xf) * 112 + ((uint64_t)(v8 >> 4) * 1808 + *(uint64_u *)&g_149160898);
        v11 = sub_1439fa2c0(v9, *(uint32_u *)&local_c8[32], v10 + 36);
        *(uint32_u *)&local_c8[32] = v11;
        local_f8 = local_98;
        sub_1439fa320(&local_98, v9, &local_f8, v10 + 64);
        local_108 = local_88;
        sub_1439fa320(&local_88, v9, &local_108, v10 + 96);
        v12 = local_98;
        v13 = *(uint32_u *)v7;
        local_d8 = local_88;
        local_e8 = v12;
        sub_1439fa390(v13, v11, &local_e8, &local_d8);
        v14 = *(float_u *)v6;
        v15 = *(float_u *)v5;
        v16 = f32_unordered(v15, v14);
        if (!f32_lessgreater(v15, v14) && !v16) {
            *(float_u *)v5 = v14;
            *(uint8_t *)v4 = 0;
        }
    continue_b2:
        v2 = v2 + 20;
    } while (v2 != 176);
    return;
}
