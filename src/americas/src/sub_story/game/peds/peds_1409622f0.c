#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"

void sub_1409622f0(struct class_146411980 *a1, uint8_t a2)
{
    struct s_1409622f0_32 *v1;
    uint32_t v2, v22, v26, v27, v32;
    uint64_t v3, v6, v7, v25;
    struct s_1402648b0_0 *v4;
    struct s_1409622f0_33 *v5;
    uint8_t v8, v16, v17, v19;
    uint128_t v9, v10, v11, v12, v13, v14, v15;
    float v18;
    int32_t v20, v21, v30;
    struct s_1409622f0_38 *v23;
    int64_t v24, v28;
    struct s_1409622f0_35 *v29;
    struct s_1409622f0_36 *v31;
    uint8_t local_9a;
    uint8_t local_99[9];
    uint64_t local_90;

    v1 = (struct s_1409622f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1402648b0_0 *)sub_144e6e9f0(v3);
    v5 = (struct s_1409622f0_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = sub_140962870(v2);
    *(ptr_u *)&local_99[1] = v1;
    if ((uint8_t)v6 != 0) {
        v7 = sub_1406ceb60(v2);
        v8 = (uint8_t)v7 ^ 1;
    } else {
        v8 = 0;
    }
    sub_1409628c0(a1, &local_90);
    v9 = a1->f0x230_64;
    v10 = local_90;
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmul32x4(v9, v9);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v14 = v_fsqrt32x4(v_shuffle32x4(v13, v13, 0, 2, 6, 7));
    v15 = v_fcmp_ole32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v14);
    v16 = movemask64x2(v_shuffle32x4(v15, v15, 0, 0, 5, 5));
    v17 = ((v16 & 2) == 0) & v16;
    v18 = as_f32((uint32_t)sub_140962830(a1));
    *(uint8_t *)local_99 = 0;
    sub_1409629d0(a1, v17, v18 >= 66.0f, local_99);
    if (*(uint8_t *)local_99 != 0) {
        return;
    }
    v19 = v16 >> 1;
    v20 = (uint32_t)sub_1402648b0(v4, 0x6e2a4a53);
    sub_140962a40(a1, v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), v19, a2, v20, v5);
    if (__builtin_expect(!!(!(0.8f > as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))) || a1->f0x734_8 != 0), 0)) {
        if (v8 == 0) {
            if (a1->f0x4bf_8 == 0) {
                if (0.1f > a1->f0xd4_f32) {
                    v21 = a1->f0x290_32;
                    if (v21 >= 0) {
                        if ((uint8_t)sub_1407caee0(a1->f0x28c_32, (uint32_t)v21) == 0) goto L_b26;
                    }
                    a1->f0x28c_32 = 100;
                    a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        L_b26:
            if (__builtin_expect(!!(v20 > 511), 1)) {
                if (v20 == 512 || v20 == 2048 || v20 == 4096) goto L_1409625d3;
            } else {
                v22 = v20 - 16;
                if (v22 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v22 & 0x3f)) & 1) goto L_1409625d3;
            }
            a1->f0x290_32 = 0xffffffff;
            if (__builtin_expect(!!(v20 == 8192), 0)) {
                v23 = (struct s_1409622f0_38 *)sub_140265230(*(uint32_u *)(*(uint64_u *)&local_99[1] + 156));
                if (v23 != NULL) {
                    if (v23->f0x906_8 == 1) {
                        v24 = __clobbered_rdx;
                        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                        sub_140962790(a1, v25);
                        return;
                    }
                }
            } else {
                if (!(v20 == 128)) {
                    if (v20 != 0) {
                        v25 = 0;
                        sub_140962790(a1, v25);
                        return;
                    }
                    v26 = 100;
                } else {
                    v26 = 500;
                }
                a1->f0x28c_32 = v26;
                a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
            }
            v25 = 0;
            sub_140962790(a1, v25);
            return;
        }
        sub_140962790(a1, 0);
        a1->f0x28c_32 = 500;
        a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
    } else {
        sub_140962790(a1, 1);
        if (__builtin_expect(!!((v8 | v17) != 0), 0)) {
            a1->f0x28c_32 = 500;
            v27 = *(uint32_u *)&g_14abbef40;
            a1->f0x290_32 = v27;
            v28 = v27;
        } else {
            v28 = a1->f0x290_32;
        }
        if (__builtin_expect(!!((int32_t)v28 <= -1), 1)) {
            sub_140962760(*(uint32_u *)(a1->f0x10_64 + 156));
            return;
        }
        if ((uint8_t)sub_1407caee0(a1->f0x28c_32, v28) == 0) {
            v29 = (struct s_1409622f0_35 *)sub_140265230(*(uint32_u *)(*(uint64_u *)&local_99[1] + 156));
            if (v29 != NULL && (v29->f0x420_8 & 4) != 0) {
                a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        sub_140962760(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    return;
L_1409625d3:
    if ((!(v18 >= 66.0f) & (v17 ^ 1)) == 0) {
        a1->f0x28c_32 = 500;
        a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
        sub_140962760(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    v30 = a1->f0x290_32;
    if (v30 < 0) {
        v24 = (uint32_t)v30;
        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        sub_140962790(a1, v25);
        return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x28c_32, (uint32_t)v30) != 0) {
        v24 = __clobbered_rdx;
        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        sub_140962790(a1, v25);
        return;
    }
    if (a1->f0x734_8 == 1) {
        local_9a = 1;
        sub_140264ac0(v4, 0x49a84f86, &local_9a, 1);
    }
    sub_140962790(a1, 0);
    v31 = (struct s_1409622f0_36 *)v5->f0x27d0_64;
    if (((v31 != NULL) & ((v5->f0x27c8_64 != 0) & (v5->f0x27c0_64 != 0))) == 1) {
        v32 = v31->f0x30_32;
        if (v32 == 128 || v32 == 256) {
            a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    if ((uint8_t)sub_1431fda70((void *)v5 + 8144) != 0) {
        return;
    }
    a1->f0x290_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140962760(uint32_t a1)
{
    struct s_14542d4b0_0 *v1;

    v1 = (struct s_14542d4b0_0 *)sub_144e6ea40(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14542d4b0(v1, 0x50480ef); return;
}

uint64_t sub_140962790(struct class_146411980 *a1, uint8_t a2)
{
    sub_1409627c0(a1, 128, a2);
    return sub_1409627c0(a1, 256, a2);
}

uint64_t sub_1409627c0(struct class_146411980 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1409627c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409627c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1409627c0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a3 == 0) {
        v2 = ~a2 & *(uint32_u *)((void *)v1 + 0x62c0);
    } else {
        v2 = *(uint32_u *)((void *)v1 + 0x62c0) | a2;
    }
    *(uint32_u *)((void *)v1 + 0x62c0) = v2;
    if (a2 == 256 || a2 == 128) {
        a1->f0x480_32 = a3;
        v1 = (struct s_1409627c0_32 *)(uint64_t)a3;
    }
    return (uint64_t)v1;
}

float sub_140962830(struct class_146411980 *a1)
{
    struct s_140962830_32 *v1;
    uint16_t v2;
    float v3, v4;

    v1 = (struct s_140962830_32 *)sub_1404d8470((void *)a1 + 1368, 0);
    v2 = v1->f0x0_16;
    if (v2 != 8) {
        if (v2 != 4) {
            return 0.0f;
        }
    }
    v3 = v1->f0x10_f32;
    v4 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)));
    return f32_max_x86(v4, v3);
}

int8_t sub_140962870(uint32_t a1)
{
    struct s_140962870_32 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_140962870_32 *)sub_145069eb0(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1->f0xd7_8 == 0) {
            v3 = (uint8_t)sub_140962c50(v1->f0xb0_64, v1->f0xde_8);
        } else {
            v3 = 0;
        }
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

void sub_1409628c0(struct s_1409628c0_0 *a1, struct s_1409628c0_1 *a2)
{
    struct s_1409628c0_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct s_1409628c0_32 *)sub_1450718b0(a1->f0x10_64, 1);
    a2->f0x0_64 = 0;
    if (v1 != NULL) {
        sub_1409629a0(a1->f0x10_64);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b54_16, v1->f0x2b56_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        a2->f0x0_32 = (uint32_t)sub_14501bc80(sub_14501bc50(local_28), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b58_16, v1->f0x2b5a_8);
        a2->f0x4_32 = sub_14501bc80(sub_14501bc50(local_28), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

int8_t sub_1409629a0(struct s_1409629a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL || *(uint64_u *)&g_14ab56e38 != (uint64_t)a1) {
        v1 = 0;
    } else {
        v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1409629d0(struct class_146411980 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    int32_t v1;

    if (__builtin_expect(!!(a2 != 0 || a3 != 0), 0)) {
        a1->f0x720_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x724_8 == 0), 1)) {
        a1->f0x724_8 = 1;
        a1->f0x720_32 = 0;
    } else {
        v1 = a1->f0x720_32;
        a1->f0x724_8 = 1;
        if (v1 > 0) {
            a1->f0x290_32 = 0xffffffff;
            sub_140962790(a1, 1);
            *(uint8_t *)a4 = 1;
        }
    }
    return;
}

void sub_140962a40(struct class_146411980 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v7;
    uint32_t v2, v5, v8;
    struct s_140962a40_32 *v3;
    uint64_t v4;
    bool v6;
    uint128_t v9, v12, v14;
    float v10, v11, v13;
    int32_t v15;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140962a40_32 *)a7;
    if (__builtin_expect(!!(a1->f0x736_8 == 1), 0)) {
        v4 = sub_140dd6b90((void *)v3 + 8144);
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = v5 - a1->f0x6e0_32 < 500;
        if (v2 != 4096) {
            if (((uint8_t)v4 & v6) == 0) {
                v7 = 0;
                goto L_b9;
            }
        }
        v8 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v8 <= 3 && v8 != 1) {
            if (v1 == 0 && a1->f0x114_32 <= 2 && v3->f0x1d14_8 == 1) {
                v7 = 1;
                if (a1->f0x734_8 != 0) goto L_b9;
                if (f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)a3), as_f32((uint32_t)a2) * as_f32((uint32_t)a2)) >= 0.040000003f) {
                    v9 = atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3);
                    v10 = a1->f0x730_f32 - as_f32((uint32_t)v9);
                    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v12 = fmodf(v11 + v10, 6.2831855f);
                    v13 = as_f32((uint32_t)v12) - v11;
                    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
                    if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) >= 1.2217305f) {
                        a1->f0x734_8 = 1;
                        a1->f0x28c_32 = 500;
                        a1->f0x290_32 = v5;
                    }
                }
                v15 = a1->f0x290_32;
                if (v15 < 0) goto L_b9;
                if ((uint8_t)sub_1407caee0(a1->f0x28c_32, (uint32_t)v15) != 0) goto L_b9;
                a1->f0x735_8 = 1;
                goto L_b10;
            }
        }
        a1->f0x736_8 = 0;
        v7 = 0;
        goto L_b10;
    L_b9:
    L_b10:
        a4 = (uint32_t)a4;
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        a1->f0x736_8 = 0;
    }
    if (v7 == 0) {
        a1->f0x734_16 = 0;
    }
    return;
}
