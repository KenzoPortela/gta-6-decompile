#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_14142eb20(struct class_14650a3d0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_14142eb20_32 *v6;
    float v7, v13;
    uint128_t v8, v9, v10, v11, v12;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x30c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 152;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x310_64 + v2;
        v6 = (struct s_14142eb20_32 *)sub_14142ec90(*(uint32_u *)v5);
        if (v6 == NULL) goto continue_b6;
        sub_14142ecf0(local_a8, v6->f0x30_64, v6->f0x38_16, &local_ac);
        v7 = *(float_u *)&local_a8[4];
        if (!(v7 - *(float_u *)local_a8 > *(float_u *)&g_148fe3c1c)) goto continue_b6;
        if (!(-0.1f + *(float_u *)(v5 - 128) > as_f32(local_ac))) {
            sub_14142ecc0(&local_b0, &local_b4, 0);
            v8 = *(uint64_u *)(v5 - 136);
            v9 = *(uint128_t *)(v5 - 120);
            v10 = local_b0;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fmuladd32x4(v9, v11, v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)as_u32(v7 + 0.5f), 0, 1, 4, 3), v8, 0, 1, 2, 4));
            v13 = as_f32((uint32_t)v11) + as_f32(local_b4);
            local_98 = v12;
            local_88 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v12);
            sub_14142ee50(a1, &local_98, &local_88, v5 - 80);
            v4 = a1->f0x30c_32;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 208;
    } while (v3 < v4);
    return;
}

void *sub_14142ec90(int32_t a1)
{
    uint64_t v1;

    if (a1 < 0) {
        return NULL;
    }
    v1 = (uint64_t)((uint32_t)a1 & 0x1f) * 4896;
    return (void *)(*(uint32_u *)(g_147615634 + v1) == (uint32_t)a1 ? v1 + (uint64_t)g_147614330 : 0);
}

void sub_14142ecc0(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    *(uint32_u *)a1 = 0x3dcccccd;
    if (a3 != 0) {
        v1 = 0x3ecccccd;
    } else {
        v1 = 0x3f333333;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14142ecf0(void *a1, struct s_14142ecf0_1 *a2, uint16_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v10, v11, v13, v14, v15, v16, v17, v18;
    uint64_t v7, v9;
    void *v8;
    int32_t v12;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        v1 = a2->f0x58_32;
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        if (__builtin_expect(!!(a3 == 1), 1)) {
            v3 = v2;
            v4 = v2;
            v5 = 0.0f;
            v6 = as_f32((uint32_t)v2);
        } else {
            v7 = (uint32_t)a3 >> 2;
            v8 = (void *)a2 + 216;
            v9 = 1;
            v3 = v2;
            v10 = as_f32((uint32_t)v2);
            v11 = as_f32((uint32_t)v2);
            v4 = v2;
            v12 = 0;
            for (;;) {
                v13 = *(float_u *)v8;
                v14 = v13 + 0.4f;
                if (__builtin_expect(!!(v9 >= v7), 0)) {
                    if (as_f32((uint32_t)v3) > v14) {
                        v6 = v11;
                        break;
                    }
                }
                v15 = v13 - v10;
                v6 = f32_max_x86(v11, v13);
                v11 = v6;
                v16 = f32_max_x86(as_f32((uint32_t)v3), v13);
                v3 = insert128(v3, as_u32(v16), 0, 32);
                v17 = f32_min_x86(as_f32((uint32_t)v4), v13);
                v4 = insert128(v4, as_u32(v17), 0, 32);
                if (!(0.05f > f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))) {
                    v12 = 0;
                } else {
                    if (v12 > 1) {
                        v18 = v16 - v17;
                        if (v18 > 0.0f) {
                            v2 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 2, 3), v4, 0, 1, 4, 4);
                        }
                        v3 = (uint128_t)as_u32(v13);
                        v4 = (uint128_t)as_u32(v13);
                        v5 = f32_max_x86(v18, 0.0f);
                        goto L_b14;
                    }
                    v12 = v12 + 1;
                }
                v9 = v9 + 1;
                if (a3 == v9) break;
                v8 = v8 + 128;
                v10 = v13;
            }
            v5 = 0.0f;
        }
    L_b14:
        if (as_f32((uint32_t)v3) - as_f32((uint32_t)v4) > v5) {
            v2 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 2, 3), v4, 0, 1, 4, 4);
        }
        *(uint128_t *)a1 = v2;
        *(float_u *)a4 = v6;
    }
    return;
}

void sub_14142ee50(struct class_14650a3d0 *a1, void *a2, void *a3, struct s_14142ee50_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v9, v11, v18, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v10;
    struct s_14142ee50_34 *v12, *v14;
    void *v13, *v17;
    uint128_t v15, v16;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e710b0(a4);
    }
    v9 = a4->f0x0_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_144ec6720();
        v10 = a4->f0x1c_16;
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_14142ee50_34 *)sub_144f97130(v11);
        if (v10 != 0 && v12 != NULL) {
            v13 = (void *)v12 + v11;
            v14 = v12;
            do {
                *(v256_u *)((void *)v14 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v14 = v256(0, 0, 0, 0);
                v14->f0x20_64 = 0xffffffff00000000;
                v14->f0x28_16 = 0xffff;
                v14 = (void *)v14 + 64;
            } while (v14 != v13);
        }
        a4->f0x0_64 = (uint64_t)v12;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v9 = a4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v9, a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a4;
    v15 = *(uint128_t *)a3;
    v16 = *(uint128_t *)a2;
    v17 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v15;
    local_dc8 = v16;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v17, &local_dc8, &local_dd8, 0);
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8c8, a1->f0x38_64, 0, 0);
    *(uint64_u *)&local_8a0[1096] = sub_14142f190();
    *(uint64_u *)&local_8a0[1112] = 2560;
    v18 = sub_14142f180();
    sub_1400d0610(local_8c8, (uint32_t)v18);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v19 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

int8_t sub_14142f180(void)
{
    return *(uint8_t *)&g_148fe3c3e;
}

uint64_t sub_14142f190(void)
{
    return (uint64_t)((uint32_t)*(uint8_t *)&g_148fe3c40 << 6) | 0x2004;
}
