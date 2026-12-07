#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142670330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/scene/scene_1410129e0.h"

int32_t sub_142670330(struct s_142670330_0 *a1, void *a2, uint8_t a3)
{
    struct s_142670330_32 *v1;
    uint128_t v2;
    struct s_1426704a0_0 *v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142670330_32 *)a1->f0x110_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)a2;
    v3 = (struct s_1426704a0_0 *)v1->f0x90_64;
    v4 = (void *)v3 + ((uint32_t)v1->f0x98_16 << 6);
    if (a3 == 0) {
        local_28 = v2;
        v5 = sub_1426704a0(v3, v4, &local_28);
    } else {
        local_38 = v2;
        v5 = sub_142670530(v3, v4, &local_38, a1);
    }
    if (__builtin_expect(!!(v5 == (uint64_t)v4), 1)) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)((v5 - (uint64_t)v3) >> 6);
    }
    return v6;
}

void *sub_1426703b0(void *a1, void *a2, void *a3, struct s_1426703b0_3 *a4)
{
    void *v1, *v5;
    uint128_t v2, v6, v9, v10, v11, v12, v13, v14;
    uint16_t v3;
    struct s_1426703b0_33 *v4;
    uint32_t v7, v8;
    bool v15;

    if (a1 == a2) {
        v1 = a2;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = a4->f0x128_16;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = a1 - *(uint64_u *)(a4->f0x110_64 + 144);
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v1 = a2;
        do {
            if (v3 > (uint32_t)((uint64_t)v5 >> 6)) {
                v7 = *(uint32_u *)(a4->f0x120_64 + ((uint64_t)(uint32_t)((uint64_t)v5 >> 6) << 2));
                if (v7 != 0x1ffff) {
                    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((~v8 & v4->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000) && v4->f0x0_64 != 0) goto continue_b10;
                }
            }
            v9 = *(uint32_u *)(a1 + 28);
            v10 = v_shuffle32x4(*(uint128_t *)(a1 + 32), *(uint128_u *)a1, 3, 0, 7, 4);
            v11 = v_fsub32x4(v2, v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = (v_fcmp_uge32x4(v14, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v15) {
                v14 = v6;
            }
            v6 = v14;
            v1 = v15 ? a1 : v1;
        continue_b10:
            a1 = a1 + 64;
            v5 = v5 + 64;
        } while (a1 != a2);
    }
    return v1;
}

void *sub_1426704a0(struct s_1426704a0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    bool v15;

    if (a1 == a2) {
        return (void *)a1;
    }
    v1 = (void *)a1 + 64;
    if (v1 == a2) {
        return (void *)a1;
    }
    v2 = a1->f0x1c_32;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a1, 3, 0, 7, 4);
    v5 = v_fsub32x4(v3, v_shuffle32x4(v_shuffle32x4(v4, v4, 2, 0, 6, 7), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5));
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    do {
        v9 = *(uint32_u *)(v1 + 28);
        v10 = v_shuffle32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)v1, 3, 0, 7, 4);
        v11 = v_fsub32x4(v3, v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5));
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v_fcmp_uge32x4(v14, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (__builtin_expect(!!(v15), 0)) {
            v8 = v14;
        }
        a1 = v15 ? (struct s_1426704a0_0 *)v1 : a1;
        v1 = v1 + 64;
    } while (v1 != a2);
    return (void *)a1;
}

void *sub_142670530(void *a1, void *a2, void *a3, struct s_142670530_3 *a4)
{
    void *v1, *v5;
    uint128_t v2, v6, v9, v10, v11, v12, v13, v14;
    uint16_t v3;
    struct s_142670530_33 *v4;
    uint32_t v7, v8;
    bool v15;

    if (a1 == a2) {
        v1 = a2;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = a4->f0x128_16;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = a1 - *(uint64_u *)(a4->f0x110_64 + 144);
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v1 = a2;
        do {
            if (v3 > (uint32_t)((uint64_t)v5 >> 6)) {
                v7 = *(uint32_u *)(a4->f0x120_64 + ((uint64_t)(uint32_t)((uint64_t)v5 >> 6) << 2));
                if (v7 != 0x1ffff) {
                    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((~v8 & v4->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000) && v4->f0x0_64 != 0) goto continue_b10;
                }
            }
            v9 = *(uint32_u *)(a1 + 28);
            v10 = v_shuffle32x4(*(uint128_t *)(a1 + 32), *(uint128_u *)a1, 3, 0, 7, 4);
            v11 = v_fsub32x4(v2, v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5));
            v12 = v_fmul32x4(v11, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (v_fcmp_uge32x4(v14, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v15) {
                v14 = v6;
            }
            v6 = v14;
            v1 = v15 ? a1 : v1;
        continue_b10:
            a1 = a1 + 64;
            v5 = v5 + 64;
        } while (a1 != a2);
    }
    return v1;
}
