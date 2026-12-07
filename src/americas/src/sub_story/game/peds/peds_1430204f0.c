#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430204f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/network/network_140e14390.h"
#include "americas/src/sub_story/game/task/ai_141527580.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t sub_1430204f0(struct s_1430204f0_0 *a1, void *a2, struct s_1430204f0_2 *a3)
{
    struct s_1430204f0_32 *v1;
    int32_t v2, v5, v7, v8;
    int32_t v3;
    uint64_t v4;
    uint128_t v6;
    struct s_143020720_0 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x30_8 == 3) {
        if ((uint8_t)sub_144ef6160(a3) != 0) {
            return 0;
        }
        v1 = (struct s_1430204f0_32 *)sub_144ef6110(a3->f0x9c_32);
        if (v1 != NULL) {
            if (sub_144f81f90(v1->f0x128_32) != 0) {
                return 0;
            }
        }
    }
    sub_143020600(a1, a3);
    v2 = *(uint32_u *)&g_14a020680;
    if (v2 == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, &local_78);
    v3 = a1->f0x0_32;
    if (v3 < 1) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 >= v2);
    }
    v5 = *(uint32_u *)&g_14a020688;
    v6 = local_78;
    v7 = *(uint32_u *)&g_14a020684;
    v8 = v3 - 1;
    v4 = 0;
    do {
        v9 = (struct s_143020720_0 *)sub_143020710(a1, v8);
        local_88 = v6;
        if (__builtin_expect(!!((uint8_t)sub_143020720(v9, &local_88, v7, v5) == 0), 1)) {
            return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 >= v2);
        }
        v8 = v8 - 1;
        v4 = (uint32_t)v4 + 1;
    } while (v8 != -1);
    v4 = (uint32_t)v3;
    return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 >= v2);
}

void sub_143020600(struct s_1430208f0_0 *a1, struct s_143020600_1 *a2)
{
    struct s_143020600_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_143020600_34 *v4;
    uint8_t v8;
    struct s_143020600_33 *v9;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1430208f0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_143020600_32 *)sub_143020940(a1);
    v2 = v1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a2) {
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v1->f0x10_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)v1 + 32) = local_28;
    return;
}

uint64_t sub_143020710(struct s_1430208b0_0 *a1, uint32_t a2)
{
    return sub_1430208b0(a1, a2);
}

int8_t sub_143020720(struct s_143020720_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint128_t v1, v5, v6, v7;
    struct s_143020720_32 *v2;
    uint32_t v3, v9, v11, v12, v14, v16, v17;
    uint64_t v4, v8, v10;
    void *v13, *v18;
    uint8_t v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_143020720_32 *)sub_144dc06c0(a1->f0x30_32);
    if ((uint32_t)(uint64_t)v2 <= a3) {
        v3 = a1->f0x10_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            local_88 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(local_88, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
        }
        v8 = ((uint64_t)((v3 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v2 = *(ptr_u *)v8;
        if (v2 == NULL) {
            local_88 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(local_88, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
        }
        v9 = v3 >> 22;
        v10 = v4 << 2;
        v11 = *(uint32_u *)(v2->f0x28_64 + v10);
        if (((v11 >> 17) & 0x3ff) != v9 || (v12 = v2->f0x30_32, (v11 & v12) != v12)) {
            local_88 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(local_88, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
        }
        v13 = (void *)v2->f0x0_64;
        if (v13 == NULL) {
            local_88 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(local_88, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
        }
        local_68 = *(uint128_t *)(v13 + v2->f0x8_32 * (uint32_t)v4 + 112);
        sub_140e14390(&local_58, &local_68);
        v14 = movemask32x4(v_fcmp_oeq32x4(0, local_58));
        v15 = ~(uint8_t)v14;
        if (__builtin_expect(!!((v15 & 7) == 0), 0)) {
            v2 = (struct s_143020720_32 *)(((uint64_t)v14 & 0xffffffffffffff00) | v15);
            local_88 = *(uint128_t *)((void *)a1 + 32);
            v5 = v_fsub32x4(local_88, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
        }
        v2 = *(ptr_u *)v8;
        if (v2 != NULL) {
            v16 = *(uint32_u *)(v2->f0x28_64 + v10);
            if (((v16 >> 17) & 0x3ff) == v9 && (v17 = v2->f0x30_32, (v16 & v17) == v17)) {
                v18 = (void *)v2->f0x0_64;
                if (v18 != NULL) {
                    local_78 = *(uint128_t *)(v18 + (uint32_t)v4 * v2->f0x8_32 + 112);
                    ((void (*)(FD_ANYARGS))sub_140e14390)(&local_88, &local_78,   &v2);
                    v5 = v_fsub32x4(local_88, v1);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
                }
            }
        }
        local_88 = 0;
        v5 = v_fsub32x4(local_88, v1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a4 * a4);
    }
    return 0;
}

void *sub_1430208b0(struct s_1430208b0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32 - a1->f0x0_32;
    v2 = (v1 > -1 ? v1 : v1 + 10) + a2;
    return (void *)a1 + ((v2 - ((uint32_t)mulhi_u64((uint64_t)v2, 0xcccccccccccccccd) >> 3) * 10) << 6) + 16;
}

int8_t sub_1430208f0(struct s_1430208f0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x0_32;
    for (;;) {
        if (v1 < 1) break;
        v2 = v1 - 1;
        v3 = *(uint32_u *)(sub_143020710(a1, v2) + 16);
        if ((uint8_t)sub_1415276f0(v3, a2) == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v1 > 0;
}

void *sub_143020940(struct s_143020940_0 *a1)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = (int32_t)a1->f0x4_32;
    v2 = v1 + 1;
    a1->f0x4_32 = (uint32_t)v2 - (uint32_t)(v2 / 10) * 10;
    v3 = a1->f0x0_32;
    if (v3 <= 9) {
        a1->f0x0_32 = v3 + 1;
    }
    return (void *)a1 + (v1 << 6) + 16;
}
