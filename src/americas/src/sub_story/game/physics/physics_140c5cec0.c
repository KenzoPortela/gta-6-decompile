#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e180.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_140c5d6a0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/physics/physics_14205b2d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/physics/physics_1454a3470.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c5cec0(struct s_140c5cec0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[32];

    if ((a1->f0x205a_8 & 8) == 0) {
        v1 = a1->f0x1fe8_64;
        v2 = (void *)a1 + 16;
        sub_140c5d330(v1, sub_145310cd0(a1->f0x8_64), v2);
        sub_140c5cf30(a1, local_38);
        *(uint128_t *)((void *)a1 + 8080) = *(uint128_t *)local_38;
        *(uint128_t *)((void *)a1 + 8096) = *(uint128_t *)&local_38[16];
    }
    return;
}

void sub_140c5cf30(struct s_140c5cf30_0 *a1, void *a2)
{
    void *v1, *v2, *v6, *v7, *v21;
    struct s_140c5cf30_32 *v3;
    uint128_t v4, v5, v11, v12, v14, v15, v16, v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    uint64_t v8, v10, v13, v23;
    struct s_140c5cf30_33 *v9;
    int32_t v18, v19, v22;
    uint32_t v20;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = (void *)sub_145310cd0(a1->f0x8_64);
    v3 = (struct s_140c5cf30_32 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = (void *)v3 + 416;
        v7 = (void *)a1 + 52;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v8 = 0;
        do {
            if ((uint8_t)sub_140c5d270(a1->f0x1fe8_64, *(uint64_u *)(v7 - 28)) == 0) goto continue_b12;
            v9 = *(ptr_u *)(v7 - 20);
            if (v9 == NULL) {
                local_ec = 0x3fffff;
                v10 = sub_1400bf810(*(uint64_u *)(v7 - 12), &local_ec, 0);
                if (v10 == 0) {
                    v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                } else {
                    v11 = *(uint128_t *)(v10 + 48);
                    v12 = *(uint128_t *)(v10 + 64);
                }
            } else {
                v13 = sub_140c5d260(v9->f0x10_64);
                v11 = *(uint128_t *)v13;
                v12 = *(uint128_t *)(v13 + 16);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, v12)) & 7) != 0) goto continue_b12;
            sub_140019da0(*(uint32_u *)v7, &local_f0);
            if ((uint8_t)sub_1400746e0(v3, local_f0, &local_f4) == 0) {
                v14 = 0x3f800000;
                v15 = 0;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
            } else {
                v18 = local_f4;
                v19 = v3->f0x1d0_32;
                v20 = v18 - v19;
                if (v18 < v19) {
                    v21 = (void *)(v3->f0x18_64 + 48);
                    v22 = v18;
                } else {
                    v21 = v6;
                    v22 = v20;
                }
                v23 = *(uint64_u *)v21 + ((int64_t)v22 << 6);
                v24 = *(uint128_t *)(v23 + 16);
                v25 = *(uint128_t *)v23;
                v26 = *(uint128_t *)(v23 + 32);
                v27 = *(uint32_u *)(v23 + 56);
                v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                v17 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v14 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
                v16 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
                v30 = *(uint32_u *)(v23 + 48);
                v31 = *(uint32_u *)(v23 + 52);
                v15 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
            }
            v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v12, v11));
            v33 = (uint32_t)v32;
            v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v12, v11));
            v35 = v_fmuladd32x4(v17, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v15)));
            v36 = (uint32_t)v34;
            v37 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
            v4 = v_fmin_x86_32x4(v_fsub32x4(v35, v37), v4);
            v5 = v_fmax_x86_32x4(v_fadd32x4(v37, v35), v5);
        continue_b12:
            v8 = v8 + 1;
            v7 = v7 + 264;
        } while (v8 < a1->f0x14_32);
    }
    *(uint128_t *)a2 = v4;
    *(uint128_t *)v1 = v5;
    return;
}

void *sub_140c5d260(void *a1)
{
    return a1 + 96;
}

int32_t sub_140c5d270(struct s_140c5d270_0 *a1, struct s_140c5d270_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = sub_140c5d2b0(a1->f0x14_32, v1, a2->f0x20_32);
    return sub_140c5d2e0(a1, (uint32_t)v2);
}

int32_t sub_140c5d2b0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2 + 16;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = v1 + 112;
    }
    return v2;
}

int8_t sub_140c5d2e0(struct s_140c5d2e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((((int32_t)a2 < 0) | (a1 == NULL)) != 0 || (int32_t)a1->f0x14_32 <= (int32_t)a2 || (~*(uint32_u *)(a1->f0x18_64 + (uint64_t)a2 * 112) & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)(a2 >> 5) << 2));
        v1 = !((v2 >> (a2 & 0x1f)) & 1);
    }
    return v1;
}

void sub_140c5d330(uint64_t a1, uint64_t a2, struct s_140c5d330_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v16, v19, v26, v30, v35, v39;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v18, v21, v25, v27, v28, v36, v40, v41;
    struct s_140c5d330_32 *v5;
    struct s_140c5d330_36 *v13;
    uint8_t v14, v15, v31, v32, v37;
    struct s_140c5d6a0_1 *v17;
    struct s_140c531b0_1 *v20;
    v256_t v22, v23, v24;
    struct s_140c5d330_38 *v29;
    struct s_1453f8b90_0 *v33;
    struct s_140c5d330_39 *v34;
    struct s_140a9e180_0 *v38;
    uint8_t local_f8[104];
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint32_t local_58;
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_90[32] = a1;
    *(uint64_u *)&local_90[24] = a2;
    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 * 104 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_f8 - v2;
    *(uint32_u *)&local_68[4] = 0;
    *(uint64_u *)&local_54[4] = v1;
    *(uint64_u *)&local_68[8] = v3;
    *(uint32_u *)local_68 = v1;
    v4 = 0;
    v5 = (void *)a3 + 8;
    v6 = 0xffffffff;
    v7 = 0;
    v8 = 0;
    v9 = v1;
    do {
        v10 = *(uint64_u *)(*(uint64_u *)&local_90[32] + 24) + v4;
        if ((~*(uint32_u *)v10 & 0x3fffff) == 0) goto continue_b10;
        v11 = v5->f0xf0_32;
        local_58 = 0x3fffff;
        *(uint64_u *)&local_54[12] = v8;
        v6 = (~(uint32_t)v6 | (v11 & 1)) != 0 ? (uint32_t)v6 : (uint32_t)v7;
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v5->f0x0_64 + 16) + 16), local_90);
        v12 = *(uint64_u *)local_90;
        v13 = (struct s_140c5d330_36 *)sub_1400bf810(v12, &local_58, 0);
        if (v13 == NULL) {
            v9 = *(uint64_u *)&local_54[4];
            v8 = *(uint64_u *)&local_54[12];
        } else {
            v14 = v13->f0x84_8;
            v15 = *(uint8_t *)(v10 + 22);
            v16 = (uint32_t)v14 & 7;
            if (__builtin_expect(!!(v16 != 1), 0)) {
                if (v16 != 2) {
                    v9 = *(uint64_u *)&local_54[4];
                    v8 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                v17 = (struct s_140c5d6a0_1 *)v13->f0x8_64;
                if (v17 == NULL) {
                    v9 = *(uint64_u *)&local_54[4];
                    v8 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                if (v7 == v6) {
                    v18 = 0;
                } else {
                    v19 = v5->f0x1c_32;
                    *(ptr_u *)&local_90[16] = v17;
                    sub_140019da0(v19, local_54);
                    v18 = *(uint32_u *)local_54;
                    v17 = *(ptr_u *)&local_90[16];
                }
                *(uint8_t *)(v3 - 16) = v15;
                sub_140c5d6a0(local_f8, v17, v18, v12, __unset(stack_28));
            } else {
                v20 = (struct s_140c531b0_1 *)sub_144e4c850(v13->f0x58_32, v14);
                if (v20 == NULL) {
                    v9 = *(uint64_u *)&local_54[4];
                    v8 = *(uint64_u *)&local_54[12];
                    goto continue_b10;
                }
                sub_140c531b0(local_f8, v20, v12, v15);
            }
            v21 = *(uint64_u *)&local_54[12];
            v22 = *(v256_u *)local_f8;
            v23 = *(v256_u *)&local_f8[32];
            v24 = *(v256_u *)&local_f8[64];
            v25 = *(uint64_u *)&local_f8[96];
            v26 = v21 + 1;
            *(uint32_u *)&local_68[4] = v26;
            v27 = v3 + (uint64_t)(uint32_t)v21 * 104;
            *(v256_u *)v27 = v22;
            v28 = v27 + 32;
            *(v256_u *)v28 = v23;
            *(v256_u *)(v27 + 64) = v24;
            *(uint64_u *)(v27 + 96) = v25;
            v9 = *(uint64_u *)&local_54[4];
            *(uint8_t *)v28 = 1;
            *(ptr_u *)(v27 + 40) = (void *)sub_14205b2d0;
            v8 = v26;
        }
    continue_b10:
        v7 = v7 + 1;
        v5 = (void *)v5 + 264;
        v4 = v4 + 112;
    } while (v9 != v7);
    v29 = *(ptr_u *)&local_90[24];
    v30 = v29->f0x9c_32;
    v31 = *(uint8_t *)(*(uint64_u *)&local_90[32] + 66) ^ 1;
    v32 = v31;
    v33 = (struct s_1453f8b90_0 *)sub_144dd11e0(v30);
    if (v33 != NULL) {
        v34 = (struct s_140c5d330_39 *)sub_1453f8b90(v33);
        if (v34 != NULL) {
            v32 = v34->f0xff_8 == 0 ? (uint32_t)v31 : 1;
        }
    }
    if (v32 != 0) {
        v35 = v30;
    } else {
        sub_140c52970(v29, local_68, 0);
        v35 = v29->f0x9c_32;
    }
    sub_1411148e0(v35);
    v36 = class_1462e6510__vf36((struct class_1462e6510 *)v29);
    if (v36 != 0) {
        v37 = *(uint8_t *)(v36 + *(uint8_t *)&g_14a95df40 + 192);
        if (v37 != 255) {
            v38 = *(ptr_u *)(v36 + ((uint64_t)v37 << 3) + 16);
            if (v38 != NULL) {
                v39 = ((uint64_t)*(uint32_u *)&local_68[4] << 1) + 1;
                v40 = ((uint64_t)v39 * 104 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v41 = v3 - v40;
                *(uint32_u *)&local_f8[4] = 0;
                *(uint64_u *)&local_f8[8] = v41;
                *(uint32_u *)local_f8 = v39;
                __chkstk();
                *(uint32_u *)&local_90[4] = __clobbered_r10;
                *(uint64_u *)&local_90[8] = v41 - v40;
                *(uint32_u *)local_90 = v39;
                sub_1454a3470(v29, local_68, local_f8, local_90);
                sub_140c52c30(v29, v38, local_90);
            }
        }
    }
    return;
}
