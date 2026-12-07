#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1950.h"

uint64_t class_1465cc0e0::vf4(struct s_140244da0_34 *a2)
{
    uint64_t local_10;

    local_10 = 0;
    if (sub_1417b13e0(a2, &local_10) == 0) {
        return 0;
    }
    return sub_1417b1460(((struct s_1417b1460_0 *)(local_10)), this->f0x10_32);
}

uint64_t sub_1417b13e0(struct s_1417b13e0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1417b13e0_32 *v2;
    struct s_1417b13e0_33 *v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x68_64;
    *(uint64_u *)a2 = v1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return *(uint64_u *)a2;
    }
    v2 = (struct s_1417b13e0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a1)));
    if (v2 == NULL) {
        return *(uint64_u *)a2;
    }
    v3 = v2->f0x38_64;
    v4 = (struct s_1417b13e0_33 *)v2->f0x40_64;
    if (v4 == NULL) {
        *(uint64_u *)a2 = v3;
    } else {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        *(uint64_u *)a2 = v3;
        v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 1)(v4, a2);
            v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v4, 2)(v4, a2);
            }
        }
    }
    return *(uint64_u *)a2;
}

uint64_t sub_1417b1460(struct s_1417b1460_0 *a1, uint128_t a2)
{
    uint32_t v1, v5, v6, v7, v10, v11, v20;
    uint64_t v2, v4, v8;
    struct s_1417b1460_32 *v3;
    struct s_1417b1460_33 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v4 = v1;
                } else {
                    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    sub_1417b1710(v1, a1->f0x330_64, ((struct s_140005a50_0 *)(&local_f8)), &local_118);
                    v4 = a1->f0x328_32;
                }
            }
        }
    } else {
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v4 = v1;
    }
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    sub_1417b1710(v4, a1->f0x330_64, ((struct s_140005a50_0 *)(&local_d8)), &local_118);
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    sub_1417b1710(a1->f0x328_32, a1->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), &local_118);
    v7 = a1->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && v9->f0x0_64 != 0) {
                local_118 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                sub_1417b1710(v7, a1->f0x330_64, ((struct s_140005a50_0 *)(local_108)), &local_118);
                goto L_b4;
            }
        }
    }
    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a1)) + 272);
L_b4:
    v12 = *(uint32_u *)&local_108[8];
    v13 = local_e8;
    v14 = local_f8;
    v15 = v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v13, 4, 5, 2, 3);
    v16 = local_d8;
    local_88 = v14;
    local_78 = v16;
    local_98 = v15;
    v17 = sub_1417b1850(&local_78, &local_88, &local_98);
    local_b8 = v14;
    local_a8 = v13;
    local_c8 = v15;
    v18 = sub_1417b1850(&local_a8, &local_b8, &local_c8);
    v19 = insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32);
    v20 = v_fcmp_olt32x4(v19, v17) | v_fcmp_olt32x4(v19, v18);
    return ((uint64_t)v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
}

void sub_1417b1710(uint32_t a1, uint64_t a2, struct s_1417b1710_2 *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_1417b1710_32 *v2;
    uint128_t v5, v6, v7;
    uint8_t local_58[64];

    *(uint128_t *)a3 = *(uint128_t *)a4;
    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
            sub_1417b17d0(a1, a2, ((struct s_140066da0_32 *)(local_58)));
            v5 = a3->f0x0_32;
            v6 = a3->f0x4_32;
            v7 = a3->f0x8_32;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
        }
    }
    return;
}

void sub_1417b17d0(uint32_t a1, uint64_t a2, struct s_1417b18b0_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1417b17d0_32 *v2;
    struct s_1417b18b0_1 *v5;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v5 = (struct s_1417b18b0_1 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            sub_1417b18b0(a3, v5, a2); return;
        }
    }
    v5 = NULL;
    sub_1417b18b0(a3, v5, a2); return;
}

float sub_1417b1850(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}

void sub_1417b18b0(struct s_1417b18b0_0 *a1, struct s_1417b18b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    v256_t v5;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1417b1950(a2, a3);
    v2 = VCALL(a2, 21)(a2);
    if ((int16_t)v1 >= 0 && v2 != 0) {
        VCALL(a2, 29)(a2, (uint16_t)v1, a1); return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)a1 = v5;
    a1->f0x20_64 = a2->f0x60_64;
    a1->f0x28_64 = a2->f0x68_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return;
}
