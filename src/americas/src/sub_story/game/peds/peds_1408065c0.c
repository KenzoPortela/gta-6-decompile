#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/scene/scene_144a25f50.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e60.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

void sub_1408065c0(struct s_1408068b0_0 *a1, uint32_t a2, struct s_1408065c0_2 *a3)
{
    struct s_1408065c0_35 *v1, *v2, *v10;
    struct s_1408065c0_36 *v3;
    uint8_t v4, v5, v6, v7, v9, v11, v15, v16, v17, v19, v23, v24, v25, v26;
    uint32_t v8;
    void *v12;
    bool v13, v14;
    struct s_1408065c0_40 *v18;
    struct s_1408065c0_33 *v20;
    uint64_t v21, v22;
    struct s_1408065c0_34 *v27;
    uint128_t v28;

    if (!(a2 > 5)) {
        switch ((uint64_t)a2) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_140806c20)(a1, a3, &g_146770328); return;
        case 1:
            ((uint64_t (*)(FD_ANYARGS))sub_140807350)(a1, a3, 40); return;
        case 2:
            v1 = (struct s_1408065c0_35 *)sub_144e74840();
            v2 = (struct s_1408065c0_35 *)sub_144e74850();
            v3 = (struct s_1408065c0_36 *)v2->f0x238_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v3 = (struct s_1408065c0_36 *)v1->f0x238_64;
            }
            sub_1408068b0(a1, v3, 2, a3);
            if (v3 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x913fbc61)   == 0), 1)) {
                    v4 = __clobbered_rcx;
                } else {
                    v5 = a3->f0x4c_8;
                    if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                        v4 = 0;
                    } else {
                        v4 = v3->f0x4a4_8 << 1;
                    }
                    a3->f0x4c_8 = (v5 & 0xfd) | v4;
                }
            } else {
                v4 = __clobbered_rcx;
            }
            v6 = a3->f0x4c_8;
            if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
                if (v2->f0x25e_8 != 0) {
                    v7 = (((v1->f0x258_32 & 0xfffffffd) == 0) & ~v1->f0x25e_8) << 2;
                } else {
                    v8 = v2->f0x258_32 & 0xfffffffd;
                    v9 = 4;
                    if (__builtin_expect(!!(v8 == 0), 0)) {
                        a3->f0x4c_8 = (v6 & 0xfb) | v9;
                        v10 = (struct s_1408065c0_35 *)(v2->f0x25e_8 != 0 ? (uint64_t)v1 : (v2->f0x258_32 == 3 ? (uint64_t)v1 : (uint64_t)v2));
                        break;
                    }
                    v7 = (((v1->f0x258_32 & 0xfffffffd) == 0) & ~v1->f0x25e_8) << 2;
                }
                a3->f0x4c_8 = (v6 & 0xfb) | v7;
                v10 = (struct s_1408065c0_35 *)(v2->f0x25e_8 != 0 ? (uint64_t)v1 : (v2->f0x258_32 == 3 ? (uint64_t)v1 : (uint64_t)v2));
            } else {
                v11 = 0;
                a3->f0x4c_8 = (v6 & 0xfb) | v11;
                v10 = (struct s_1408065c0_35 *)(v2->f0x25e_8 != 0 ? (uint64_t)v1 : (v2->f0x258_32 == 3 ? (uint64_t)v1 : (uint64_t)v2));
            }
            break;
        case 3:
            v12 = *(ptr_u *)(sub_1453e9e60() + 568);
            v13 = *(uint8_t *)(sub_1453e9e60() + 672) == 1;
            v14 = *(uint8_t *)(sub_1453e9e60() + 672) == 0;
            sub_1408068b0(a1, v12, 3, a3);
            v15 = a3->f0x4c_8;
            v16 = v15 & 1;
            v17 = (v15 & 0xfd) | (((v14 | v13) & v16) << 1);
            a3->f0x4c_8 = v17;
            if (v16 != 0) {
                v18 = (struct s_1408065c0_40 *)sub_1453e9e60();
                v19 = (((v18->f0x258_32 & 0xfffffffd) == 0) & ~v18->f0x25e_8) << 2;
            } else {
                v19 = 0;
            }
            a3->f0x4c_8 = (v17 & 0xfb) | v19;
            v10 = (struct s_1408065c0_35 *)sub_1453e9e60();
            break;
        case 4:
            v20 = *(ptr_u *)(sub_144ee7630() + 568);
            sub_1408068b0(a1, v20, 4, a3);
            if (v20 == NULL) {
                return;
            }
            v21 = VCALL(v20, 1)(v20, 0x38e933fa);
            if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                v22 = VCALL(v20, 1)(v20, 0x913fbc61);
                if ((uint8_t)v22 == 0) {
                    v23 = 0;
                } else {
                    v23 = v20->f0x4a4_8;
                }
            } else {
                v23 = (v20->f0x358_8 & 8) >> 3;
            }
            v24 = a3->f0x4c_8;
            v25 = (v24 & 0xfd) | ((v23 & v24) << 1);
            a3->f0x4c_8 = v25;
            if ((v24 & 1) == 0) {
                v26 = 0;
            } else {
                v27 = (struct s_1408065c0_34 *)sub_144ee7630();
                v26 = (((v27->f0x258_32 & 0xfffffffd) == 0) & ~v27->f0x25e_8) << 2;
            }
            a3->f0x4c_8 = (v25 & 0xfb) | v26;
            v10 = (struct s_1408065c0_35 *)sub_144ee7630();
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_140806ac0)(a1, a3, 40); return;
        default:
            __unreachable();
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v10,   &v28);
        a3->f0x48_32 = v28;
    } else {
        sub_1453e9e70(a3, 0.0f);
        sub_1453e9e70((void *)a3 + 28, 0.0f);
        a3->f0x48_32 = 0;
        *(uint128_u *)((void *)a3 + 56) = 0;
        a3->f0x4c_8 = a3->f0x4c_8 & 0xf8;
    }
    return;
}

void sub_1408068b0(struct s_1408068b0_0 *a1, void *a2, uint32_t a3, struct s_1408068b0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v9;
    struct s_1408068b0_32 *v4;
    float v5;
    uint128_t v6, v7, v8, v10, v11, v12;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a4->f0x4c_8 = a4->f0x4c_8 | 1;
        v1 = a1->f0x18_64 + (uint64_t)a3 * 12;
        v2 = *(uint32_u *)(v1 + 24);
        v3 = *(uint32_u *)(v1 + 28);
        v4 = (struct s_1408068b0_32 *)VCALL(a2, 6)(a2);
        v5 = v4->f0x8_f32;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & as_u128(atan2f((uint128_t)v4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x4_32));
        a4->f0x40_32 = v6;
        if (!(v5 > -1.0f)) {
            v7 = 0xbfc90fdb;
        } else if (!(1.0f > v5)) {
            v7 = 0x3fc90fdb;
        } else {
            v7 = asinf(v5);
        }
        a4->f0x44_32 = v7;
        if ((a1->f0x99_8 & 0x40) != 0) {
            v8 = a1->f0x68_32;
        } else {
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + 3.1415927f), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32));
        }
        a4->f0x40_32 = v8;
        if ((a1->f0x99_8 & 0x40) != 0) {
            v9 = a1->f0x6c_32;
        } else {
            v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v7))), 0, 32));
        }
        a4->f0x44_32 = v9;
        if ((a1->f0x98_8 & 1) != 0) {
            v10 = 0;
        } else {
            v10 = v2;
        }
        ((void (*)(FD_ANYARGS))sub_14548ee10)(a4, v8, v10, v3, 0,   &v11);
        a4->f0x38_32 = v11;
        ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a4 + 28, a4->f0x44_32, v2, v3, 0,   &v12);
        a4->f0x3c_32 = v12;
    } else {
        sub_1453e9e70(a4, 0.0f);
        sub_1453e9e70((void *)a4 + 28, 0.0f);
        a4->f0x48_32 = 0;
        *(uint128_u *)&a4->f0x38_32 = 0;
        a4->f0x4c_8 = a4->f0x4c_8 & 0xf8;
    }
    return;
}

void sub_140806ac0(struct s_140806ac0_0 *a1, struct s_140806ac0_1 *a2)
{
    uint64_t v1;
    struct s_140806ac0_32 *v2;
    uint128_t v3, v7, v8, v9, v10;
    uint32_t v4, v5, v6;

    if (__builtin_expect(!!((a1->f0x98_8 & 2) != 0), 0)) {
        a2->f0x4c_8 = a2->f0x4c_8 | 1;
        v1 = a1->f0x60_64;
        a2->f0x40_64 = v1;
        v2 = (struct s_140806ac0_32 *)a1->f0x18_64;
        if ((a1->f0x99_8 & 0x40) != 0) {
            v3 = a1->f0x68_32;
        } else {
            v3 = v_select32x4(insert128((uint128_t)v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + 3.1415927f), (uint128_t)v1, insert128((uint128_t)v1, as_u32(as_f32((uint32_t)v1) + 6.2831855f), 0, 32)), insert128((uint128_t)v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32));
        }
        v4 = v2->f0x54_32;
        v5 = v2->f0x58_32;
        a2->f0x40_32 = v3;
        if ((a1->f0x99_8 & 0x40) != 0) {
            v6 = a1->f0x6c_32;
        } else {
            v7 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3);
            v6 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v7))), 0, 32));
        }
        a2->f0x44_32 = v6;
        if ((a1->f0x98_8 & 1) != 0) {
            v8 = 0;
        } else {
            v8 = v4;
        }
        ((void (*)(FD_ANYARGS))sub_14548ee10)(a2, v3, v8, v5, 0,   &v9);
        a2->f0x38_32 = v9;
        ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a2 + 28, a2->f0x44_32, v4, v5, 0,   &v10);
        a2->f0x3c_32 = v10;
        a2->f0x48_32 = 0x3f800000;
    } else {
        sub_1453e9e70(a2, 0.0f);
        sub_1453e9e70((void *)a2 + 28, 0.0f);
        a2->f0x48_32 = 0;
        *(uint128_u *)&a2->f0x38_32 = 0;
        a2->f0x4c_8 = a2->f0x4c_8 & 0xf8;
    }
    return;
}

void sub_140806c20(struct s_140806c20_0 *a1, struct s_140806c20_1 *a2)
{
    uint128_t v1, v5, v13, v14, v15;
    uint8_t v2, v6, v7;
    uint32_t v3, v4, v8, v9, v12;
    float v10, v11;

    sub_140806e10(a2);
    if (__builtin_expect(!!((a2->f0x4c_8 & 1) == 0), 0)) {
        sub_1453e9e70(a2, 0.0f);
        sub_1453e9e70((void *)a2 + 28, 0.0f);
        a2->f0x4c_8 = a2->f0x4c_8 & 0xf8;
        a2->f0x48_32 = 0;
        *(uint128_u *)&a2->f0x38_32 = 0;
    } else {
        sub_140807070(a1);
        ((void (*)(FD_ANYARGS))sub_140806dd0)(a1,   &v1);
        v2 = a1->f0x99_8;
        if ((a1->f0x9a_8 & ((int8_t)v2 > -1)) != 0) {
            if (v2 > 63) {
                v3 = a1->f0x68_32;
                a2->f0x40_32 = v3;
                v4 = a1->f0x6c_32;
                v5 = v3;
                goto L_b5;
            }
            v6 = a1->f0x98_8;
        } else {
            v7 = a1->f0x98_8;
            if (((v2 | v7) & 0x40) != 0) {
                v8 = a1->f0x68_32;
                a2->f0x40_32 = v8;
                v4 = a1->f0x6c_32;
                v5 = v8;
                goto L_b5;
            }
            v6 = v7;
        }
        if ((v6 & 0x20) != 0) {
            v9 = a1->f0x68_32;
            a2->f0x40_32 = v9;
            v4 = a1->f0x6c_32;
            v5 = v9;
        } else {
            v10 = a2->f0x40_f32;
            v11 = a2->f0x44_f32;
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), (uint128_t)as_u32(v10), (uint128_t)as_u32(v10 + 6.2831855f)), (uint128_t)as_u32(v10 + -6.2831855f));
            a2->f0x40_32 = v5;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -1.5707964f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v11)), 0, 32));
        }
    L_b5:
        a2->f0x44_32 = v4;
        v12 = *(uint32_u *)(a1->f0x18_64 + 28);
        if ((a1->f0x98_8 & 1) != 0) {
            v13 = 0;
        } else {
            v13 = v1;
        }
        ((void (*)(FD_ANYARGS))sub_14548ee10)(a2, v5, v13, v12, 0,   &v14);
        a2->f0x38_32 = v14;
        ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a2 + 28, a2->f0x44_32, v1, v12, 0,   &v15);
        a2->f0x3c_32 = v15;
        a2->f0x4c_8 = a2->f0x4c_8 | 2;
        a2->f0x48_32 = 0x3f800000;
        a1->f0x98_8 = a1->f0x98_8 & 0xbf;
    }
    return;
}

void sub_140806dd0(struct s_140806dd0_0 *a1)
{
    uint64_t v1;
    struct s_140806dd0_32 *v2;

    v1 = sub_144fca250(sub_145073c10());
    v2 = (struct s_140806dd0_32 *)a1->f0x18_64;
    if (v1 == 0) {
        if (v2->f0x7c_8 != 0) {
            return;
        }
    }
    return;
}

void sub_140806e10(struct s_140806e10_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;
    struct s_140806f50_0 *v5;
    struct s_140806e10_33 *v6;
    float v7;
    uint128_t v8;

    v1 = sub_140d9b440(sub_145073c10());
    if (sub_145073c10() == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(sub_145073c10() + 568);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1f13c983)   != 0 ? (uint64_t)v3 : 0;
        }
    }
    v4 = a1->f0x4c_8;
    if (__builtin_expect(!!((v1 | v2) == 0), 0)) {
        a1->f0x4c_8 = v4 & 0xfe;
    } else {
        a1->f0x4c_8 = v4 | 1;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (v1 == 0) {
                return;
            }
            v5 = (struct s_140806f50_0 *)(v1 + 408);
        } else {
            v5 = (struct s_140806f50_0 *)(v2 + 408);
        }
        v6 = (struct s_140806e10_33 *)sub_140806f50(v5);
        v7 = v6->f0x18_f32;
        a1->f0x40_32 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f) & (uint32_t)as_u128(atan2f(*(uint128_u *)((void *)v6 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), v6->f0x14_32));
        if (!(v7 > -1.0f)) {
            v8 = 0xbfc90fdb;
        } else if (!(1.0f > v7)) {
            v8 = 0x3fc90fdb;
        } else {
            v8 = asinf(v7);
        }
        a1->f0x44_32 = v8;
    }
    return;
}

void *sub_140806f50(struct s_140806f50_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x3df70b02) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = v8 + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x3df70b02) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = v8 + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = v4 + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x3df70b02) {
            return *(ptr_u *)v4;
        }
        v4 = v4 + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

__regs_t sub_140807070(struct s_140807070_0 *a1)
{
    uint64_t v1, v18, v22;
    uint128_t v2, v4, v10, v12, v20, v21;
    uint8_t v3;
    struct s_144a25f50_0 *v5;
    float v6, v7, v8, v9, v11, v13, v14;
    uint32_t v15;
    void *v16, *v17;
    struct s_1408072b0_0 *v19;
    uint8_t local_78[16];

    v1 = ((int8_t (*)(FD_ANYARGS))sub_140807300)(a1,   &v2);
    v3 = a1->f0x98_8;
    if ((int8_t)v3 <= -1) {
        if ((int8_t)a1->f0x99_8 < 0) {
            v4 = a1->f0x94_32;
            v5 = (struct s_144a25f50_0 *)a1->f0x18_64;
            v2 = sub_144a25f50(v5, v4);
            if (!(as_f32((uint32_t)v2) > 1e-6f)) goto L_b5;
            v6 = a1->f0x90_f32;
            if (__builtin_expect(!!((a1->f0x9a_8 & 1) == 0), 0)) {
                v7 = a1->f0x84_f32;
            } else {
                a1->f0x84_f32 = v6;
                v7 = v6;
            }
            v8 = v6 - v7;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v8, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), (uint128_t)as_u32(v8), v12), v12));
            v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
            v2 = sub_144a25f50(v5, v4);
            if (v14 > as_f32((uint32_t)v2)) {
                sub_140807290(a1);
                goto L_b5;
            }
            goto L_b5;
        }
    }
    if (((uint8_t)v1 | (v3 > 63)) == 0) {
        v15 = a1->f0x90_32;
        a1->f0x84_32 = v15;
        v2 = v15;
        sub_140807290(a1);
    }
L_b5:
    if (sub_145073c10() != 0) {
        v16 = *(ptr_u *)(sub_145073c10() + 568);
        if (v16 != NULL) {
            v17 = v16 + 408;
            v18 = ((int32_t (*)(FD_ANYARGS))sub_1453d4780)(v17,   &v2);
            if ((uint8_t)v18 != 0) {
                v19 = (struct s_1408072b0_0 *)sub_145162240(v17);
                sub_1408072b0(v19, local_78, &local_78[4]);
                v20 = *(uint128_t *)local_78;
                v21 = v_fmul32x4(v20, v20);
                v2 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v22 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) >= 0.0025000002f);
                if ((uint8_t)v22 != 0 || (int8_t)a1->f0x99_8 >= 0) {
                    return __tailcall(sub_140807290(a1));
                }
                return __regs(  v22,   v2);
            }
        }
    }
    v22 = 0;
    if ((uint8_t)v22 != 0 || (int8_t)a1->f0x99_8 >= 0) {
        return __tailcall(sub_140807290(a1));
    }
    return __regs(  v22,   v2);
}

void sub_140807290(struct s_140807290_0 *a1)
{
    a1->f0x98_8 = a1->f0x98_8 & 0x5f;
    a1->f0x99_8 = a1->f0x99_8 & 0xf7;
    a1->f0x94_32 = 0xbf800000;
    return;
}

void sub_1408072b0(struct s_1408072b0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3;

    v1 = a1->f0x14_f32;
    *(uint32_u *)a2 = a1->f0xa70_32;
    v2 = a1->f0x1c20_f32;
    v3 = v1 + a1->f0xa74_f32;
    *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x1c24_f32, v3)))) - v1;
    return;
}

int8_t sub_140807300(struct s_140807300_0 *a1)
{
    void *v1;
    struct s_140807300_33 *v2;

    if (sub_145073c10() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0), 0)) {
            v2 = (struct s_140807300_33 *)sub_144eb9b00();
            if ((v2->f0x24_8 & 0x12) != 0) {
                a1->f0x98_8 = a1->f0x98_8 | 0x20;
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140807350(struct s_140807350_0 *a1, struct s_140807350_1 *a2)
{
    void *v1, *v5, *v7, *v11, *v22, *v38, *v39, *v53, *v56;
    uint64_t v2, v3, v6, v10, v13, v17, v18, v54;
    uint8_t v4, v12, v14, v16, v19, v20, v21, v36, v37, v40, v55;
    struct s_140807350_32 *v8, *v9, *v15, *v25, *v41;
    uint8_t v23;
    uint128_t v24, v30, v32, v35, v46, v47, v48, v50, v51, v52, v57;
    float v26, v27, v28, v29, v31, v33, v34, v45;
    uint32_t v42, v43, v49;
    struct s_140807350_34 *v44;
    uint64_t local_a0;

    v1 = (void *)sub_144e76200();
    v2 = VCALL(v1, 2)(v1);
    v3 = sub_144fa7490();
    v4 = (uint8_t)v3 | (uint8_t)v2;
    v5 = (void *)sub_144e76200();
    v6 = VCALL(v5, 17)(v5, 0);
    v7 = (void *)sub_144e76200();
    v8 = (struct s_140807350_32 *)VCALL(v7, 5)(v7);
    if (v4 != 1) {
        v9 = v8;
        v10 = ((uint64_t)v9 & 0xffffffffffffff00) | a1->f0x98_8;
        v11 = (void *)a1 + 152;
        v12 = 0;
        v13 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 0xeb);
        v14 = 0;
    } else {
        v15 = (struct s_140807350_32 *)a1->f0x18_64;
        if (v15->f0x84_8 != 0) {
            v16 = a1->f0x98_8;
            v17 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
            if (((uint8_t)v6 | (uint8_t)(uint64_t)v8) == 1) {
                v11 = (void *)a1 + 152;
                v12 = 0;
                v13 = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 0xeb);
                v14 = 0;
            } else {
                v12 = (v16 & 8) == 0;
                v13 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((v16 & 0xeb) | 4);
                v14 = 16;
                v11 = (void *)a1 + 152;
            }
        } else {
            v18 = ((uint64_t)v15 & 0xffffffffffffff00) | a1->f0x98_8;
            v11 = (void *)a1 + 152;
            v12 = 0;
            v13 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 0xeb);
            v14 = 0;
        }
    }
    v19 = v12 << 4;
    v20 = a1->f0x99_8;
    a1->f0x98_8 = v19 | (uint8_t)v13;
    v21 = (v20 & 0xcf) | ((v19 | v20) & v14);
    a1->f0x99_8 = v21;
    if (__builtin_expect(!!(((uint8_t)v13 & 4) != 0), 0)) {
        v22 = (void *)sub_144e76200();
        v13 = VCALL(v22, 15)(v22);
        if (v13 != a1->f0x50_64) {
            a1->f0x99_8 = a1->f0x99_8 | 0x10;
            a1->f0x98_8 = a1->f0x98_8 | 0x10;
        }
        v23 = a1->f0x99_8;
    } else {
        v23 = v21;
    }
    if ((v23 & 0x10) != 0) {
        if (v23 < 0) {
            v24 = a1->f0x94_32;
            v25 = (struct s_140807350_32 *)a1->f0x18_64;
            local_a0 = (uint64_t)v25;
            if (as_f32((uint32_t)sub_144a25f50(v25, v24)) > 1e-6f) {
                v26 = a1->f0x90_f32;
                if ((a1->f0x98_8 & 0x10) != 0) {
                    a1->f0x80_f32 = v26;
                    v27 = v26;
                } else {
                    v27 = a1->f0x80_f32;
                }
                v28 = v26 - v27;
                v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v30 = fmodf(v29 + v28, 6.2831855f);
                v31 = as_f32((uint32_t)v30) - v29;
                v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v28), (uint128_t)as_u32(v28), v32), v32));
                v34 = f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33);
                v35 = sub_144a25f50(v25, v24);
                v36 = 239;
                if (v34 > as_f32((uint32_t)v35)) {
                    a1->f0x99_8 = v23 & v36;
                }
            }
        } else {
            v37 = 111;
            a1->f0x99_8 = v23 & v37;
        }
    }
    *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfe) | v12;
    v38 = (void *)sub_144e76200();
    v39 = (void *)VCALL(v38, 15)(v38);
    if (((v4 ^ 1) | (v39 != NULL)) == 0) {
        v39 = *(ptr_u *)(sub_145073c10() + 568);
        v40 = (v39 != NULL) << 1;
    } else {
        v40 = 0;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v8 | (uint8_t)v6 | (v39 == NULL)) == 0), 0)) {
        a2->f0x4c_8 = a2->f0x4c_8 | 1;
        v41 = (struct s_140807350_32 *)a1->f0x18_64;
        v42 = v41->f0x24_32;
        v43 = v41->f0x28_32;
        v44 = (struct s_140807350_34 *)VCALL(v39, 6)(v39);
        v45 = v44->f0x8_f32;
        v46 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) + -1.0f) & as_u128(atan2f((uint128_t)v44->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v44->f0x4_32));
        a2->f0x40_32 = v46;
        if (!(v45 > -1.0f)) {
            v47 = 0xbfc90fdb;
        } else if (!(1.0f > v45)) {
            v47 = 0x3fc90fdb;
        } else {
            v47 = asinf(v45);
        }
        a2->f0x44_32 = v47;
        if (__builtin_expect(!!((a1->f0x99_8 & 0x50) == 0), 0)) {
            v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46) + 3.1415927f), v46, insert128(v46, as_u32(as_f32((uint32_t)v46) + 6.2831855f), 0, 32)), insert128(v46, as_u32(as_f32((uint32_t)v46) + -6.2831855f), 0, 32));
        } else {
            v48 = a1->f0x68_32;
        }
        a2->f0x40_32 = v48;
        if ((a1->f0x99_8 & 0x50) == 0) {
            v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v47))), 0, 32));
        } else {
            v49 = a1->f0x6c_32;
        }
        a2->f0x44_32 = v49;
        if ((*(uint8_t *)v11 & 1) != 0) {
            v50 = 0;
        } else {
            v50 = v42;
        }
        ((void (*)(FD_ANYARGS))sub_14548ee10)(a2, v48, v50, v43, 0,   &v51);
        a2->f0x38_32 = v51;
        ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a2 + 28, a2->f0x44_32, v42, v43, 0,   &v52);
        a2->f0x3c_32 = v52;
        a2->f0x4c_8 = (a2->f0x4c_8 & 0xfd) | v40;
        v53 = (void *)sub_144e76200();
        v54 = VCALL(v53, 32)(v53);
        v55 = (a2->f0x4c_8 & 0xfb) | ((uint8_t)v54 << 2);
        a2->f0x4c_8 = v55;
        v56 = (void *)((void * (*)(FD_ANYARGS))sub_144e76200)(v55);
        v39 = (void *)VCALL(v56, 33)(v56,   &v57);
        a2->f0x48_32 = v57;
    } else {
        sub_1453e9e70(a2, 0.0f);
        sub_1453e9e70((void *)a2 + 28, 0.0f);
        a2->f0x48_32 = 0;
        *(uint128_u *)&a2->f0x38_32 = 0;
        a2->f0x4c_8 = a2->f0x4c_8 & 0xf8;
    }
    return (uint64_t)v39;
}
