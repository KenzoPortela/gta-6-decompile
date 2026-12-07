#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408cd850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int32_t sub_1408cd850(struct s_1408cd850_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint16_t local_3c;
    uint16_t local_3a;
    uint8_t local_38[8];
    uint128_t local_28;

    local_3a = a3;
    local_3c = a2;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x88_64 + 40) & 1) != 0), 0)) {
        local_28 = *(uint128_t *)((void *)a1 + 240);
        sub_140e90b90(local_38, &local_28, a3, a4);
        sub_1408cd920(*(uint32_u *)local_38, *(uint32_u *)&local_38[4], &local_3c, &local_3a);
        a3 = local_3a;
        a2 = local_3c;
    }
    v1 = (uint8_t)sub_1408cd950(a1, (uint32_t)(int16_t)a2, (uint32_t)(int16_t)a3);
    a1->f0x1af_8 = v1;
    if (__builtin_expect(!!(a1->f0x8_32 == 6), 0)) {
        v2 = 1000;
    } else {
        v2 = *(uint32_u *)(g_1462fa61c + ((uint64_t)(uint8_t)(v1 - 1) << 2));
    }
    v3 = v2 + *(uint32_u *)&g_14abbef40;
    a1->f0x12c_32 = a1->f0x1ac_16 + v3;
    a1->f0x1ac_16 = 0;
    return v3;
}

void sub_1408cd920(float a1, float a2, void *a3, void *a4)
{
    *(uint16_u *)a3 = f32_to_i32_trunc(f32_round_floor(a1 * 0.03125f));
    *(uint16_u *)a4 = f32_to_i32_trunc(f32_round_floor(a2 * 0.03125f));
    return;
}

int8_t sub_1408cd950(struct s_1408cd950_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4, v5, v6, v8, v11, v12, v13, v15, v16;
    uint64_t v2;
    struct s_1408cd950_32 *v3;
    int32_t v7, v9;
    uint8_t v10, v14;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a1->f0x148_32;
    if (v1 != 0) {
        v2 = sub_144f982f0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        a1->f0x148_32 = 0;
    }
    local_2a = 0;
    local_2b = 0;
    local_29 = 0;
    v3 = (struct s_1408cd950_32 *)a1->f0x88_64;
    sub_1408cda90(v3, &local_2a, &local_2b, &local_29);
    v4 = (int16_t)a1->f0x18c_16;
    v5 = (int16_t)a1->f0x18e_16;
    v6 = v4 - a2;
    v7 = a2 - v4;
    v8 = v7 < 0 ? v6 : (uint32_t)v7;
    v9 = a3 - v5;
    v10 = 4;
    v11 = v9 < 0 ? v5 - a3 : (uint32_t)v9;
    v12 = local_29;
    if (v8 >= v12 || v11 >= v12) {
        return v10;
    }
    v13 = local_2b;
    v10 = 3;
    if (v8 >= v13 || v11 >= v13) {
        return v10;
    }
    v14 = local_2a;
    v15 = a1->f0x1af_8 != 1 ? (uint32_t)v14 : (uint32_t)(uint8_t)(v14 + 2);
    if (v8 >= v15 || v11 >= v15) {
        return 2;
    }
    v16 = ((uint32_t)((v11 < 2) & (v8 < 2)) << 14) | (a1->f0x190_32 & 0xffffbfff);
    a1->f0x190_32 = v16;
    v10 = 1;
    if ((v3->f0x28_8 & 1) == 0 || a1->f0x8_32 == 2) {
        return v10;
    }
    a1->f0x148_32 = *(uint32_u *)&g_14abbef40 + 7500;
    return v10;
}

void sub_1408cda90(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1408cda90_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    uint64_t v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x78_32;
    if (v2 == 0) {
        v3 = (*(uint8_t *)(a1 + 40) & 1) == 0 ? (uint64_t)v1 + 272 : (uint64_t)v1 + 278;
    } else {
        v4 = *(uint32_u *)a1;
        v5 = (void *)v1->f0x80_64;
        v6 = v2 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v5 + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 12) != v4) goto continue_1408cdb1d;
                    v16 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 1)) {
                        v3 = (*(uint8_t *)(a1 + 40) & 1) == 0 ? (uint64_t)v1 + 272 : (uint64_t)v1 + 278;
                        goto L_b9;
                    }
                    v3 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 20;
                    goto L_b9;
                continue_1408cdb1d:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = (*(uint8_t *)(a1 + 40) & 1) == 0 ? (uint64_t)v1 + 272 : (uint64_t)v1 + 278;
    }
L_b9:
    *(uint8_t *)a2 = (uint8_t)sub_1408cdbd0(*(uint8_t *)v3, *(uint8_t *)(v3 + 3), v1->f0x3c0_32);
    *(uint8_t *)a3 = (uint8_t)sub_1408cdbd0(*(uint8_t *)(v3 + 1), *(uint8_t *)(v3 + 4), v1->f0x3c0_32);
    *(uint8_t *)a4 = (uint8_t)sub_1408cdbd0(*(uint8_t *)(v3 + 2), *(uint8_t *)(v3 + 5), v1->f0x3c0_32);
    return;
}

uint64_t sub_1408cdbd0(uint8_t a1, uint8_t a2, float a3)
{
    float v1, v2;

    v1 = (float)(int32_t)(uint32_t)a1;
    v2 = f32_fma(a3, (float)(int32_t)(uint32_t)a2 - v1, v1);
    return f32_to_i32_trunc(f32_round_trunc(v2 + as_f32((as_u32(v2) & 0x80000000) | 0x3effffff)));
}
