#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e29c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2a60.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/physics/physics_144ec7640.h"
#include "americas/src/sub_story/game/network/network_145207690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_1452d7740(struct s_1452d7740_0 *a1, uint128_t a2)
{
    struct s_1452d7740_32 *v1, *v27, *v28;
    uint32_t v2, v5, v13, v15, v23;
    void *v3, *v9, *v19;
    uint128_t v4, v6, v12, v14, v16, v22, v26;
    uint64_t v7, v8, v10, v17, v18, v20;
    float v11, v21, v24, v25;
    uint8_t local_58[48];

    v1 = (struct s_1452d7740_32 *)a1->f0x10_64;
    v2 = v1->f0x109c_32;
    v3 = ((char *)((void *)v1)) + 1744;
    if (v2 != -1) {
        v4 = *(uint32_u *)(((char *)(v3)) + (uint64_t)v2 * 112 + 4);
    } else {
        *(uint64_u *)&local_58[40] = 0;
        v5 = v1->f0x6c4_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 0;
        } else {
            v7 = (uint64_t)v5 * 112;
            v8 = 0;
            do {
                v9 = ((char *)((void *)v1)) + v8;
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v9)) + 1780) == 0), 0)) {
                    v10 = (uint64_t)local_58 + ((int64_t)*(int32_u *)(((char *)(v9)) + 1784) << 2) + 40;
                    *(float_u *)v10 = *(float_u *)v10 + *(float_u *)(((char *)(v9)) + 1748);
                }
                v8 = v8 + 112;
            } while (v7 != v8);
            v6 = *(uint64_u *)&local_58[40];
        }
        v11 = v1->f0x1078_f32;
        v12 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32), 0, 4, 2, 3), v6);
        v4 = insert128(0x40000000, as_u32(2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0, 32);
    }
    v1->f0x107c_32 = v4;
    v13 = v1->f0x10d0_32;
    if (v13 != -1) {
        v14 = *(uint32_u *)(((char *)(v3)) + (uint64_t)v13 * 112 + 4);
    } else {
        *(uint64_u *)&local_58[40] = 0;
        v15 = v1->f0x6c4_32;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v17 = (uint64_t)v15 * 112;
            v18 = 0;
            do {
                v19 = ((char *)((void *)v1)) + v18;
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v19)) + 1780) == 1), 0)) {
                    v20 = (uint64_t)local_58 + ((int64_t)*(int32_u *)(((char *)(v19)) + 1784) << 2) + 40;
                    *(float_u *)v20 = *(float_u *)v20 + *(float_u *)(((char *)(v19)) + 1748);
                }
                v18 = v18 + 112;
            } while (v17 != v18);
            v16 = *(uint64_u *)&local_58[40];
        }
        v21 = v1->f0x10ac_f32;
        v22 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v21), insert128(0x3f800000, as_u32(1.0f - v21), 0, 32), 0, 4, 2, 3), v16);
        v14 = insert128(0x40000000, as_u32(2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))), 0, 32);
    }
    v1->f0x10b0_32 = v14;
    v23 = v1->f0x1104_32;
    if (__builtin_expect(!!(v23 != -1), 0)) {
        v24 = *(float_u *)(((char *)(v3)) + (uint64_t)v23 * 112 + 4);
    } else {
        v25 = v1->f0x10e0_f32;
        v26 = v_fdiv32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v25), 0, 32), (uint128_t)as_u32(v25), 0, 4, 2, 3), v_shuffle32x4(v14, v4, 0, 4, 2, 3));
        v24 = 2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    }
    v1->f0x10e4_f32 = v24;
    sub_144ec7420(a1, a2);
    if (__builtin_expect(!!(v1->f0x10a2_8 == 1), 0)) {
        if (__builtin_expect(!!(v1->f0x109c_32 != -1 || v1->f0x1104_32 != -1), 0)) {
            sub_1404e2a60(a1, 0);
        } else {
            sub_1452d7bb0(a1, 0, a2);
        }
    } else {
        v1->f0x1098_32 = 0;
        v1->f0x1070_64 = 0;
        *(uint128_u *)&v1->f0x1080_64 = 0;
    }
    if (v1->f0x10d6_8 != 1) {
        v1->f0x10cc_32 = 0;
        v1->f0x10a4_64 = 0;
        *(uint128_u *)&v1->f0x10b4_64 = 0;
    } else if (v1->f0x10d0_32 != -1 || v1->f0x1104_32 != -1) {
        sub_1404e2a60(a1, 1);
    } else {
        sub_1452d7bb0(a1, 1, a2);
    }
    if (__builtin_expect(!!(v1->f0x110a_8 == 1), 0)) {
        if (v1->f0x1104_32 == -1) {
            v27 = (struct s_1452d7740_32 *)a1->f0x10_64;
            v1->f0x10e8_32 = v27->f0x1098_32;
            v1->f0x10ec_32 = v27->f0x10cc_32;
        }
        if (v1->f0x1108_8 != 1) {
            sub_1452d8430(a1, a2);
        } else {
            sub_1404e29c0(a1, a2);
        }
    } else {
        v1->f0x1100_32 = 0;
        v1->f0x10d8_64 = 0;
        *(uint128_u *)&v1->f0x10e8_32 = 0;
    }
    sub_1452d7ad0(((struct s_14026f7a0_33 *)(a1->f0x10_64)));
    v28 = (struct s_1452d7740_32 *)a1->f0x10_64;
    v28->f0x1080_64 = 0;
    v28->f0x10b4_64 = 0;
    v28->f0x10e8_64 = 0;
    return;
}

void sub_1452d7ad0(struct s_1452d7ad0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v13;
    uint64_t v2, v3, v5, v7, v14;
    int32_t v4, v10;
    void *v6, *v8, *v9, *v11;
    float v12;
    uint64_t local_8;

    local_8 = rax;
    local_8 = 0;
    v1 = a1->f0x6c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 1780);
        if (v4 != -1 && v4 != 2) {
            v5 = (uint64_t)&local_8 + ((int64_t)v4 << 2);
            *(float_u *)v5 = 1.0f + *(float_u *)v5;
        }
        v3 = v3 + 112;
    } while (v2 != v3);
    v6 = ((char *)((void *)a1)) + 4208;
    v7 = 0;
    do {
        v8 = ((char *)((void *)a1)) + v7;
        v9 = ((char *)(v8)) + 1792;
        *(uint32_u *)v9 = 0;
        v10 = *(uint32_u *)(((char *)(v8)) + 1780);
        if (v10 == -1 || v10 == 2) goto continue_b13;
        v11 = ((char *)(v6)) + (int64_t)v10 * 52;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 50) != 1), 0)) {
            v12 = 0.0f;
        } else {
            v13 = *(uint32_u *)(((char *)(v11)) + ((int64_t)*(int32_u *)(((char *)(v8)) + 1784) << 2) + 24);
            *(uint32_u *)v9 = v13;
            v12 = as_f32(v13);
        }
        if (a1->f0x110a_8 == 1) {
            v14 = (int64_t)v10 << 2;
            *(float_u *)v9 = v12 + *(float_u *)(((char *)((void *)a1)) + v14 + 4336) / *(float_u *)(((char *)((void *)&local_8)) + v14);
        }
    continue_b13:
        v7 = v7 + 112;
    } while (v2 != v7);
    return;
}

int32_t sub_1452d7bb0(struct s_1452d7bb0_0 *a1, uint32_t a2, float a3)
{
    struct s_1452d7bb0_32 *v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v10, v11, v13, v14, v16;
    float v8, v12, v15;
    uint128_t v9;
    uint8_t local_b8[56];
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = (struct s_1452d7bb0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + (uint64_t)a2 * 52;
    v3 = ((char *)(v2)) + 4208;
    local_70 = 0;
    *(uint64_u *)&local_80[8] = 0;
    *(uint64_u *)local_80 = 0;
    if (v1->f0x6c4_32 == 0) {
        v4 = 0;
    } else {
        v5 = 1784;
        v6 = 0;
        do {
            v7 = ((char *)((void *)v1)) + v5;
            if (*(uint32_u *)(((char *)(v7)) - 4) == a2) {
                v8 = *(float_u *)(((char *)(v7)) - 36);
                sub_144ec7640(((struct s_1402c61c0_0 *)(v1->f0x2a8_64)),   ((uint128_t)(&v9)));
                v10 = (uint64_t)local_b8 + ((int64_t)*(int32_u *)v7 << 2);
                v11 = v10 + 64;
                v12 = 1.0f + *(float_u *)v11;
                v13 = v10 + 56;
                *(float_u *)v13 = f32_fma(as_f32((uint32_t)v9), *(float_u *)(((char *)(v7)) - 32), v8) + *(float_u *)v13;
                v14 = v10 + 72;
                v15 = *(float_u *)v14 + *(float_u *)(((char *)(v7)) - 16);
                *(float_u *)v11 = v12;
                *(float_u *)v14 = v15;
                v1 = (struct s_1452d7bb0_32 *)a1->f0x10_64;
            }
            v4 = v1->f0x6c4_32;
            v6 = v6 + 1;
            v5 = v5 + 112;
        } while (v6 < v4);
        v16 = *(uint64_u *)&local_80[8];
        if (f32_lessgreater(as_f32((uint32_t)v16), 0.0f) || f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
            if (f32_lessgreater(as_f32((uint32_t)(v16 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v16 >> 32)), 0.0f)) {
                local_70 = v_fdiv32x4((uint128_t)local_70, (uint128_t)v16);
                v4 = sub_1452d7d10(a1, ((struct s_1452d7d10_1 *)(v3)), a2, ((struct s_140008a30_3 *)(&local_70)), ((uint64_t)(local_80)), a3);
                return v4;
            }
        }
    }
    *(uint64_u *)(((char *)(v2)) + 4232) = 0;
    *(uint32_u *)(((char *)(v2)) + 4248) = 0;
    return v4;
}

int8_t sub_1452d7d10(struct s_1452d81c0_0 *a1, struct s_1452d7d10_1 *a2, uint32_t a3, struct s_1452d7d10_3 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint64_t v2, v20;
    float v3, v5, v6, v8, v10, v16, v18, v26, v27, v28, v31, v34, v36, v41, v42, v45, v49;
    uint8_t v4, v15, v52;
    uint128_t v7, v9, v11, v12, v13, v14, v17, v19, v21, v22, v23, v24, v25, v29, v30, v32, v33, v35,
        v37, v38, v39, v40, v43, v44, v46, v48, v50, v51;
    bool v47;
    uint32_t local_9c;

    local_9c = 0;
    v1 = (void *)a5;
    if (__builtin_expect(!!(a2->f0x30_8 != 0 || a2->f0x33_8 == 1), 0)) {
        local_9c = 0x7f7fffff;
    } else {
        sub_1452d81c0(a1, a2->f0x0_32, a3, &local_9c);
    }
    v2 = *(uint64_u *)v1;
    v3 = as_f32(a6);
    v4 = a2->f0x33_8;
    v5 = 1.0f / as_f32((uint32_t)(v2 >> 32)) + 1.0f / as_f32((uint32_t)v2);
    v6 = a4->f0x4_f32;
    if (v4 == 1) {
        v7 = (uint128_t)as_u32(v6 - (a2->f0x24_f32 + a4->f0x0_f32) + a2->f0x20_f32);
    } else {
        v7 = (uint128_t)as_u32(v6 - a4->f0x0_f32);
    }
    v8 = as_f32((uint32_t)v7) / (v5 * v3);
    v9 = insert128(v7, as_u32(v8), 0, 32);
    v10 = as_f32(local_9c);
    v11 = (uint32_t)~(int32_t)-(int32_t)(0.0f == v8) & 0x3f800000;
    v12 = (uint128_t)as_u32(f32_min_x86(v10, as_f32(as_u32(v8) & 0x7fffffff)));
    v13 = v_fdiv32x4((uint128_t)v2, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 0, 6, 7));
    v14 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    v15 = movemask64x2(v_shuffle32x4(v14, v14, 0, 0, 5, 5));
    if (__builtin_expect(!!((v15 & 1) != 0), 1)) {
        v16 = 1.0f;
    } else {
        v16 = as_f32((uint32_t)v13);
    }
    v17 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(0, v9, 4, 1, 2, 3), v_shuffle32x4(v9, v9, -1, 4, -1, -1)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    if ((v15 & 2) != 0) {
        v18 = 1.0f;
    } else {
        v18 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    }
    v19 = as_u32(v10) & 0x7fffffff;
    v20 = a2->f0x10_64;
    v21 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fsub32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v21);
    v23 = (uint128_t)v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fmul32x4(v_fmax_x86_32x4(0, v_fsub32x4(v23, v_fcmp_uge32x4(v22, 0) & (v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), v_select32x4(v_fcmp_olt32x4((uint128_t)v20, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4((uint128_t)v20, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (a2->f0x31_8 != 0) {
        v25 = 0;
    } else {
        v26 = a2->f0x8_f32;
        v27 = 1.0f - v26;
        v28 = v27 * v16 / v26;
        if (as_f32(as_u32(as_f32((uint32_t)(v20 >> 32)) * v28) & 0x7fffffff) > as_f32((uint32_t)v23)) {
            v29 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            v30 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v28), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = as_f32((uint32_t)v30) - as_f32((uint32_t)v24 & 0x7fffffff);
            v32 = insert128(v30, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v33 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < as_f32((uint32_t)v32)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v32);
            v25 = v_shuffle32x4(0, insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == 0.0f), 0, 32) & 0x3f800000))), 0, 32), 4, 1, 2, 3);
        } else {
            v34 = v26 * v18 / v27;
            if (__builtin_expect(!!(!(as_f32(as_u32(as_f32((uint32_t)v20) * v34) & 0x7fffffff) > as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)))), 0)) {
                v25 = 0;
            } else {
                v35 = insert128(v24, as_u32(as_f32((uint32_t)v24) * v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3) & 0x7fffffff);
                v37 = insert128(v35, as_u32(v36), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 < as_f32((uint32_t)v37)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v37);
                v25 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) == 0.0f), 0, 32) & 0x3f800000))), 0, 32), -1, 4, -1, -1);
            }
        }
    }
    v39 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
    v40 = v_fsub32x4(v17, v25);
    v41 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
    v42 = as_f32((uint32_t)v39) - v41;
    v43 = insert128(v39, as_u32(v42), 0, 32);
    v44 = v_fmul32x4(v40, v17);
    v45 = f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v40 & 0x7fffffff));
    v46 = insert128(v21, as_u32(v45), 0, 32);
    v47 = !(v42 * as_f32((uint32_t)v39) >= 0.0f);
    if (v47 || !(as_f32((uint32_t)v44) >= 0.0f)) {
        v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v44)), v17, v40);
        a2->f0x18_f32 = f32_fma(v45, as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v25));
        if (v47) {
            v39 = v43;
        }
        a2->f0x1c_f32 = f32_fma(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)), as_f32(as_u32(v42) & 0x7fffffff)), as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32) & 0x3f800000)), v41);
        v49 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
        if ((((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(a4->f0x0_f32 - a4->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3dcccccd) | (uint32_t)v_fcmp_une32x4(v24, 0)) | v4 | (f32_lessgreater(v49, 0.0f) | f32_unordered(v49, 0.0f))) & 1) != 0) {
            return v4;
        }
    } else {
        v50 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        a2->f0x18_64 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v17, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v46, insert128(v50, as_u32(f32_min_x86(as_f32((uint32_t)v50), as_f32(as_u32(v42) & 0x7fffffff))), 0, 32), 0, 4, 2, 3), v25);
        v51 = v_fcmp_une32x4(v24, 0);
        v52 = movemask64x2(v_shuffle32x4(v51, v51, 0, 0, 5, 5));
        if ((((v52 >> 1) | (!(0.1f > as_f32(as_u32(a4->f0x0_f32 - a4->f0x4_f32) & 0x7fffffff)) | v52) | v4) & 1) != 0) {
            return v4;
        }
    }
    a2->f0x30_8 = 1;
    return v4;
}

struct s_1452d81c0_16 *sub_1452d81c0(struct s_1452d81c0_0 *a1, float a2, uint32_t a3, void *a4)
{
    struct s_1452d81c0_34 *v1;
    struct s_144ec73e0_0 *v2;
    uint128_t v3;
    bool v4;
    float v5, v6, v7, v8, v12;
    struct s_1452d81c0_16 *v9, *v10;
    struct s_1452d81c0_36 *v11;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    sub_1452d83e0(((void *)(*(uint64_u *)(a1->f0x8_64 + 56))), a3, &local_3c, &local_40, ((uint64_t)(&local_44)), ((uint64_t)(&local_48)), ((uint64_t)(&local_4c)));
    v1 = (struct s_1452d81c0_34 *)a1->f0x10_64;
    v2 = (struct s_144ec73e0_0 *)v1->f0x2a8_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v3 = sub_144ec73e0(v2);
    }
    v4 = f32_lessgreater(as_f32((uint32_t)v3), 0.0f);
    if (v4 || f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        if (__builtin_expect(!!(a2 > 0.0f), 0)) {
            v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v6 = a2 / (v5 * *(float_u *)(v1->f0x2a0_64 + 120));
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
            v8 = as_f32(local_48);
            v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
            *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
            return v9;
        }
    }
    if (!v4 && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        v7 = 0.0f;
        v8 = 0.0f;
        v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
        *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
        return v9;
    }
    v10 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v11 = (struct s_1452d81c0_36 *)v10->f0x10_64;
    v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v12 = as_f32(as_u32(a2) ^ 0x80000000) / (v5 * *(float_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_1492e3158) + 28));
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    v8 = as_f32(local_4c);
    v1 = (struct s_1452d81c0_34 *)a1->f0x10_64;
    v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
    *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
    return v9;
}

void sub_1452d83e0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = ((char *)(a1)) + (uint64_t)a2 * 24;
    *(float_u *)a3 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 108));
    *(float_u *)a4 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 112));
    *(float_u *)v3 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 116));
    *(float_u *)v2 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 120));
    *(float_u *)v1 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 124));
    return;
}

void sub_1452d8430(struct s_1452d8430_0 *a1, float a2)
{
    struct s_1452d8430_32 *v1, *v3;
    float v2, v8, v12, v15, v16;
    uint128_t v4, v9;
    uint64_t v5, v6, v10, v11, v13, v14;
    void *v7;
    uint8_t local_a8[56];
    uint8_t local_70[16];
    uint64_t local_60;

    v1 = (struct s_1452d8430_32 *)a1->f0x10_64;
    v2 = v1->f0x10e0_f32;
    if (v2 != 1.0f) {
        if (v2 != 0.0f) {
            local_60 = 0;
            *(uint64_u *)&local_70[8] = 0;
            *(uint64_u *)local_70 = 0;
            if (v1->f0x6c4_32 == 0) {
                v3 = v1;
                v4 = 0;
            } else {
                v3 = v1;
                v5 = 1780;
                v6 = 0;
                do {
                    v7 = ((char *)((void *)v3)) + v5;
                    if (*(uint32_u *)v7 != -1) {
                        v8 = *(float_u *)(((char *)(v7)) - 32);
                        sub_144ec7640(((struct s_1402c61c0_0 *)(v3->f0x2a8_64)),   ((uint128_t)(&v9)));
                        v10 = (uint64_t)local_a8 + ((int64_t)*(int32_u *)v7 << 2);
                        v11 = v10 + 64;
                        v12 = 1.0f + *(float_u *)v11;
                        v13 = v10 + 56;
                        *(float_u *)v13 = f32_fma(as_f32((uint32_t)v9), *(float_u *)(((char *)(v7)) - 28), v8) + *(float_u *)v13;
                        v14 = v10 + 72;
                        v15 = *(float_u *)v14 + *(float_u *)(((char *)(v7)) - 12);
                        *(float_u *)v11 = v12;
                        *(float_u *)v14 = v15;
                        v3 = (struct s_1452d8430_32 *)a1->f0x10_64;
                    }
                    v6 = v6 + 1;
                    v5 = v5 + 112;
                } while (v6 < v3->f0x6c4_32);
                v4 = *(uint64_u *)&local_70[8];
            }
            *(uint32_u *)local_70 = (uint32_t)sub_1452078e0(0, v3);
            *(uint32_u *)&local_70[4] = (uint32_t)sub_1452078e0(1, ((struct s_14026f7a0_33 *)(a1->f0x10_64)));
            if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
                v16 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                if (v16 != 0.0f) {
                    local_60 = v_fdiv32x4((uint128_t)local_60, v4);
                    sub_1452d7d10(a1, ((struct s_1452d7d10_1 *)(((char *)((void *)v1)) + 4312)), 2, ((struct s_140008a30_3 *)(&local_60)), ((uint64_t)(local_70)), a2);
                    return;
                }
            }
        }
    }
    v1->f0x1100_32 = 0;
    v1->f0x10d8_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 4328) = 0;
    return;
}
