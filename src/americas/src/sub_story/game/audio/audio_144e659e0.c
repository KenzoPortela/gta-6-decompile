#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7daf0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea60a0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171b60.h"

void sub_144e659e0(struct s_144e659e0_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_144e659e0_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_144e659e0_33 *v3, *v6, *v18;
    uint8_t v7;
    uint64_t v9, v11, v19;
    uint128_t v10, v12, v13, v14, v15, v16;
    struct s_144e659e0_35 *v17;
    void *v20;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_70[8];

    v1 = (struct s_144e659e0_32 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x6_8 & 0x30) == 0) {
        return;
    }
    sub_144e65ca0(&local_8c, a1->f0x158_32);
    v2 = a1->f0x150_32;
    v3 = (struct s_144e659e0_33 *)a1->f0xf8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = local_8c;
        if (v3->f0x1c_32 != v4) {
            sub_1408925f0((void *)a1 + 248);
            return;
        }
        v5 = v4;
    } else {
        v5 = local_8c;
    }
    if (v5 >= 0xfffffffe) {
        return;
    }
    v6 = (struct s_144e659e0_33 *)sub_144e65ed0(a1, a3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v6 == 0), 0)) {
        v7 = (uint8_t)(uint64_t)v6;
    } else {
        v8 = a2 + 0x4e20 < (uint32_t)f32_to_i64_trunc(a1->f0x144_f32 * 1000.0f) + *(uint32_u *)(a1->f0xf0_64 + 48) ? 0 : (uint32_t)(uint8_t)(uint64_t)v6;
        if ((uint8_t)v8 != 1) {
            v7 = v8;
        } else {
            v9 = sub_144e65df0(a1->f0xe0_64, a1->f0x120_32);
            *(uint8_t *)&local_70[6] = 0;
            sub_14513ccb0(local_70, 0);
            v7 = (uint8_t)sub_1400485b0(a1, *(uint64_u *)local_70, v9, 0);
        }
        if (v7 != 0) {
            v10 = sub_144e66100(a1);
            *(uint128_t *)local_88 = 0;
            v11 = sub_144ea60a0(a1, local_88);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v10));
            if ((uint8_t)v11 == 0) {
                v13 = *(uint128_t *)a6;
            } else {
                v14 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)local_88);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            }
            v7 = v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v13) != 0 ? 0 : (uint32_t)v7;
        }
        if (v7 != 0) {
            if (__builtin_expect(!!(a1->f0xe8_64 != 0 && a1->f0x160_32 == 0), 0)) {
                v17 = *(ptr_u *)(a1->f0xe0_64 + 8);
                v18 = (struct s_144e659e0_33 *)sub_144e664e0(v17->f0x14_32, v17->f0x18_64, a1);
                if (v18 != NULL) {
                    sub_144e65ca0(local_88, v18->f0x158_32);
                    if (*(uint32_u *)local_88 <= 0xfffffffd) {
                        if (sub_144e66540(*(uint64_u *)(a1->f0xe0_64 + 8), v18) != 0) {
                            v7 = 1;
                        } else {
                            v19 = v18->f0xf8_64;
                            v7 = v19 != 0;
                            if (v19 == 0) goto L_b14;
                        }
                    }
                }
            }
            if (a1->f0xf8_64 != 0) {
                a1->f0x165_8 = (a1->f0x165_8 & 0xfb) | (v7 << 2);
                return;
            }
            v20 = (void *)a8;
            if (((a4 ^ 1) | (a7 + *(uint32_u *)v20 > 3)) != 0) {
                a1->f0x165_8 = (a1->f0x165_8 & 0xfb) | (v7 << 2);
                return;
            }
            a1->f0xf8_64 = sub_140048710(v5, v2);
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            a1->f0x165_8 = (a1->f0x165_8 & 0xfb) | (v7 << 2);
            return;
        }
    }
L_b14:
    if (__builtin_expect(!!(a1->f0xf8_64 != 0), 0)) {
        sub_1408925f0((void *)a1 + 248);
    }
    a1->f0x165_8 = (a1->f0x165_8 & 0xfb) | (v7 << 2);
    return;
}

int32_t sub_144e65ca0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != -1), 0)) {
        v1 = sub_144e65ce0(sub_144ddb100(1), a2);
    } else {
        v1 = 0xffffffff;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int32_t sub_144e65ce0(struct s_144e65ce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    struct s_144e65ce0_32 *v2;
    void *v8, *v12;
    uint128_t v9, v13;
    uint8_t local_18[5];

    v1 = a2;
    sub_1400554e0(local_18, a1->f0xac_32);
    if (a1->f0x70_16 != 0) {
        v2 = (struct s_144e65ce0_32 *)a1->f0x68_64;
        if (__builtin_expect(!!(v2->f0x0_32 == 0 && v2->f0x4_32 > a2), 1)) {
            sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
            return v1;
        }
    }
    v3 = a1->f0x98_32;
    if (v3 == 0) {
        sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
        return v1;
    }
    v4 = v3 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v8 = (void *)a1->f0xa0_64;
    v7 = (v6 >> 16) ^ v6;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a2) goto continue_144e65d9f;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
                    return v1;
                }
                v1 = *(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
                return v1;
            continue_144e65d9f:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            sub_144e7e320(*(uint32_u *)local_18, *(uint8_t *)&local_18[4]);
            return v1;
        }
        v10 = v11 + 1;
    }
}

void *sub_144e65df0(struct s_144e65df0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_144e65df0_32 *v2;
    void *v5;
    uint64_t v7;
    struct s_144e65df0_33 *v8;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    return v5 + v1 * v2->f0x8_32;
                }
            }
        }
    }
    if (a1 != NULL) {
        v6 = a1->f0xcc_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                return (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

int8_t sub_144e65ed0(struct s_144e65ed0_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    struct s_144e65ed0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint64_t v4, v5;

    v1 = (struct s_144e65ed0_32 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1->f0xc0_8 == 1), 0)) {
            v3 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ebb9a0(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)(uint16_t)a2 * 0.00069444446f), 0, 32), 1)) * 1440.0f);
        } else {
            v3 = a2;
        }
        v4 = sub_144e66040(a1);
        v5 = sub_144e65f60(a1);
        if (__builtin_expect(!!((uint16_t)v4 < (uint16_t)v5), 0)) {
            v2 = (v3 < (uint16_t)v4) | (v3 >= (uint16_t)v5);
        } else {
            v2 = (v3 >= (uint16_t)v5) & (v3 < (uint16_t)v4);
        }
    }
    return v2;
}

int32_t sub_144e65f60(struct s_144e65f60_0 *a1)
{
    uint32_t v1;
    struct s_144e65f60_32 *v2;
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e65fc0(a1->f0x100_64, 0xc20c8fc1, &local_c) != 0), 0)) {
        v1 = f32_to_i32_trunc(as_f32(local_c) * 60.0f);
    } else {
        v2 = (struct s_144e65f60_32 *)a1->f0xf0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = v2->f0x44_16;
        }
    }
    return v1;
}

int8_t sub_144e65fc0(struct s_144e65fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e660a0_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t local_48[12];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_144e660a0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_144e660a0(v1, local_48);
    v2 = *(uint32_u *)&local_48[8];
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)local_48;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    for (; *(uint32_u *)v3 != a2; v4 = v5) {
        v3 = v3 + 12;
        v5 = v4 - 12;
        if (v4 == 12) {
            return 0;
        }
    }
    *(uint32_u *)a3 = *(uint32_u *)(v3 + 8);
    return 1;
}

int32_t sub_144e66040(struct s_144e66040_0 *a1)
{
    uint32_t v1;
    struct s_144e66040_32 *v2;
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e65fc0(a1->f0x100_64, 0x2e75b3da, &local_c) != 0), 0)) {
        v1 = f32_to_i32_trunc(as_f32(local_c) * 60.0f);
    } else {
        v2 = (struct s_144e66040_32 *)a1->f0xf0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = ((uint64_t)v2 & 0xffffffffffff0000) | 1440;
        } else {
            v1 = v2->f0x46_16;
        }
    }
    return v1;
}

void sub_144e660a0(struct s_144e660a0_0 *a1, struct s_144e660a0_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    a2->f0x20_64 = 64;
    v1 = a1->f0x40_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 65 : (uint64_t)a1 + (uint64_t)v1 * 12 + 68;
    a2->f0x0_64 = (uint64_t)a1 + 68;
    v3 = *(uint8_t *)v2;
    a2->f0x8_32 = v1;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    a2->f0x28_64 = (v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 3)) - (uint64_t)a1;
    return;
}

uint128_t sub_144e66100(struct s_144e66100_0 *a1)
{
    bool v1, v4;
    struct class_1462e68f0 *v2;
    uint128_t v3, v5;
    struct s_144e66100_32 *v6;
    struct s_144e66100_33 *v7;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (uint8_t)sub_144e66200(a1->f0xf0_64) != 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = (struct class_1462e68f0 *)sub_144e66210(a1->f0xe0_64, a1->f0x120_32);
        if (v2 != NULL) {
            ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1, a1,   &v3);
            v4 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || v4) {
                return v3;
            }
        }
    }
    v5 = *(uint32_u *)(a1->f0xf0_64 + 64);
    local_30 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e65fc0(a1->f0x100_64, 0x1e9adee2, &local_30) != 0), 0)) {
        v5 = local_30;
    }
    v6 = (struct s_144e66100_32 *)a1->f0xf0_64;
    if ((v6->f0x4_32 & 0xc0000000) == 0x40000000) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)&g_14a9f4994), 0, 32);
    }
    if (__builtin_expect(!!(v1), 0)) {
        v7 = (struct s_144e66100_33 *)sub_145086440(v6->f0x9c_32, local_2c, 289);
        if (v7 != NULL) {
            v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v7->f0x2c_f32)), 0, 32);
        }
    }
    return insert128(v5, as_u32(as_f32((uint32_t)v5) * a1->f0x14c_f32), 0, 32);
}

int32_t sub_144e66200(struct s_144e66220_0 *a1)
{
    return sub_144e66220(a1);
}

uint64_t sub_144e66210(struct s_144e663d0_0 *a1, uint32_t a2)
{
    return sub_144e663d0(a1, a2);
}

int32_t sub_144e66220(struct s_144e66220_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e66270(a1->f0x80_32);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 == 0) {
            if ((uint32_t)sub_144e66270(a1->f0x88_32) == 0) {
                v1 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e66270(a1->f0x9c_32) != 0);
            }
        }
    }
    return v1;
}

int32_t sub_144e66270(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!((uint8_t)sub_144e66290(a1, &local_c) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = local_c;
    }
    return v1;
}

int32_t sub_144e66290(uint32_t a1, struct s_144e662d0_2 *a2)
{
    uint32_t v1;

    if (a1 <= 0xfffffffd) {
        v1 = (a1 >> 20) & 0xf;
        if (v1 <= 9) {
            return sub_144e662d0(sub_144ddb100(v1), a1, a2);
        }
    }
    return 0;
}

int8_t sub_144e662d0(struct s_144e662d0_0 *a1, uint32_t a2, struct s_144e662d0_2 *a3)
{
    uint32_t v1, v5;
    void *v2, *v4, *v10;
    uint64_t v3, v6, v8, v9, v11;
    uint16_t v7;

    v1 = a2 >> 24;
    if (v1 >= a1->f0x60_16) {
        return 0;
    }
    v3 = (uint64_t)v1 * 248;
    v2 = (void *)a1->f0x58_64;
    v4 = v2 + v3;
    if (*(uint8_t *)(v4 + 241) != 1) {
        return 0;
    }
    v5 = a2 & 0x7ffff;
    if ((a2 & 0x80000) != 0) {
        if (__builtin_expect(!!(v5 >= *(uint32_u *)(v4 + 28)), 1)) {
            return 0;
        }
        v6 = *(uint64_u *)(v4 + 40) + ((uint64_t)v5 << 3);
        a3->f0x0_32 = *(uint32_u *)v6;
        a3->f0x4_32 = (*(uint32_u *)(v6 + 4) & 0xffffff) | (a2 & 0xff000000);
        v7 = a1->f0xac_16;
        a3->f0x8_16 = v7;
        v8 = v7;
    } else {
        if (v5 >= *(uint32_u *)(v4 + 148)) {
            return 0;
        }
        v9 = (uint64_t)v5 * 10;
        v10 = (void *)(*(uint64_u *)(v4 + 152) + v9);
        if (__builtin_expect(!!(*(uint32_u *)v10 != 0), 0)) {
            if (*(uint32_u *)(v10 + 4) + 2 < 3) {
                sub_145171ca0(v10);
                v2 = (void *)a1->f0x58_64;
            }
        }
        v11 = *(uint64_u *)(v2 + v3 + 152) + v9;
        a3->f0x8_16 = *(uint16_u *)(v11 + 8);
        v8 = *(uint64_u *)v11;
        a3->f0x0_64 = v8;
    }
    return 1;
}

void *sub_144e663d0(struct s_144e663d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_144e663d0_32 *v2;
    void *v5, *v6, *v12, *v13;
    uint64_t v8;
    struct s_144e663d0_33 *v9;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        if (*(uint8_t *)(v6 + 48) == 4) {
                            return v6;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v7 = a1->f0xcc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return NULL;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return NULL;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return NULL;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return NULL;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return NULL;
    }
    v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
    if (*(uint8_t *)(v13 + 48) == 4) {
        v6 = (uint8_t)sub_1450ed730(*(uint32_u *)(v13 + 156)) != 0 ? v13 : NULL;
        return v6;
    }
    return NULL;
}

void *sub_144e664e0(uint32_t a1, struct s_144e664e0_1 *a2, void *a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = (uint64_t)a1 * 360 + (uint64_t)a2;
    do {
        if (a2 == a3) goto continue_144e66510;
        v2 = a2->f0xd4_32;
        if (v2 == 0) goto continue_144e66510;
        v3 = (void *)a2->f0xd8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(v3 + v5) == (uint64_t)a3) {
                return (void *)a2;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_144e66510:
        a2 = (void *)a2 + 360;
    } while ((uint64_t)a2 != v1);
    a2 = NULL;
    return (void *)a2;
}

void *sub_144e66540(struct s_144e66540_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4;
    uint32_t v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v2;
    v4 = (uint64_t)v1 * 272;
    for (;;) {
        if (*(uint64_u *)(v3 + 64) != (uint64_t)a2) goto continue_144e66563;
        v5 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 4) * -1085102592571150095;
        if (v5 < 0) {
            return NULL;
        }
        v6 = v2 + (uint64_t)((uint32_t)v5 & 0x7fffffff) * 272;
        break;
    continue_144e66563:
        if (v4 == 272) {
            v6 = NULL;
            break;
        }
        v3 = v3 + 272;
        v4 = v4 - 272;
    }
    return v6;
}
