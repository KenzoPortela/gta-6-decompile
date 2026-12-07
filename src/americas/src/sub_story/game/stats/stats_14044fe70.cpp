#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_142e8bff0.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/scene/scene_14537e340.h"
#include "americas/src/sub_story/game/scene/scene_14537e3f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146509f00::vf1()
{
    struct s_14044fe70_33 *v1;
    uint32_t v2, v7, v9, v12, v13;
    struct s_14044fe70_34 *v3;
    uint64_t v4, v10, v15, v16, v19;
    struct s_14044fe70_39 *v5;
    void *v6, *v14, *v18;
    struct s_14044fe70_35 *v8;
    struct s_14044fe70_36 *v11;
    struct s_14044fe70_37 *v17;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(this->f0x24_32 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_14044fe70_33 *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14044fe70_34 *)sub_144eda700(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f47580(v2, 0, 0) != 0 && v3->f0x4c0_8 != 0), 0)) {
        v4 = this->vt->vf10__purecall(this);
        v5 = (struct s_14044fe70_39 *)sub_140450100(((struct s_1404501d0_1 *)(((char *)((void *)v3)) + 1236)), (uint32_t)v4);
        if (v5 != NULL) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_44 = 10;
            sub_1404500b0(((void *)(v5->f0x0_64)), ((void *)(v5->f0x8_64)), ((char *)((void *)v3)) + 0x10c90, &local_44, 0);
        }
    }
    v6 = ((char *)((void *)v3)) + 0x10c90;
    v7 = 0;
    for (;;) {
        if (v7 >= (uint32_t)sub_14537e340(((struct s_141364630_0 *)(v3)))) break;
        v8 = (struct s_14044fe70_35 *)sub_14537e3f0(((struct s_141364630_0 *)(v3)), v7);
        if (v8 == NULL) goto continue_b16;
        v9 = v8->f0xe8_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b16;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_b16;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b16;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b16;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b16;
        v15 = (uint32_t)v10 * v11->f0x8_32;
        v16 = this->vt->vf10__purecall(this);
        v17 = (struct s_14044fe70_37 *)sub_140450100(((struct s_1404501d0_1 *)(((char *)((void *)v8)) + 488)), (uint32_t)v16);
        if (v17 == NULL) goto continue_b16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v18 = ((char *)(v14)) + v15;
        v19 = (uint8_t)sub_140450310(v3->f0x8_64, ((struct s_14003d350_38 *)(v18)));
        local_48 = ((uint32_t)(uint8_t)sub_1404503c0(v3->f0x8_64, ((struct s_14003d350_38 *)(v18))) << 2) + (v19 << 1) + 1;
        sub_1404500b0(((void *)(v17->f0x0_64)), ((void *)(v17->f0x8_64)), v6, &local_48, 0);
    continue_b16:
        v7 = v7 + 1;
    }
    return 0;
}

int32_t sub_1404500a0(void)
{
    return 4;
}

void sub_1404500b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_8;
    uint32_t local_4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a1;
    }
    v2 = a5;
    local_8 = v1;
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)a2;
    }
    local_4 = v3;
    sub_142e8bff0(&local_8, &local_4, a3, a4, v2);
    return;
}

void *sub_140450100(struct s_1404501d0_1 *a1, uint32_t a2)
{
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[84];

    sub_140450170(((struct s_140450170_0 *)(local_7c)));
    sub_1404501d0(((struct s_140450170_0 *)(local_7c)), a1);
    sub_1404501b0(&local_80, a2);
    sub_140450240(((struct s_140450170_0 *)(local_7c)), 16, local_80);
    sub_140019da0(*(uint32_u *)&local_7c[80], &local_84);
    return (void *)sub_1404502a0(local_84);
}

struct s_140450170_0 *sub_140450170(struct s_140450170_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x1100000011;
    a1->f0x60_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 12) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    return a1;
}

void sub_1404501b0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 1;
    if (v1 > 6) {
        v2 = 0x8451f94f;
    } else {
        v2 = *(uint32_u *)(g_14650f0d8 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

struct s_1404501d0_0 *sub_1404501d0(struct s_1404501d0_0 *a1, struct s_1404501d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x60_8 = 1;
    a1->f0x0_8 = a2->f0x0_8;
    if ((void *)a2 != a1) {
        a1->f0x8_32 = 0;
        v1 = a2->f0x8_32;
        if (v1 != 0) {
            v2 = ((char *)((void *)a2)) + 12;
            v3 = (uint64_t)v1 << 2;
            if (__builtin_expect(!!(a1->f0x4_32 < v1), 0)) {
                a1->f0x4_32 = v1;
            }
            memcpy(((char *)((void *)a1)) + 12, v2, v3);
            a1->f0x8_32 = v1;
        }
    }
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    return a1;
}

void sub_140450240(struct s_140450240_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 4;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 12) = a3;
    sub_143785c30(&local_1c, ((struct s_1400f9050_37 *)(v1)));
    a1->f0x50_32 = local_1c;
    sub_143785d00(&local_20, ((struct s_1400f9050_37 *)(v1)));
    a1->f0x58_32 = local_20;
    sub_143785dd0(&local_24, ((struct s_1400f9050_37 *)(v1)));
    a1->f0x54_32 = local_24;
    return;
}

void *sub_1404502a0(uint32_t a1)
{
    struct s_1404502a0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1404502a0_32 *)(*(ptr_u *)&g_148fe3c70));
    v2 = v1->f0xa8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xa0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

int8_t sub_140450310(uint64_t a1, struct s_140450310_1 *a2)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        v2 = sub_1450a0e20(((struct s_1400016d0_33 *)(v1)), 0);
        if ((uint8_t)v2 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = *(float_u *)&g_14a4a0188;
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint128_t)as_u32(v3 * v3);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1404503c0(uint64_t a1, struct s_1404503c0_1 *a2)
{
    uint64_t v1, v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2 != NULL && a2->f0x30_8 == 3), 0)) {
        v1 = a1 & 0xfffffffffffffff0;
        v2 = sub_144f47580(*(uint32_u *)(v1 + 156), 0, 0);
        if ((uint8_t)v2 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = *(float_u *)&g_14a4a0188;
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint128_t)as_u32(v3 * v3);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
