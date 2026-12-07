#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_141f72070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/scene/scene_144dd2ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dd3870.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_144dd2550(void)
{
    struct s_144dd2550_32 *v1;
    uint32_t v2, v4, v10, v12;
    void *v3, *v5, *v6;
    struct s_144dd2550_33 *v7;
    uint16_t v8;
    uint64_t v9, v11;

    sub_140004b40(&g_14abce018);
    v1 = *(ptr_u *)&g_149e2ff60;
    if (v1 == NULL) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    if (v1->f0xc_32 == 0) {
        sub_144d9dab0(&g_14abce018); return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
        v5 = v3 + v4 * v1->f0x8_32;
        sub_14524bcd0(v5);
        v6 = v5 + 72;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x1e_16;
        if (((uint8_t)v8 & 8) == 0) goto continue_b12;
        v9 = *(uint64_u *)(*(uint64_u *)v5 + 176);
        if (v9 != (uint64_t)sub_144f6f700) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(v5)   == 0) goto continue_b12;
            v7 = *(ptr_u *)v6;
            v10 = v7->f0x1e_16;
        } else {
            v10 = v8;
        }
        v7->f0x1e_16 = v10 | 0x800;
        sub_144dd2660(v5);
        v11 = *(uint64_u *)v6 + 30;
        *(uint16_u *)v11 = *(uint16_u *)v11 & 0xf7ff;
    continue_b12:
        v12 = v2 + 1;
        v2 = v12;
    } while (v2 < v1->f0xc_32);
    sub_144d9dab0(&g_14abce018); return;
}

void sub_144dd2660(struct s_144dd2660_0 *a1)
{
    uint64_t v1;
    struct s_144dd2700_1 *v2;
    void *v3;
    struct s_144dd2e20_1 *v4;

    v1 = 5240;
    v2 = (void *)a1 + 112;
    do {
        v3 = (void *)a1 + v1;
        v4 = (struct s_144dd2e20_1 *)sub_144dd26c0(a1->f0x40_64);
        sub_144dd2700(v4, v2, v3);
        v1 = v1 + 72;
        v2 = (void *)v2 + 40;
    } while (v1 != 0x3878);
    sub_140013c30(a1); return;
}

void *sub_144dd26c0(struct s_144dd26c0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return NULL;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 312);
    if (v1 == (uint64_t)sub_1451105f0) {
        return (void *)a1->f0xb0_64;
    }
    if (__builtin_expect(!!(v1 == (uint64_t)class_1465fb960__vf39), 1)) {
        return ((void * (*)(FD_ANYARGS))class_1465fb960__vf39)((struct class_1465fb960 *)a1, 112);
    }
    return ((fn_t)v1)(a1, class_1465fb960__vf39);
}

void sub_144dd2700(struct s_144dd2e20_1 *a1, struct s_144dd2700_1 *a2, struct s_144dd2700_2 *a3)
{
    uint32_t v1, v4, v6, v7, v8, v10, v14, v16, v17, v18, v20, v22, v23, v24;
    uint64_t v2, v3, v11, v12;
    struct s_144dd2700_34 *v5;
    void *v9, *v13, *v19, *v25;
    struct s_144dd2700_32 *v15;
    struct s_144dd2700_33 *v21;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)((void *)a2 + v3 + 8);
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14759a5f8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v4 ^ v7) <= 0x1ffff) {
                    v8 = v5->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v5->f0x0_64;
                        if (v9 != NULL) {
                            sub_144dd28e0(v9 + v6 * v5->f0x8_32, a1);
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    v10 = a3->f0x4_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    v11 = (uint64_t)v10 << 3;
    v12 = 0;
    for (;;) {
        v13 = (void *)a3 + v12;
        v14 = *(uint32_u *)(v13 + 8);
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14759a5f8;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((v14 ^ v17) <= 0x1ffff) {
                v18 = v15->f0x30_32;
                if ((v17 & v18) == v18) {
                    v19 = (void *)v15->f0x0_64;
                    if (v19 != NULL) {
                        sub_144dd28e0(v19 + v16 * v15->f0x8_32, a1);
                    }
                }
            }
        }
        v20 = *(uint32_u *)(v13 + 12);
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14759a5f8;
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v20 ^ v23) <= 0x1ffff) {
                v24 = v21->f0x30_32;
                if ((v23 & v24) == v24) {
                    v25 = (void *)v21->f0x0_64;
                    if (v25 != NULL) {
                        sub_144dd28e0(v25 + v22 * v21->f0x8_32, a1);
                    }
                }
            }
        }
        v12 = v12 + 8;
        if (v11 == v12) break;
    }
    return;
}

void *class_1465fb960__vf39(struct class_1465fb960 *self)
{
    uint32_t v1, v2, v4, v5;
    struct s_144dd2870_32 *v3;
    uint8_t v6;

    v1 = self->f0x29c_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = ~v4 & v3->f0x30_32;
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v6 = 0;
    } else {
        v6 = v5 == 0;
    }
    if (__builtin_expect(!!(v6 != 0), 1)) {
        return (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}

void sub_144dd28e0(struct s_144dd28e0_0 *a1, struct s_144dd2e20_1 *a2)
{
    struct s_144dd28e0_32 *v1;
    uint8_t v2, v3, v12;
    uint64_t v4, v5, v6, v7, v8, v10, v11;
    uint32_t v9;
    void *v13;
    float v14;
    uint128_t v15;
    uint128_t local_98;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[28];
    uint128_t local_38;

    v1 = (struct s_144dd28e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 0;
    sub_144dd2b90(v1, local_68);
    v2 = a1->f0x1d_8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 0) {
            return;
        }
        v3 = a1->f0x1c_8;
        if (*(uint32_u *)&local_68[24] <= v3) {
            return;
        }
        *(uint128_t *)local_78 = 0;
        v4 = ((uint32_t)((uint64_t)v3 * 3) << 2) + *(uint64_u *)&local_68[16];
        v5 = sub_144e59620(*(uint32_u *)(a1->f0x0_64 + 16), local_78);
        if ((uint8_t)v5 == 0) {
            v6 = (v5 & 0xffffffffffff0000) | 0xffff;
        } else {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1e_8;
            local_38 = *(uint128_t *)local_78;
            v8 = sub_145049b30(&local_38, v7, 0xffffffff);
            v6 = sub_14504a830((uint32_t)v8);
        }
        v9 = *(uint32_u *)(v4 + 8);
        local_7c = v9;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1e_8;
        v11 = *(uint32_u *)v4;
        local_98 = 0;
        if ((uint8_t)sub_145049d20(a2, v11, v10, &local_7c, v9, (uint16_t)v6, __unset(stack_38), __unset(stack_40)) != 0) {
            a1->f0x1f_8 = 1;
            sub_144dd2a80(a1, local_7c);
        }
    } else {
        v12 = a1->f0x1c_8;
        if (*(uint32_u *)&local_68[8] > v12) {
            *(uint32_u *)local_78 = 0xbf800000;
            v13 = (void *)(((uint32_t)((uint64_t)v12 * 3) << 3) + *(uint64_u *)local_68);
            if ((uint8_t)sub_144dd2bf0(v13, a2, local_78, a1->f0x1e_8, (void *)a1 + 20) != 0) {
                a1->f0x1f_8 = 1;
                v14 = *(float_u *)(v13 + 12) * *(float_u *)local_78;
                v15 = (uint128_t)as_u32(v14 - a1->f0x18_f32);
                sub_144dd2a80(a1, v14);
                if (as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
                    a1->f0x18_32 = a1->f0x14_32;
                }
            }
        }
    }
    return;
}

void sub_144dd2a80(struct s_144dd2a80_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    float v2, v4;

    v1 = (uint32_t)sub_144dd2af0(a1);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0) {
            a1->f0x8_32 = a2;
            return;
        }
        if (v1 != 1) {
            if (v1 != 3) {
                return;
            }
            v2 = as_f32((uint32_t)a2) + a1->f0xc_f32;
            a1->f0xc_f32 = v2;
            v3 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v3;
            v4 = v2 / (float)(int64_t)(uint64_t)v3;
        } else {
            v4 = f32_min_x86(as_f32((uint32_t)a2), a1->f0x8_f32);
        }
    } else {
        v4 = f32_max_x86(as_f32((uint32_t)a2), a1->f0x8_f32);
    }
    a1->f0x8_f32 = v4;
    return;
}

int32_t sub_144dd2af0(struct s_144dd2af0_0 *a1)
{
    struct s_144dd2b90_0 *v1;
    uint8_t v2, v3, v4;
    uint8_t local_40[28];

    v1 = (struct s_144dd2b90_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = a1->f0x1d_8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 0) {
            return 0xffffffff;
        }
        *(uint64_u *)&local_40[16] = 0;
        *(uint32_u *)&local_40[24] = 0;
        sub_144dd2b90(v1, local_40);
        v3 = a1->f0x1c_8;
        if (*(uint32_u *)&local_40[24] > v3) {
            return (uint32_t)*(uint8_t *)(*(uint64_u *)&local_40[16] + (uint64_t)v3 * 12 + 4);
        }
    } else {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        sub_144dd2b90(v1, local_40);
        v4 = a1->f0x1c_8;
        if (__builtin_expect(!!(*(uint32_u *)&local_40[8] > v4), 0)) {
            return (uint32_t)*(uint8_t *)(*(uint64_u *)local_40 + (uint64_t)v4 * 24 + 10);
        }
    }
    return 0xffffffff;
}

void sub_144dd2b90(struct s_144dd2b90_0 *a1, struct s_144dd2b90_1 *a2)
{
    uint8_t v1, v3;
    void *v2, *v4, *v6;
    uint64_t v5;
    uint32_t v7;

    a2->f0x20_64 = 22;
    v1 = a1->f0x16_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1 + 23;
    } else {
        v2 = (void *)a1 + (uint64_t)v1 * 24 + 24;
    }
    v3 = *(uint8_t *)v2;
    v4 = (void *)a1 + 24;
    v5 = ((uint64_t)v2 + 4) & 0xfffffffffffffffc;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v6 = v2 + 1;
    } else {
        v6 = (void *)(v5 + (uint64_t)v3 * 12);
    }
    a2->f0x0_64 = (uint64_t)v4;
    a2->f0x8_32 = v1;
    v7 = *(uint8_t *)v2;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v7;
    a2->f0x28_64 = (uint64_t)v6 - (uint64_t)a1;
    return;
}

int32_t sub_144dd2bf0(struct s_144dd2bf0_0 *a1, struct s_144dd2e20_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6;
    uint8_t v3, v5;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[88];
    uint8_t local_d8[88];

    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    *(uint128_t *)&local_138[48] = 0;
    *(uint128_u *)&local_138[72] = 0;
    sub_144dd3330(a1->f0x0_32, &local_13c);
    v1 = a4;
    v2 = sub_144dd2dc0(local_13c, a2, a4);
    if (v2 != 0) {
        v3 = a1->f0x8_8;
        sub_144dd3330(a1->f0x0_32, &local_140);
        sub_144dd2ec0(local_140, v1, v3, local_138, v2);
    }
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint128_u *)&local_d8[72] = 0;
    sub_144dd3330(a1->f0x4_32, &local_144);
    v4 = sub_144dd2dc0(local_144, a2, a4);
    if (v4 != 0) {
        v5 = a1->f0x9_8;
        sub_144dd3330(a1->f0x4_32, &local_148);
        sub_144dd2ec0(local_148, v1, v5, local_d8, v4);
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_138[72] == 0), 0)) {
        v6 = 0;
    } else {
        v6 = sub_144dd3870(local_138, local_d8, a1->f0xb_8, a1->f0x8_8, a1->f0x9_8, a3, a1->f0x10_8 != 0, a5);
    }
    return v6;
}
