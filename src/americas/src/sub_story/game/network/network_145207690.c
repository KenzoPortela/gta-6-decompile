#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145207690.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/physics/physics_144ec7640.h"

void sub_145207690(struct s_145207690_0 *a1, uint128_t a2)
{
    struct s_145207690_32 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_145207690_32 *)a1->f0x10_64;
    v1->f0x1088_64 = 0;
    v1->f0x1098_32 = 0;
    v1->f0x10bc_64 = 0;
    v1->f0x10cc_32 = 0;
    v1->f0x10f0_64 = 0;
    v1->f0x1100_32 = 0;
    if (v1->f0x110a_8 == 1) {
        sub_144ec7420(a1, a2);
        sub_1452077d0(a1, 0, a2);
        sub_1452077d0(a1, 1, a2);
        sub_145207980(a1, a2);
    } else {
        v1->f0x10d8_64 = 0;
        *(uint128_u *)((void *)v1 + 4328) = 0;
        sub_144ec7420(a1, a2);
        sub_1452077d0(a1, 0, a2);
        sub_1452077d0(a1, 1, a2);
    }
    v2 = v1->f0x10d4_8;
    v3 = *(ptr_u *)(a1->f0x8_64 + 56);
    v1->f0x10a0_8 = (v1->f0x10a0_8 & *(uint8_t *)(v3 + 129)) | *(uint8_t *)(v3 + 128);
    v1->f0x10d4_8 = (v2 & *(uint8_t *)(v3 + 153)) | *(uint8_t *)(v3 + 152);
    v1->f0x1108_8 = (*(uint32_u *)(a1->f0x10_64 + 464) == 0) & ((v1->f0x1108_8 & *(uint8_t *)(v3 + 177)) | *(uint8_t *)(v3 + 176));
    return;
}

void sub_1452077d0(struct s_1452077d0_0 *a1, uint32_t a2, float a3)
{
    struct s_1452077d0_32 *v1;
    void *v2, *v3, *v8;
    uint64_t v4, v7;
    float v5, v6, v9, v11;
    uint128_t v10;

    v1 = (struct s_1452077d0_32 *)a1->f0x10_64;
    v2 = (void *)v1 + (uint64_t)a2 * 52;
    v3 = v2 + 4208;
    if (v1->f0x6c4_32 != 0) {
        v4 = 1780;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0;
        do {
            v8 = (void *)v1 + v4;
            if (*(uint32_u *)v8 == a2) {
                ((uint128_t (*)(FD_ANYARGS))sub_144ec7640)(v1->f0x2a8_64);
                v1 = (struct s_1452077d0_32 *)a1->f0x10_64;
                v5 = v5 + *(float_u *)(v8 - 12);
                v6 = v6 + 1.0f;
            }
            v7 = v7 + 1;
            v4 = v4 + 112;
        } while (v7 < v1->f0x6c4_32);
        if (v6 != 0.0f) {
            v9 = v5 / v6;
            v10 = sub_1452078e0(a2, v1);
            v11 = (v9 - *(float_u *)(v2 + 4212)) * as_f32((uint32_t)v10) / a3;
            *(float_u *)(v2 + 4248) = v11;
            return;
        }
    }
    *(uint64_u *)v3 = 0;
    *(uint128_u *)(v2 + 4224) = 0;
    v11 = 0.0f;
    *(float_u *)(v2 + 4248) = v11;
    return;
}

float sub_1452078e0(int32_t a1, struct s_1452078e0_1 *a2)
{
    float v1, v2;
    uint128_t v3;

    if (a1 != 1) {
        if (a1 != 0) {
            if (a1 != 2) {
                v1 = 0.0f;
                v2 = *(float_u *)((void *)a2 + (int64_t)a1 * 52 + 4220);
                sub_144ec7640(a2->f0x2a8_64,   &v3);
                return f32_fma(v1, as_f32((uint32_t)v3), v2);
            }
        } else if (a2->f0x110a_8 != 0) {
            v1 = a2->f0x10e0_f32;
            v2 = *(float_u *)((void *)a2 + (int64_t)a1 * 52 + 4220);
            sub_144ec7640(a2->f0x2a8_64,   &v3);
            return f32_fma(v1, as_f32((uint32_t)v3), v2);
        }
        v1 = 1.0f;
    } else if (a2->f0x110a_8 == 0) {
        v1 = 1.0f;
    } else {
        v1 = 1.0f - a2->f0x10e0_f32;
    }
    v2 = *(float_u *)((void *)a2 + (int64_t)a1 * 52 + 4220);
    sub_144ec7640(a2->f0x2a8_64,   &v3);
    return f32_fma(v1, as_f32((uint32_t)v3), v2);
}

void sub_145207980(struct s_145207980_0 *a1, float a2)
{
    struct s_145207980_32 *v1, *v7;
    float v2, v5, v15, v17, v19;
    int32_t v3;
    void *v4, *v11;
    uint128_t v6, v8, v16, v18;
    uint64_t v9, v10, v12, v13, v14;
    uint8_t local_78[48];

    v1 = (struct s_145207980_32 *)a1->f0x10_64;
    v2 = v1->f0x10e0_f32;
    if (v2 != 1.0f) {
        if (v2 != 0.0f) {
            v3 = v1->f0x1104_32;
            if (v3 > -1) {
                v4 = (void *)v1 + (int64_t)v3 * 112;
                v5 = *(float_u *)(v4 + 1748);
                sub_144ec7640(v1->f0x2a8_64,   &v6);
                v1->f0x1100_f32 = (*(float_u *)(v4 + 1768) - v1->f0x10dc_f32) * f32_fma(as_f32((uint32_t)v6), *(float_u *)(v4 + 1752), v5) / a2;
                return;
            }
            *(uint64_u *)&local_78[40] = 0;
            *(uint64_u *)&local_78[32] = 0;
            if (v1->f0x6c4_32 == 0) {
                v7 = v1;
                v8 = 0;
            } else {
                v7 = v1;
                v9 = 1780;
                v10 = 0;
                do {
                    v11 = (void *)v7 + v9;
                    if (*(uint32_u *)v11 != -1) {
                        ((uint128_t (*)(FD_ANYARGS))sub_144ec7640)(v7->f0x2a8_64);
                        v12 = (uint64_t)local_78 + ((int64_t)*(int32_u *)v11 << 2);
                        v13 = v12 + 40;
                        v14 = v12 + 32;
                        v15 = *(float_u *)v13 + *(float_u *)(v11 - 12);
                        *(float_u *)v14 = 1.0f + *(float_u *)v14;
                        *(float_u *)v13 = v15;
                        v7 = (struct s_145207980_32 *)a1->f0x10_64;
                    }
                    v10 = v10 + 1;
                    v9 = v9 + 112;
                } while (v10 < v7->f0x6c4_32);
                v8 = *(uint64_u *)&local_78[32];
            }
            v16 = sub_1452078e0(2, v7);
            if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
                v17 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                if (v17 != 0.0f) {
                    v18 = v_fdiv32x4((uint128_t)*(uint64_u *)&local_78[40], v8);
                    v19 = (f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v1->f0x10e0_f32, as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))) - v1->f0x10dc_f32) * as_f32((uint32_t)v16) / a2;
                    v1->f0x1100_f32 = v19;
                    return;
                }
            }
            v1->f0x10d8_64 = 0;
            *(uint128_u *)((void *)v1 + 4328) = 0;
            v19 = 0.0f;
            v1->f0x1100_f32 = v19;
            return;
        }
    }
    v1->f0x1100_32 = 0;
    v1->f0x10d8_64 = 0;
    *(uint128_u *)((void *)v1 + 4328) = 0;
    return;
}
