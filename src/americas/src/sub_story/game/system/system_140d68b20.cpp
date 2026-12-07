#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d68b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/system/system_140b62c00.h"
#include "americas/src/sub_story/game/system/system_140d69510.h"
#include "americas/src/sub_story/game/system/system_140f24540.h"
#include "americas/src/sub_story/game/system/system_140f24870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

uint64_t class_1465cf120::vf13(uint8_t a2)
{
    struct s_140d68b20_32 *v1;
    struct s_140d68b20_33 *v2;
    struct s_140d68b20_34 *v3;
    uint32_t v4;
    struct s_14017c310_0 *v5;
    uint32_t local_3c;

    v1 = (struct s_140d68b20_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140d68b20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140d68b20_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    if (a2 == 0) {
        sub_140f24540(this, v1, ((struct s_1404ea0d0_0 *)(v3)), 0);
        v1 = (struct s_140d68b20_32 *)sub_140f24870(this, v3, this->f0xcd_8, 0);
        this->f0xcd_8 = 0;
    } else if (this->f0xa0_64 == 0) {
        v1 = (struct s_140d68b20_32 *)v2;
    } else {
        v4 = v3->f0x190_32;
        this->f0xc0_32 = (uint32_t)sub_140d69510(this, ((struct s_140040580_32 *)(this->f0xb0_64)), ((struct s_1401ec2b0_34 *)(this->f0xa8_64)), v3->f0x39c_32, v3->f0x3a0_32, v4, this->f0xc8_8, ((uint64_t)(((char *)((void *)this)) + 200)), 1);
        sub_140d68c70(this, ((struct s_140b63250_36 *)(v3)), v3, v4);
        v1 = (struct s_140d68b20_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v5 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
            local_3c = v3->f0x3d0_32;
            v1 = (struct s_140d68b20_32 *)sub_14017c310(v5, 0xb866456e, &local_3c, 2);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_140d68c70(struct class_1465cf120 *a1, struct s_140d68c70_1 *a2, struct s_140d68c70_2 *a3, float a4)
{
    uint32_t v1;
    float v2, v3, v5, v10, v11, v13;
    uint128_t v4, v7, v9, v12, v14;
    void *v6, *v15, *v16, *v17;
    uint64_t v8;
    uint8_t v18;

    v1 = a3->f0x3bc_32;
    v2 = a3->f0x39c_f32 - a4;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = (void *)a1->f0xa0_64;
    v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v6)) + 17) & 4) >> 2);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140d68ea0)(a1, sub_1401ec910(v7, a1->f0xc8_8, v8), v1, ((char *)((void *)a1)) + 201,   &v9);
    a3->f0x3bc_32 = v9;
    v10 = a4 - a1->f0xc4_f32;
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    ((void (*)(FD_ANYARGS))sub_140d691d0)(a1, v9, v1, a3->f0x3c0_32, (uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)),   &v14);
    a3->f0x3c0_32 = v14;
    v15 = (void *)a1->f0xa0_64;
    if (v15 == NULL || (*(uint8_t *)(((char *)(v15)) + 16) & 1) == 0) {
        v16 = (void *)a1->f0xa8_64;
        if (v16 == NULL) {
            v17 = ((char *)((void *)a3)) + 956;
        } else {
            v17 = (uint8_t)sub_145272f60(((char *)(v16)) + 24, 0, 13) == 0 ? ((char *)((void *)a3)) + 956 : ((char *)((void *)a3)) + 960;
        }
    } else {
        v17 = ((char *)((void *)a3)) + 960;
    }
    a3->f0x3d0_32 = *(uint32_u *)v17;
    a3->f0x3c8_32 = a1->f0x88_32;
    a3->f0x3c4_32 = a1->f0x78_32;
    a3->f0x3cc_32 = a1->f0xc0_32;
    v18 = a1->f0xc8_8;
    a3->f0x484_8 = v18;
    a2->f0x526_8 = v18;
    a1->f0xc4_f32 = a4;
    return v18;
}

uint128_t sub_140d68ea0(struct class_1465cf120 *a1, uint128_t a2, float a3, void *a4)
{
    struct s_140d68ea0_32 *v1;
    float v2, v4, v12, v13, v15, v18, v19, v21;
    uint128_t v3, v5, v11, v14, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v6, v7;
    struct s_140d68ea0_35 *v8;
    struct s_140d68ea0_36 *v9;
    bool v10, v16;
    uint8_t local_a9[1];

    *(uint8_t *)a4 = 0;
    v1 = (struct s_140d68ea0_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = 0.017453292f * v1->f0x10_f32;
    v3 = insert128(0x3c8efa35, as_u32(v2), 0, 32);
    v4 = 0.017453292f * v1->f0x14_f32;
    v5 = insert128(0x3c8efa35, as_u32(v4), 0, 32);
    v6 = *(uint32_u *)(a1->f0xa0_64 + 16);
    if (a1->f0xcf_8 == 1) {
        if ((v6 & 0x80) != 0) {
            v7 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v8 = (struct s_140d68ea0_35 *)sub_144d9f7c0(v7);
            if (v8 != NULL) {
                v9 = (struct s_140d68ea0_36 *)v8->f0x1eb0_64;
                if (v9 != NULL) {
                    a2 = sub_140d69510(a1, ((struct s_140040580_32 *)(a1->f0xb0_64)), v1, v9->f0x39c_32, v9->f0x3a0_32, v9->f0x190_32, a1->f0xc8_8, ((uint64_t)(local_a9)), 1);
                }
            }
        }
    }
    if (((uint8_t)v6 & 4) != 0) {
        a2 = insert128(0x3c8efa35, as_u32(f32_fma(v4 - v2, 0.5f, v2)), 0, 32);
    } else {
        if (((uint8_t)v6 & 2) == 0) {
            return a2;
        }
        if (!(v2 > as_f32((uint32_t)a2)) && !(as_f32((uint32_t)a2) >= v4)) {
            return a2;
        }
        if (((uint8_t)v6 & 8) != 0) {
            v10 = f32_unordered(v2, a3);
            if (f32_lessgreater(v2, a3) || v10) {
                v11 = v3;
            } else {
                v12 = v2 + -0.17453292f;
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v14 = fmodf(v13 + v12, 6.2831855f);
                v15 = as_f32((uint32_t)v14) - v13;
                v11 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            }
            v16 = f32_unordered(v4, a3);
            if (f32_lessgreater(v4, a3) || v16) {
                v17 = v5;
            } else {
                v18 = v4 + 0.17453292f;
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v20 = fmodf(v19 + v18, 6.2831855f);
                v21 = as_f32((uint32_t)v20) - v19;
                v17 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
            }
            v22 = (uint32_t)a2;
            v23 = v_fsub32x4(v_shuffle32x4(v11, v17, 0, 4, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v24 = v_select32x4(v_fcmp_ole32x4(0, v23), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v25 = v_fadd32x4(v24, v23);
            v26 = fmodf(v25, 6.2831855f);
            v27 = v_fsub32x4(v_shuffle32x4(v26, as_u128(fmodf(v_shuffle32x4(v25, v25, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v24);
            v28 = v_select32x4(v_fcmp_ole32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v27);
            v29 = v_fmax_x86_32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
            a2 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))), 0, 32), v3, v5);
        } else {
            a2 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)a2)), 0, 32), v5, v3);
        }
        *(uint8_t *)a4 = 1;
    }
    return a2;
}

void sub_140d691d0(struct class_1465cf120 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v8, v9, v13, v17, v19, v20, v21, v22, v23, v24, v27;
    bool v3;
    uint128_t v7, v10, v15, v16, v18, v25, v26;
    uint32_t v11;
    uint64_t v12, v14;
    void *v28;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a2) - as_f32((uint32_t)a3);
    v3 = f32_lessgreater(as_f32((uint32_t)a3), 3.4028235e38f);
    if ((v3 || f32_unordered(as_f32((uint32_t)a3), 3.4028235e38f)) && (v4 = v2 + v1, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 0.3926991f)) {
        a1->f0x88_32 = 0;
        a1->f0x78_f32 = a4 - as_f32((uint32_t)a2);
        a1->f0x7c_32 = 0;
    }
    if (v3 || f32_unordered(as_f32((uint32_t)a3), 3.4028235e38f)) {
        v5 = a1->f0x78_f32;
        v6 = a1->f0x88_f32;
        v7 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v5 - v6;
        v9 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        v10 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v7), v5)), v9) * 0.001f >= f32_max_x86(as_f32((uint32_t)v10), v8))) {
            v11 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v12 = sub_144da28f0(v11);
            v13 = a1->f0x7c_f32;
            v14 = (uint8_t)v12 != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14abbef40;
            if (v13 != 0.0f) {
                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, a3) ^ (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v13), 0)) & 1) != 0) {
                    v15 = (uint128_t)as_u32(v5);
                } else {
                    v15 = (uint128_t)as_u32(v5 - v2);
                }
                v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) - v6), 0, 32);
                v7 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                v10 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v16 = (uint128_t)as_u32(v8);
                v15 = (uint128_t)as_u32(v5);
            }
            v17 = *(float_u *)(v14 + 12);
            if (f32_max_x86(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), v7, v15))), v9) * 1e-6f >= as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), v10, v16)) && 1e-6f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                a1->f0x78_f32 = v6;
                v18 = (uint128_t)as_u32(v6);
            } else {
                v19 = a1->f0x80_f32;
                if (1e-6f > v19) {
                    a1->f0x78_f32 = v6;
                    a1->f0x7c_32 = 0;
                    v18 = (uint128_t)as_u32(v6);
                } else {
                    v20 = f32_fma(v17 * (v19 + v19), a1->f0x84_f32, 1.0f);
                    v21 = v19 * v19 * v17;
                    v22 = v21 * v17;
                    v23 = 1.0f / (v20 + v22);
                    v24 = v23 * f32_fma(as_f32((uint32_t)v15), v20, f32_fma(v6, v22, v13 * v17));
                    a1->f0x78_f32 = v24;
                    a1->f0x7c_f32 = v23 * f32_fma(v21, v6 - as_f32((uint32_t)v15), v13);
                    v18 = insert128(0x3f800000, as_u32(v24), 0, 32);
                }
            }
            v25 = v_shuffle32x4((uint128_t)as_u32(v13), v18, 0, 4, 2, 3);
            v26 = v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v25, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v26), v27) || f32_unordered(as_f32((uint32_t)v26), v27)) {
                return;
            }
            a1->f0x88_32 = 0;
            a1->f0x78_32 = 0;
            v28 = ((char *)((void *)a1)) + 124;
            *(uint32_u *)v28 = 0;
            return;
        }
    }
    a1->f0x88_32 = 0;
    a1->f0x78_32 = 0;
    v28 = ((char *)((void *)a1)) + 124;
    *(uint32_u *)v28 = 0;
    return;
}
