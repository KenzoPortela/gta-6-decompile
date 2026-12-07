#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141527580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145767df0.h"

void sub_141527580(uint32_t a1, struct s_141527580_1 *a2, struct s_141527870_1 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 * 312;
    do {
        if ((uint8_t)sub_14127e9a0(a2, v1) == 0) goto continue_b5;
        if ((uint8_t)sub_141527600(a2, a3, a4) != 0) {
            sub_141527770(a2, a3, a4);
            a2->f0x131_8 = 0;
        }
    continue_b5:
        a2 = (void *)a2 + 312;
        v2 = v2 - 312;
    } while (v2 != 0);
    return;
}

int8_t sub_141527600(struct s_141527600_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v6;
    float v2;
    bool v3;
    struct s_141527600_32 *v4;
    uint32_t v5;
    int32_t v7;
    uint32_t local_2c;

    local_2c = 0;
    v1 = sub_141527680(a1, a2, &local_2c);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = a1->f0x120_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        v4 = (struct s_141527600_32 *)sub_1415276d0(a1, local_2c);
        v5 = v4->f0x1c_32;
        if (__builtin_expect(!!(v5 == 0 || v5 != a3), 0)) {
            v6 = sub_144fd53c0();
            v7 = (uint32_t)v6 - v4->f0x18_32;
            if (v7 >= (int32_t)f32_to_i32_trunc(v2 * 1000.0f)) {
                v1 = (uint32_t)v7;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_141527680(struct s_141527680_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_32;
    do {
        if (v1 < 1) {
            return 0;
        }
        v2 = v1 - 1;
        v3 = *(uint32_u *)(sub_1415276d0(a1, v2) + 16);
        v4 = sub_1415276f0(v3, a2);
        v1 = v2;
    } while ((uint8_t)v4 == 0);
    v5 = 1;
    if (a3 == NULL) {
        return v5;
    }
    *(uint32_u *)a3 = v2;
    return v5;
}

void *sub_1415276d0(struct s_1415276d0_0 *a1, uint32_t a2)
{
    return (void *)a1 + (((a2 + a1->f0x4_32 - a1->f0x0_32) & 7) << 5) + 8;
}

int32_t sub_1415276f0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1415276f0_32 *v2;
    uint64_t v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return 0;
    }
    return (uint32_t)(v5 + v1 * v2->f0x8_32 == a2);
}

void sub_141527770(struct s_141527770_0 *a1, struct s_141527870_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    struct s_141527770_32 *v4;
    uint32_t local_24;

    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144fd53c0();
        if (__builtin_expect(!!((int32_t)((uint32_t)v3 - v1) > (int32_t)f32_to_i32_trunc(a1->f0x11c_f32 * 1000.0f)), 0)) {
            sub_140433170(a1);
            a1->f0x108_64 = 0;
        }
        local_24 = 0xffffffff;
        if (__builtin_expect(!!(a1->f0x120_f32 > 0.0f), 0)) {
            if ((uint8_t)sub_141527680(a1, a2, &local_24) != 0) {
                v4 = (struct s_141527770_32 *)sub_145767df0(a1, local_24);
                v5 = v4->f0x1c_32;
                if (((v5 != 0) & (v5 == (uint32_t)a3)) == 0) {
                    v6 = sub_144fd53c0();
                    v2 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((int32_t)((uint32_t)v6 - v4->f0x18_32) > (int32_t)f32_to_i32_trunc(a1->f0x120_f32 * 1000.0f));
                    goto L_b5;
                }
            }
        }
        v2 = 0;
    L_b5:
        a3 = (uint32_t)a3;
    }
    sub_141527870(a1, a2, a3, v2);
    a1->f0x130_8 = a1->f0x108_32 >= a1->f0x114_32;
    return;
}

void sub_141527870(struct s_141527870_0 *a1, struct s_141527870_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_141527870_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_141527870_34 *v4;
    uint8_t v8;
    struct s_141527870_33 *v9;

    a1->f0x10c_32 = (uint32_t)sub_144fd53c0();
    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if ((uint8_t)sub_141527680(a1, a2, 0) != 0) {
            return;
        }
    }
    v1 = (struct s_141527870_32 *)sub_1415279a0(a1);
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
    v1->f0x18_32 = a1->f0x10c_32;
    v1->f0x1c_32 = a3;
    a1->f0x108_32 = a1->f0x108_32 + 1;
    return;
}

void *sub_1415279a0(struct s_1415279a0_0 *a1)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)(v1 + 1) & 7;
    v2 = a1->f0x0_32;
    if (v2 <= 7) {
        a1->f0x0_32 = v2 + 1;
    }
    return (void *)a1 + ((int64_t)v1 << 5) + 8;
}
