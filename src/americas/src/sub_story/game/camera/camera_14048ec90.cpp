#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_1405e9ed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6cd0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/control/control_141a1cc30.h"
#include "americas/src/sub_story/game/control/control_141a1cda0.h"
#include "americas/src/sub_story/game/script/script_141f974a0.h"
#include "americas/src/sub_story/game/physics/physics_1421170e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_144896390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/peds/peds_1455d2280.h"
#include "americas/src/sub_story/game/network/network_1455d43a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14048ec90(struct s_14048ec90_0 *a1, struct s_14048ec90_1 *a2)
{
    uint128_t v1, v2;
    v256_t v3;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(v256_u *)(((char *)((void *)a2)) + 80);
    a1->f0xc0_64 = a2->f0x70_64;
    a1->f0xc8_64 = a2->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (a1->f0x98_16 != 0xffff) {
        sub_14048f440(a1); return;
    }
    return;
}

void class_146209280::vf2()
{
    uint32_t v1, v4;
    struct s_14048ecf0_32 *v2;
    uint64_t v3, v5;

    v1 = this->f0x294_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14048ecf0_32 *)this->f0x298_64;
    v3 = (uint64_t)v1 * 224;
    for (;;) {
        if (v2->f0xc4_32 != 1) goto continue_b6;
        v4 = v2->f0xcc_32;
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 != 2) break;
            v5 = sub_140490320(this, (uint16_t)v2->f0x0_32, v2->f0xd4_32);
        } else {
            v5 = sub_14048ed90(this, (uint16_t)v2->f0x0_32, v2->f0xd4_32);
        }
        if ((uint8_t)v5 != 0) break;
    continue_b6:
        if (v3 == 224) {
            return;
        }
        v2 = ((struct s_14048ecf0_32 *)(((char *)((void *)v2)) + 224));
        v3 = v3 - 224;
    }
    v2->f0xc4_32 = 0;
    sub_1419b4320(((struct s_140238170_32 *)(this)), ((struct s_1419b4270_32 *)(v2))); return;
}

uint64_t sub_14048ed90(struct class_146209280 *a1, uint16_t a2, uint128_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint8_t local_168[144];
    uint8_t local_d8[144];

    v1 = (void *)a1->f0x298_64;
    v2 = (uint32_t)sub_14048ee70(a1->f0x294_32, v1, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v4 = ((char *)(v1)) + (uint64_t)v2 * 224;
        sub_14048eea0(((struct s_14048eea0_0 *)(v4)), ((struct s_14048eea0_1 *)(a1)), ((uint64_t)(local_d8)));
        sub_14048ef20(((struct s_14048ef20_0 *)(v4)), a1, ((uint64_t)(local_168)));
        local_170 = 0;
        v3 = sub_145441460(*(uint32_u *)(((char *)(v4)) + 4), 8, local_d8, local_168, ((uint64_t)(&local_170)), ((uint64_t)(local_16c)), (uint32_t)a3, (uint32_t)a3, (uint32_t)a3, (uint32_t)a3);
    }
    return v3;
}

int32_t sub_14048ee70(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint16_u *)a2 != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 1)) {
            return 0xffffffff;
        }
        a2 = ((char *)(a2)) + 224;
    }
    return v1;
}

void sub_14048eea0(struct s_14048eea0_0 *a1, struct s_14048eea0_1 *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_b8[144];

    v1 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(a1->f0x3c_16 == 0xffff || a1->f0x3e_16 == 0xffff), 0)) {
        sub_141a1cc30(((struct s_1400847e0_1 *)(a1)), ((struct s_141a1cc30_1 *)(local_b8)));
        sub_141a1cda0(((struct s_140238170_36 *)(a2->f0x78_64)), a1->f0x2_16, 9, local_b8, ((uint64_t)(v1)));
    }
    sub_14048f1a0(a2, 9, v1, a3); return;
}

void sub_14048ef20(struct s_14048ef20_0 *a1, struct class_146209280 *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_b8[144];

    v1 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(a1->f0x3c_16 == 0xffff || a1->f0x3e_16 == 0xffff), 0)) {
        sub_141a1cc30(((struct s_1400847e0_1 *)(a1)), ((struct s_141a1cc30_1 *)(local_b8)));
        sub_141a1cda0(((struct s_140238170_36 *)(a2->f0x78_64)), a1->f0x2_16, 9, local_b8, ((uint64_t)(v1)));
    }
    sub_14048efb0(((struct s_140238170_36 *)(a2->f0x78_64)), ((void *)(a2->f0x140_64)), 9, v1, a3);
    return;
}

void sub_14048efb0(struct s_14048efd0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_14048efd0(a1, a3, a4, a2, a5); return;
}

int32_t sub_14048efd0(struct s_14048efd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v4, v11;
    uint32_t v3;
    uint128_t v6, v8, v12, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    int16_t v7;
    float v9, v10, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a5;
    v2 = 0;
    v3 = 0;
    v4 = a2;
    do {
        v5 = ((char *)(a3)) + v2;
        if (*(uint16_u *)(((char *)(v5)) + 12) == 0xffff) {
            v6 = 0;
            goto continue_b5;
        }
        v7 = *(uint16_u *)(((char *)(v5)) + 14);
        if (v7 == 0xffff || v7 >= a1->f0x68_16) {
            v6 = 0;
        } else {
            v8 = *(uint128_t *)v5;
            v9 = *(float_u *)(((char *)(v5)) + 8);
            v10 = *(float_u *)(((char *)(v5)) + 4);
            v11 = a1->f0x60_64 + ((uint32_t)v7 << 5);
            v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v14 = as_f32((uint32_t)v12) * v13;
            v15 = v10 * as_f32((uint32_t)v12);
            v16 = v13 * as_f32((uint32_t)v8);
            v17 = v10 * as_f32((uint32_t)v8);
            v18 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
            v19 = (uint128_t)as_u32(v14 * v9);
            v20 = (uint128_t)as_u32(v14 * v18);
            v21 = (uint128_t)as_u32(v15 * v9);
            v22 = (uint128_t)as_u32(v17 * v9);
            v23 = (uint128_t)as_u32(v15 * v18);
            v24 = (uint128_t)as_u32(v16 * v18);
            v25 = (uint128_t)as_u32(v16 * v9);
            v26 = (uint128_t)as_u32(v17 * v18);
            v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 10) << 4)), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 8) << 4)), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 6) << 4)), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 4) << 4)), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)v11 << 4)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 2) << 4))))))));
            v6 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 14) << 4)), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 12) << 4)), v27));
            v3 = v3 + 1;
        }
    continue_b5:
        *(uint128_t *)(((char *)(v1)) + v2) = v6;
        v2 = v2 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}

int32_t sub_14048f1a0(struct s_14048f1a0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1;
    struct s_14048efd0_0 *v2, *v7;
    uint64_t v3, v4, v6, v8, v9;
    int64_t v5;
    uint8_t local_58[32];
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = a1->f0x13c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_14048efd0_0 *)a1->f0x78_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_58;
        v7 = v2;
        v8 = 0;
    } else {
        v9 = (uint64_t)v1 << 4;
        __chkstk();
        v3 = (uint64_t)&local_38 - v9;
        v2 = (struct s_14048efd0_0 *)a1->f0x78_64;
        v4 = 0;
        v5 = v1;
        v6 = v3 - 32;
        v7 = v2;
        v8 = v3;
    }
    sub_1452a5da0(v2, ((void *)(v3)), v4, v5);
    *(uint64_u *)(v6 + 16) = a4;
    return sub_14048efd0(v7, a2, a3, ((void *)(v8)), __unset(stack_28));
}

void sub_14048f230(struct s_14048f230_0 *a1, uint64_t a2)
{
    struct s_14048f230_32 *v1;
    struct s_14048f230_33 *v2, *v11, *v13;
    struct s_14048f230_34 *v3;
    struct s_14048f230_35 *v4;
    struct s_14048f230_36 *v5;
    void *v6, *v16;
    struct s_14048f230_37 *v7;
    struct s_1405e9ed0_1 *v8;
    uint64_t v9, v10, v17, v18;
    struct s_14048f230_40 *v12, *v14;
    uint32_t v15;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_14048f230_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14048f230_33 *)v1->f0x488_64;
    if (v2 != NULL) {
        do {
            if (v2->f0x128_64 != 0) goto continue_b4;
            v3 = (struct s_14048f230_34 *)v2->f0x100_64;
            v4 = (struct s_14048f230_35 *)v3->f0x1a8_64;
            v5 = (struct s_14048f230_36 *)v4->f0xa0_64;
            if (v5 == NULL) goto continue_b4;
            if ((v5->f0x2_8 & 2) == 0) goto continue_b4;
            v6 = (void *)v5->f0x138_64;
            if (v6 == NULL || *(uint16_u *)v6 == 0xffff) goto continue_b4;
            *(uint128_t *)local_d8 = 0;
            v7 = (struct s_14048f230_37 *)sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64);
            v8 = (struct s_1405e9ed0_1 *)v2->f0x4a0_64;
            local_e8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(v4->f0x18_64 + 24) + 40) + 16);
            v9 = sub_1405e9ed0(&local_e8, v8);
            if ((uint32_t)v9 == -1) goto continue_b4;
            v10 = sub_144e33d10(((void *)(v7->f0x198_64)), v7->f0x1d0_32, (uint32_t)v9);
            if ((uint8_t)sub_141f974a0(v7, v1, (uint32_t)v10, local_d8) != 0 && *(uint32_u *)&local_d8[12] != 1) {
                sub_142699330(v2);
            }
        continue_b4:
            v2 = (struct s_14048f230_33 *)v2->f0x478_64;
        } while (v2 != NULL);
        v11 = (struct s_14048f230_33 *)v1->f0x488_64;
        if (v11 != NULL) {
            do {
                v12 = (struct s_14048f230_40 *)v11->f0x128_64;
                if (v12 != NULL && v12->f0x90_8 == 1) {
                    *(uint128_t *)local_d8 = 0;
                    sub_142699360(v12, ((struct s_14002cd70_0 *)(v11->f0x100_64)), a1, ((uint64_t)(local_d8)));
                }
                v11 = (struct s_14048f230_33 *)v11->f0x478_64;
            } while (v11 != NULL);
            v13 = (struct s_14048f230_33 *)v1->f0x488_64;
            for (; v13 != NULL; v13 = ((struct s_140007c20_0 *)(v13->f0x478_64))) {
                v14 = (struct s_14048f230_40 *)v13->f0x128_64;
                if (v14 != NULL) {
                    sub_142699360(v14, ((struct s_14002cd70_0 *)(v13->f0x100_64)), a1, a2);
                }
            }
        }
    }
    v15 = v1->f0x134_32;
    if (v15 != 0) {
        v16 = (void *)v1->f0x138_64;
        v17 = (uint64_t)v15 << 3;
        v18 = 0;
        do {
            sub_142699360(((struct class_146209270 *)(*(uint64_u *)(((char *)(v16)) + v18))), 0, a1, a2);
            v18 = v18 + 8;
        } while (v17 != v18);
    }
    return;
}

void sub_14048f440(struct s_14048f440_0 *a1)
{
    struct s_14048f440_32 *v1, *v25, *v27;
    struct s_14048f440_33 *v2, *v26;
    uint16_t v3, v12, v33;
    void *v4, *v8, *v28;
    uint8_t v5, v14, v15, v16, v17, v19, v23, v36, v37, v38, v39, v40;
    uint32_t v6, v11, v24, v32;
    struct s_14048f440_34 *v7;
    uint64_t v9, v18, v20, v21, v22, v29, v30, v35;
    struct s_14048f440_35 *v10;
    int32_t v13, v34;
    struct s_14048f440_36 *v31;

    v1 = (struct s_14048f440_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14048f440_33 *)a1->f0x78_64;
    v3 = v2->f0x38_16;
    if (v3 == 0) {
        return;
    }
    if (a1->f0x98_16 != 0) {
        v4 = (void *)a1->f0x130_64;
        v5 = *(uint8_t *)v4;
        v6 = (uint32_t)v5 & 7;
        if (v6 == 2) {
            v7 = (struct s_14048f440_34 *)v2->f0x30_64;
            v8 = (void *)v2->f0xf0_64;
            v9 = v7->f0x10_16;
            v10 = (struct s_14048f440_35 *)sub_1404918f0(((void *)(v1->f0x38_64)), ((void *)(v1->f0x48_64)), 0);
            v11 = v10->f0x194_32;
            v12 = v10->f0xa_16;
            v13 = v11 - popcnt32((uint32_t)v12);
            if (v13 <= *(int8_t *)(((char *)(v8)) + v9 * 360 + 352)) {
                v14 = (v5 & 0xf8) | 4;
                *(uint8_t *)v4 = v14;
                v15 = v14 & 0xe4;
                if (v7->f0x2_16 != 3 || v7->f0x8_16 != 1) {
                    v16 = v15 | 0x10;
                    *(uint8_t *)v4 = v16;
                } else {
                    v17 = v15 | 8;
                    *(uint8_t *)v4 = v17;
                }
            } else if (v11 == 3 && v13 == 1) {
                if (((uint8_t)v12 & 1) == 0) {
                    v18 = 0;
                } else if (((uint8_t)v12 & 2) == 0) {
                    v18 = 1;
                } else {
                    if (((uint8_t)v12 & 4) != 0) goto L_b19;
                    v18 = 2;
                }
                if ((uint32_t)sub_1405d5650(v2, 0, v18) == 0x40c96fb3) {
                    v19 = (v5 & 0xe0) | 0x14;
                    *(uint8_t *)v4 = v19;
                }
            }
        } else if (v6 == 4) {
            sub_1447f2ed0(v1, 0);
        }
    }
L_b19:
    if (v3 == 1) {
        return;
    }
    v20 = 1;
    v21 = 38;
    do {
        if (v20 == a1->f0x98_16) goto continue_b41;
        v22 = a1->f0x130_64 + v20;
        v23 = *(uint8_t *)v22;
        v24 = (uint32_t)v23 & 7;
        if (!(v24 == 4)) {
            if (v24 != 2) goto continue_b41;
            v26 = (struct s_14048f440_33 *)a1->f0x78_64;
            v27 = (struct s_14048f440_32 *)a1->f0xe0_64;
            v28 = (void *)v26->f0xf0_64;
            v29 = v26->f0x30_64 + v21;
            v30 = *(uint16_u *)v29;
            v31 = (struct s_14048f440_36 *)sub_1404918f0(((void *)(v27->f0x38_64)), ((void *)(v27->f0x48_64)), (uint32_t)v20);
            v32 = v31->f0x194_32;
            if (v32 != 0) {
                v33 = v31->f0xa_16;
                v34 = v32 - popcnt32((uint32_t)v33);
                if (v34 > *(int8_t *)(((char *)(v28)) + v30 * 360 + 352)) {
                    if (v32 != 3 || v34 != 1) goto continue_b41;
                    if (((uint8_t)v33 & 1) == 0) {
                        v35 = 0;
                    } else if (((uint8_t)v33 & 2) == 0) {
                        v35 = 1;
                    } else {
                        if (((uint8_t)v33 & 4) != 0) goto continue_b41;
                        v35 = 2;
                    }
                    if ((uint32_t)sub_1405d5650(v26, (uint32_t)v20, v35) != 0x40c96fb3) goto continue_b41;
                    v36 = (v23 & 0xe0) | 0x14;
                    *(uint8_t *)v22 = v36;
                    goto continue_b41;
                }
            }
            v37 = (v23 & 0xf8) | 4;
            *(uint8_t *)v22 = v37;
            v38 = v37 & 0xe4;
            if (*(uint16_u *)(v29 - 14) != 3 || *(uint16_u *)(v29 - 8) != 1) {
                v39 = v38 | 0x10;
                *(uint8_t *)v22 = v39;
            } else {
                v40 = v38 | 8;
                *(uint8_t *)v22 = v40;
            }
        } else {
            v25 = (struct s_14048f440_32 *)a1->f0xe0_64;
            if (v25 != NULL) {
                sub_1447f2ed0(v25, (uint32_t)v20);
            }
        }
    continue_b41:
        v20 = v20 + 1;
        v21 = v21 + 22;
    } while (v3 != v20);
    return;
}

int8_t sub_14048f6d0(int32_t a1, void *a2, int32_t a3)
{
    if (__builtin_expect(!!(((a1 <= a3) | (a3 < 0)) != 0), 0)) {
        return 0;
    }
    return (uint8_t)((*(uint8_t *)(((char *)(a2)) + (uint32_t)a3) & 7) - 2) < 3;
}

void sub_14048f700(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint32_t v61;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fmul32x4(v8, v7));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v8, v_fmul32x4(v9, v6));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v19 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v20 = v_fmul32x4(v18, v_shuffle32x4(v19, v14, 2, 6, 3, 7));
    v21 = v_fmul32x4(v18, v_shuffle32x4(v19, v14, 0, 4, 1, 5));
    v22 = v_fmul32x4(v18, v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v23 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_fmul32x4(v_fadd32x4(v2, v_shuffle32x4(v23, v24, 2, 6, 3, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_fsub32x4(v2, v26);
    v29 = v_fsub32x4(v1, v25);
    v30 = v_fsub32x4(v3, v27);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 1e-6f) {
        v37 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v38, v37));
        v44 = v_fmuladd32x4(v_fneg32x4(v42), v38, v_fmul32x4(v41, v40));
        v45 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v42, v39));
        v46 = v_shuffle32x4(v_fmul32x4(v43, v27), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = rcpps(v49);
        v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
        v52 = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
        v53 = v_fmul32x4(v_shuffle32x4(v52, v48, 2, 6, 3, 7), v51);
        v54 = v_fmul32x4(v_shuffle32x4(v52, v48, 0, 4, 1, 5), v51);
        v55 = v_fmul32x4(v51, v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v56 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
        v57 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
        v58 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v59 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v60 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v61 = 2;
        do {
            v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v64 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v65 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v67 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v68 = v_fmuladd32x4(v_fneg32x4(v65), v64, v_fmul32x4(v63, v62));
            v69 = v_fmuladd32x4(v_fneg32x4(v67), v63, v_fmul32x4(v66, v65));
            v70 = v_fmuladd32x4(v_fneg32x4(v62), v66, v_fmul32x4(v67, v64));
            v71 = v_shuffle32x4(v_fmul32x4(v68, v60), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
            v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v75 = rcpps(v74);
            v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
            v77 = v_shuffle32x4(v69, v68, 0, 4, 1, 5);
            v78 = v_fmul32x4(v_shuffle32x4(v77, v73, 2, 6, 3, 7), v76);
            v79 = v_fmul32x4(v76, v_shuffle32x4(v77, v73, 0, 4, 1, 5));
            v80 = v_fmul32x4(v76, v_shuffle32x4(v_shuffle32x4(v69, v68, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v81 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
            v25 = v_fmul32x4(v_fadd32x4(v58, v_shuffle32x4(v81, v82, 0, 4, 1, 5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = v_fmul32x4(v_fadd32x4(v59, v_shuffle32x4(v81, v82, 2, 6, 3, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v61 > 8) break;
            v83 = v_fsub32x4(v59, v26);
            v84 = v_fsub32x4(v58, v25);
            v85 = v_fsub32x4(v60, v27);
            v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v87 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v88 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v58 = v25;
            v59 = v26;
            v60 = v27;
            v61 = v61 + 1;
        } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1e-6f);
    }
    *(uint128_t *)a2 = v25;
    *(uint128_t *)(((char *)(a2)) + 16) = v26;
    *(uint128_t *)(((char *)(a2)) + 32) = v27;
    return;
}

void sub_14048fab0(struct s_140aa6cd0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[48];

    sub_140aa6cd0(a1, local_98, ((struct s_140005a50_0 *)(local_a8)), ((struct s_140103c40_33 *)(local_d8)));
    v1 = *(uint128_t *)&local_98[16];
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[32];
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))), v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v6 = *(uint128_t *)local_d8;
    v7 = *(uint128_t *)&local_d8[16];
    v8 = *(uint128_t *)&local_d8[32];
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7))), v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = *(uint32_u *)local_d8;
    v12 = *(uint32_u *)&local_d8[16];
    v13 = (uint32_t)v8;
    v14 = *(uint32_u *)&local_d8[4];
    v15 = *(uint32_u *)&local_d8[20];
    v16 = *(uint32_u *)&local_d8[8];
    v17 = *(uint32_u *)&local_d8[24];
    *(uint128_t *)a2 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2)));
    return;
}

void sub_14048fc50(struct s_14048fc50_0 *a1, struct s_14048fc50_1 *a2)
{
    uint16_t v1, v12, v20, v21;
    uint64_t v2, v3, v6, v7, v9, v13, v18, v19, v22, v23;
    uint32_t v4, v16;
    void *v5, *v14, *v17, *v25;
    struct s_145353ac0_0 *v8;
    struct s_14048fc50_35 *v10;
    struct s_14048fc50_36 *v11;
    struct s_14048fc50_37 *v15;
    struct s_14048fc50_38 *v24;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a2->f0x8_32 == 0) {
        return;
    }
    if (a1->f0x164_16 == 0) {
        return;
    }
    sub_14532d530();
    v1 = a1->f0x178_32;
    *(uint64_u *)&local_50[8] = 0;
    v2 = v1;
    if (a1->f0x190_64 != 0) {
        v3 = 16;
    } else {
        v3 = ((((uint64_t)(uint32_t)(((int32_t)(v2 - 1) >> 5) + 1) << 2) + 15) & 0x3fffffff0) + 48;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x0_64;
        v6 = (uint64_t)v4 << 1;
        v7 = 0;
        do {
            v8 = ((struct s_14107e2e0_76 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + ((uint64_t)*(uint16_u *)(((char *)(v5)) + v7) << 3))));
            if (v8 != NULL) {
                v3 = v3 + sub_145353ac0(v8);
            }
            v7 = v7 + 2;
        } while (v6 != v7);
    }
    v9 = sub_144d9c140(16, v3);
    sub_14532db80(((void *)(v9)), v3);
    *(uint64_u *)local_50 = v3 + v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_14017e0b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v10->f0x1250_64 = (uint64_t)local_50;
    local_58 = (uint64_t)v10;
    v11 = (struct s_14048fc50_36 *)a1->f0x190_64;
    if (v11 == NULL) {
        v11 = (struct s_14048fc50_36 *)sub_144f97130(32);
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        a1->f0x190_64 = (uint64_t)v11;
        v12 = atomic_add16((uint64_t)&v11->f0x18_16, 1);
        v13 = (uint64_t)(uint32_t)(((int32_t)(v2 - 1) >> 5) + 1) << 2;
        v14 = (void *)sub_144f97130(v13);
        memset(v14, 0, v13);
        v11->f0x8_64 = (uint64_t)v14;
        v11->f0x12_16 = v1;
        v11->f0x10_16 = (uint16_t)(((uint32_t)v1 + 31) >> 5);
    }
    v15 = (struct s_14048fc50_37 *)sub_144f97130(16);
    if (v15 != NULL) {
        v15->f0x8_64 = 0;
    }
    v15->f0x0_64 = v9;
    v16 = a2->f0x8_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x0_64;
        v18 = (uint64_t)v16 << 1;
        v19 = 0;
        do {
            v20 = *(uint16_u *)(((char *)(v17)) + v19);
            sub_1421170e0(((struct s_14002eb40_35 *)(a1->f0x108_64)), v20);
            if (v20 >= a1->f0x164_16) {
                v21 = 0xffff;
            } else {
                v21 = *(uint16_u *)(a1->f0x168_64 + (uint64_t)v20 * 6);
            }
            v11 = (struct s_14048fc50_36 *)a1->f0x190_64;
            v19 = v19 + 2;
            v22 = v11->f0x8_64 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
            *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
        } while (v18 != v19);
    }
    v23 = v11->f0x0_64;
    if (v23 != 0) {
        v15->f0x8_64 = v23;
    }
    v24 = (struct s_14048fc50_38 *)local_58;
    v11->f0x0_64 = (uint64_t)v15;
    v25 = ((char *)((void *)v24)) + 4688;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v25 = 0;
    sub_14532db20();
    sub_14532d4c0();
    return;
}

void sub_14048fec0(struct s_1404901b0_0 *a1)
{
    sub_1404901b0(a1);
    sub_145030d30(a1);
    sub_145030cb0(a1);
    sub_145030c60(a1); return;
}

uint64_t sub_14048fef0(struct s_14048fef0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    void *v5;

    a1->f0x0_64 = a2;
    v1 = sub_1455d43a0();
    a1->f0x688_64 = v1;
    a1->f0x690_32 = 0;
    a1->f0x694_8 = 0;
    a1->f0x698_32 = a3;
    if (a3 != 0) {
        v2 = a1->f0x768_8;
        v3 = (uint64_t)a3 * 104;
        v1 = (v1 & 0xffffffffffffff00) | v2;
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            *(ptr_u *)(((char *)(v5)) + 8) = (void *)sub_144896390;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint8_t *)(((char *)(v5)) + 21) = 16;
            *(ptr_u *)(((char *)(v5)) + 88) = a1;
            *(uint8_t *)(((char *)(v5)) + 20) = v2;
            v4 = v4 + 104;
        } while (v3 != v4);
    }
    return v1;
}

uint64_t sub_14048ff70(struct s_14048ff70_0 *a1)
{
    struct s_14048ff70_32 *v1;
    uint32_t v2, v3, v6, v29, v30;
    void *v4, *v5, *v11, *v26, *v28;
    struct s_14048ff70_33 *v7, *v25;
    struct s_14048ff70_34 *v8;
    struct s_14048ff70_35 *v9;
    uint16_t v10;
    uint64_t v12, v27;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint8_t local_b9;
    uint8_t local_b8[64];

    v1 = (struct s_14048ff70_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    v3 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
    if (v3 >= v2) {
        return (uint64_t)v1;
    }
    v4 = ((char *)((void *)a1)) + 49;
    v5 = ((char *)((void *)a1)) + 48;
    v6 = v3;
    do {
        v7 = (struct s_14048ff70_33 *)a1->f0x0_64;
        v8 = (struct s_14048ff70_34 *)v7->f0x78_64;
        v9 = ((struct s_14006eb50_1 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + ((uint64_t)v6 << 3))));
        v10 = v9->f0x0_16;
        v11 = (void *)(v8->f0x90_64 + ((uint32_t)((uint64_t)v9->f0x2_16 * 3) << 4));
        v12 = v7->f0x110_64 + ((uint32_t)*(uint16_u *)(v8->f0x80_64 + (uint64_t)((uint32_t)*(uint16_u *)(((char *)(v11)) + 14) & 0x3ff) * 12 + 4) << 7);
        v13 = *(uint128_t *)(v12 + 112);
        v14 = *(uint32_u *)(v12 + 124);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint128_t *)(v12 + 96);
        local_b9 = 0;
        v17 = v_fadd32x4(v13, v13);
        v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v15));
        v23 = v_fmuladd32x4(v_fneg32x4(v15), v21, v_fmul32x4(v18, v17));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = v16;
        v1 = (struct s_14048ff70_32 *)sub_140491ec0(((struct s_14002eb40_35 *)(a1->f0x10_64)), v10, ((struct s_140238170_36 *)(v8)), ((struct s_140491ec0_3 *)(v11)), (*(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)(uint8_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1, ((uint64_t)(local_b8)), v7->f0x140_64, a1->f0x2c_8, a1->f0x2d_8, a1->f0x2e_8, a1->f0x2f_8, ((uint64_t)(v5)), ((uint64_t)(v4)), ((uint64_t)(&local_b9)));
        if (local_b9 == 1) {
            v25 = (struct s_14048ff70_33 *)a1->f0x0_64;
            v26 = (void *)a1->f0x18_64;
            v27 = sub_140492e30(v25->f0x17c_32, ((void *)(v25->f0x180_64)), v10);
            v1 = (struct s_14048ff70_32 *)(uint64_t)((uint32_t)(uint16_t)v27 >> 5);
            v28 = ((char *)(v26)) + ((uint64_t)v1 << 2);
            v29 = atomic_or32((uint64_t)v28, (uint32_t)1 << ((uint8_t)v27 & 0x1f));
            a1->f0x32_8 = 1;
        }
        v30 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
        v6 = v30;
    } while (v6 < v2);
    return (uint64_t)v1;
}

void sub_1404901b0(struct s_1404901b0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149fe5ba8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149fe5ba8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x698_32 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149fe5ba8))); return;
            }
            v4 = ((char *)((void *)a1)) + 104;
            v5 = 0;
            do {
                if (*(uint32_u *)v4 != 0) goto continue_b23;
                *(uint32_u *)v4 = 3;
                if (a1->f0x694_8 != 0) goto continue_b23;
                v6 = atomic_add32((uint64_t)&a1->f0x690_32, 0xffffffff);
                if (v6 == 1) {
                    SetEvent(((void *)(*(uint64_u *)a1->f0x688_64)));
                }
            continue_b23:
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 104;
            } while (v5 < a1->f0x698_32);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149fe5ba8))); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_149fe5ba8, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_149fe5bb8 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_149fe5bb8;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_149fe5bb8;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_149fe5bb8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_149fe5bb8;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_149fe5bb8, 1, &local_38) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_149fe5bb8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

int8_t sub_140490320(struct class_146209280 *a1, uint16_t a2, uint128_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v26,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48, v49,
        v51, v52, v53, v54, v55;
    float v19, v20, v25, v30, v35, v40, v45, v50;
    uint8_t local_1f8[64];
    uint8_t local_1b8[140];
    uint8_t local_128[140];

    v1 = (void *)a1->f0x298_64;
    v2 = (uint32_t)sub_14048ee70(a1->f0x294_32, v1, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v4 = ((char *)(v1)) + (uint64_t)v2 * 224;
        sub_14048eea0(((struct s_14048eea0_0 *)(v4)), ((struct s_14048eea0_1 *)(a1)), ((uint64_t)(local_128)));
        sub_14048ef20(((struct s_14048ef20_0 *)(v4)), a1, ((uint64_t)(local_1b8)));
        sub_140490690(((struct s_1404906f0_0 *)(local_128)), local_1b8, local_1f8);
        v5 = *(uint32_u *)local_128;
        v6 = *(uint128_t *)local_1f8;
        v7 = *(uint128_t *)&local_1f8[48];
        v8 = *(uint32_u *)&local_128[4];
        v9 = *(uint128_t *)&local_1f8[16];
        v10 = *(uint32_u *)&local_128[16];
        v11 = *(uint32_u *)&local_128[8];
        v12 = *(uint128_t *)&local_1f8[32];
        v13 = *(uint32_u *)&local_128[20];
        v14 = *(uint32_u *)&local_128[24];
        v15 = *(uint32_u *)&local_128[32];
        v16 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v7)));
        v17 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7)));
        v18 = *(uint32_u *)&local_128[128];
        v19 = *(float_u *)&local_1b8[8] - as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        v20 = *(float_u *)&local_1b8[24] - as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v21 = *(uint32_u *)&local_128[36];
        v22 = *(uint32_u *)&local_128[40];
        v23 = v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v7)));
        v24 = *(uint32_u *)&local_128[48];
        v25 = *(float_u *)&local_1b8[40] - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
        v26 = *(uint32_u *)&local_128[52];
        v27 = *(uint32_u *)&local_128[56];
        v28 = v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v7)));
        v29 = *(uint32_u *)&local_128[64];
        v30 = *(float_u *)&local_1b8[56] - as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        v31 = *(uint32_u *)&local_128[68];
        v32 = *(uint32_u *)&local_128[72];
        v33 = v_fmuladd32x4(v12, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v7)));
        v34 = *(uint32_u *)&local_128[80];
        v35 = *(float_u *)&local_1b8[72] - as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
        v36 = *(uint32_u *)&local_128[84];
        v37 = *(uint32_u *)&local_128[88];
        v38 = v_fmuladd32x4(v12, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v7)));
        v39 = *(uint32_u *)&local_128[96];
        v40 = *(float_u *)&local_1b8[88] - as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
        v41 = *(uint32_u *)&local_128[100];
        v42 = *(uint32_u *)&local_128[104];
        v43 = v_fmuladd32x4(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v7)));
        v44 = *(uint32_u *)&local_128[112];
        v45 = *(float_u *)&local_1b8[104] - as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
        v46 = *(uint32_u *)&local_128[116];
        v47 = *(uint32_u *)&local_128[120];
        v48 = v_fmuladd32x4(v12, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v7)));
        v49 = *(uint32_u *)&local_128[132];
        v50 = *(float_u *)&local_1b8[120] - as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2));
        v51 = *(uint32_u *)&local_128[136];
        v52 = v_fmuladd32x4(v12, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7)));
        v53 = (uint128_t)as_u32(*(float_u *)&local_1b8[136] - as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v54 = (uint128_t)as_u32(1.0f / *(float_u *)(((char *)(v4)) + 4));
        v55 = v_fmul32x4(v_shuffle32x4(insert128(v53, as_u32(f32_max_x86(as_f32((uint32_t)v53), 0.0f)), 0, 32), (uint128_t)as_u32(f32_max_x86(v50, f32_max_x86(v45, f32_max_x86(v40, f32_max_x86(v35, f32_max_x86(v30, f32_max_x86(v25, f32_max_x86(v20, f32_max_x86(v19, 0.0f)))))))) - f32_min_x86(v50, f32_min_x86(v45, f32_min_x86(v40, f32_min_x86(v35, f32_min_x86(v30, f32_min_x86(v25, f32_min_x86(v20, f32_min_x86(v19, 0.0f))))))))), 0, 4, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
        v3 = f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3))) > as_f32((uint32_t)a3);
    }
    return v3;
}

void sub_140490690(struct s_1404906f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint8_t local_28[12];

    sub_1404906f0(a1, a2, a3, local_28, ((uint64_t)(&local_38)));
    v1 = *(uint32_u *)local_28;
    v2 = *(uint32_u *)&local_28[4];
    v3 = *(uint32_u *)&local_28[8];
    *(uint128_t *)(((char *)(a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a3)) + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3)))), local_38);
    return;
}

void sub_1404906f0(struct s_1404906f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x8_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(((char *)(a2)) + 16);
    v10 = *(uint128_t *)a1;
    v11 = *(uint128_t *)&a1->f0x10_32;
    v12 = a1->f0x10_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a1->f0x14_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x18_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)(((char *)(a2)) + 32);
    v19 = *(uint128_t *)(((char *)(a2)) + 48);
    v20 = a1->f0x20_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)&a1->f0x20_32;
    v23 = a1->f0x24_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a1->f0x28_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint128_t *)&a1->f0x30_32;
    v28 = a1->f0x38_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = a1->f0x48_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = a1->f0x58_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = a1->f0x30_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = a1->f0x34_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = a1->f0x44_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint128_t *)&a1->f0x40_32;
    v41 = *(uint128_t *)(((char *)(a2)) + 64);
    v42 = a1->f0x40_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = a1->f0x54_32;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint128_t *)&a1->f0x50_32;
    v47 = a1->f0x50_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = *(uint128_t *)(((char *)(a2)) + 80);
    v50 = *(uint128_t *)&a1->f0x60_32;
    v51 = *(uint128_t *)(((char *)(a2)) + 96);
    v52 = a1->f0x68_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = a1->f0x78_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = a1->f0x64_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = a1->f0x60_32;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = *(uint128_t *)(((char *)(a2)) + 112);
    v61 = *(uint128_t *)&a1->f0x70_32;
    v62 = a1->f0x74_32;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_fadd32x4(v61, v_fadd32x4(v_fadd32x4(v50, v_fadd32x4(v46, v40)), v_fadd32x4(v_fadd32x4(v27, v22), v_fadd32x4(v11, v10))));
    v65 = v_fadd32x4(v60, v_fadd32x4(v_fadd32x4(v_fadd32x4(v18, v19), v_fadd32x4(v9, v4)), v_fadd32x4(v51, v_fadd32x4(v49, v41))));
    v66 = a1->f0x70_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = v_fmul32x4(v64, u128(0x3e0000003e000000, 0x3e0000003e000000));
    v69 = (uint32_t)v68;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
    v72 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
    *(uint128_t *)a4 = v68;
    v73 = v_fneg32x4(v64);
    v74 = v_fmuladd32x4(v73, v70, v_fmuladd32x4(v61, v67, v_fmuladd32x4(v50, v59, v_fmuladd32x4(v46, v48, v_fmuladd32x4(v40, v43, v_fmuladd32x4(v27, v35, v_fmuladd32x4(v22, v21, v_fmuladd32x4(v11, v13, v_fmul32x4(v10, v3)))))))));
    v75 = v_fmuladd32x4(v73, v71, v_fmuladd32x4(v61, v63, v_fmuladd32x4(v50, v57, v_fmuladd32x4(v46, v45, v_fmuladd32x4(v40, v39, v_fmuladd32x4(v27, v37, v_fmuladd32x4(v22, v24, v_fmuladd32x4(v11, v15, v_fmul32x4(v10, v6)))))))));
    v76 = v_fmuladd32x4(v73, v72, v_fmuladd32x4(v55, v61, v_fmuladd32x4(v53, v50, v_fmuladd32x4(v33, v46, v_fmuladd32x4(v40, v31, v_fmuladd32x4(v29, v27, v_fmuladd32x4(v22, v26, v_fmuladd32x4(v17, v11, v_fmul32x4(v10, v8)))))))));
    v77 = v_fneg32x4(v65);
    v78 = v_fmuladd32x4(v77, v70, v_fmuladd32x4(v67, v60, v_fmuladd32x4(v59, v51, v_fmuladd32x4(v48, v49, v_fmuladd32x4(v43, v41, v_fmuladd32x4(v35, v19, v_fmuladd32x4(v21, v18, v_fmuladd32x4(v13, v9, v_fmul32x4(v3, v4)))))))));
    v79 = v_fmuladd32x4(v77, v71, v_fmuladd32x4(v63, v60, v_fmuladd32x4(v57, v51, v_fmuladd32x4(v45, v49, v_fmuladd32x4(v39, v41, v_fmuladd32x4(v37, v19, v_fmuladd32x4(v24, v18, v_fmuladd32x4(v15, v9, v_fmul32x4(v6, v4)))))))));
    v80 = v_fmuladd32x4(v_fneg32x4(v72), v65, v_fmuladd32x4(v55, v60, v_fmuladd32x4(v53, v51, v_fmuladd32x4(v33, v49, v_fmuladd32x4(v31, v41, v_fmuladd32x4(v29, v19, v_fmuladd32x4(v26, v18, v_fmuladd32x4(v17, v9, v_fmul32x4(v8, v4)))))))));
    v81 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v83 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v85 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v86 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v87 = v_fmuladd32x4(v_fneg32x4(v84), v83, v_fmul32x4(v81, v82));
    v88 = v_fmuladd32x4(v_fneg32x4(v81), v86, v_fmul32x4(v85, v83));
    v89 = v_fmuladd32x4(v_fneg32x4(v85), v82, v_fmul32x4(v86, v84));
    v90 = v_shuffle32x4(v_fmul32x4(v87, v76), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rcpps(v92);
    v94 = v_shuffle32x4(v89, v87, 0, 4, 1, 5);
    v95 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
    v96 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
    v97 = v_fmul32x4(v95, v_shuffle32x4(v94, v96, 0, 4, 1, 5));
    v98 = v_fmul32x4(v95, v_shuffle32x4(v94, v96, 2, 6, 3, 7));
    v99 = v_fmul32x4(v95, v_shuffle32x4(v_shuffle32x4(v89, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v100 = (uint32_t)v97;
    v101 = (uint32_t)v98;
    v102 = (uint32_t)v99;
    *(uint128_t *)v1 = v_fmul32x4(v65, u128(0x3e0000003e000000, 0x3e0000003e000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v80, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v78)));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v80, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v78)));
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v80, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v78)));
    return;
}

void sub_140490ae0(struct s_140490ae0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140490ae0_33 *v1, *v9, *v141;
    uint32_t v2, v45, v46;
    uint64_t v3, v4, v10, v11, v12, v13, v16, v22, v72, v111, v145, v149, v152, v157, v158, v165, v225,
        v231, v249;
    struct s_140490ae0_34 *v5;
    v256_t v6, v7, v8;
    void *v14, *v15, *v18, *v20, *v23, *v47, *v50, *v73, *v93, *v94, *v122, *v127, *v140, *v142, *v143,
        *v146, *v150, *v166, *v167, *v169, *v170, *v172, *v181, *v196, *v229, *v230, *v233, *v246;
    int16_t v17, v144, v168, v228;
    uint128_t v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43, v44, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v147, v148, v151, v153, v154, v155, v156, v159, v160, v161, v162, v163, v164, v171, v173, v174,
        v175, v176, v177, v178, v179, v180, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v226, v227, v232, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v247,
        v248;
    struct s_140490ae0_36 *v42;
    uint8_t local_218[128];
    uint8_t local_198[96];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140490ae0_33 *)a1->f0x78_64;
    *(ptr_u *)&local_198[88] = a3;
    *(uint64_u *)&local_198[56] = a2;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 5;
        __chkstk();
        a1 = (struct s_140490ae0_0 *)__clobbered_r10;
        v3 = (uint64_t)local_218 - v4;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_138[72] = a1;
    if (v5->f0x8_8 == 0) {
        sub_1455db994();
        a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_138[40] = v3;
    if (a4 != NULL) {
        v6 = *(v256_u *)a4;
        v7 = *(v256_u *)(((char *)(a4)) + 32);
        v8 = *(v256_u *)(((char *)(a4)) + 64);
        *(v256_u *)&local_218[96] = *(v256_u *)(((char *)(a4)) + 96);
        *(v256_u *)&local_218[64] = v8;
        *(v256_u *)&local_218[32] = v7;
        *(v256_u *)local_218 = v6;
    }
    v9 = (struct s_140490ae0_33 *)a1->f0x78_64;
    *(ptr_u *)&local_198[48] = a4;
    if (v9->f0x4_32 < 2) {
        return;
    }
    v10 = 1;
    v11 = 2;
    v12 = 32;
    v13 = 0;
    do {
        v14 = (void *)(v9->f0x20_64 + v10 * 48);
        if (*(uint16_u *)(((char *)(v14)) + 6) == 0xffff) {
            r13 = 0;
        } else {
            r13 = (r13 & 0xffffffffffffff00) | ((*(uint8_t *)v14 & 2) >> 1);
        }
        v15 = (void *)a1->f0x110_64;
        v16 = (v10 << 7) + (uint64_t)v15;
        if (*(uint32_u *)(v16 + 12) == 1) goto continue_b42;
        v17 = *(uint16_u *)v14;
        if (((uint8_t)v17 & 1) == 0) goto continue_b42;
        if ((v17 >> 10) & 1) {
            v18 = (void *)(v16 + 80);
            v19 = *(uint128_t *)v18;
            v20 = *(ptr_u *)&local_198[56];
            *(uint64_u *)&local_138[56] = v11;
            *(uint64_u *)&local_138[64] = v12;
            v21 = *(uint32_u *)v18;
            v22 = v10 << 5;
            *(uint64_u *)&local_198[64] = v22;
            v23 = ((char *)(v20)) + v22;
            v24 = *(uint128_t *)(((char *)(v23)) + 16);
            v25 = *(uint128_t *)v23;
            v26 = v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7);
            v27 = v_fsub32x4(v24, *(uint128_u *)(v16 + 64));
            v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v28));
            v31 = v_fadd32x4(v30, v30);
            v32 = *(uint32_u *)(v16 + 84);
            v33 = *(uint32_u *)(v16 + 92);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = *(uint32_u *)(v16 + 88);
            v36 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_shuffle32x4(v36, v25, 0, 5, 2, 7);
            v38 = v_shuffle64x2(v25, v36, 1, 2);
            v39 = v_shuffle32x4(v36, v25, 4, 1, 2, 7);
            v40 = v_shuffle32x4(v37, v37, 3, 2, 5, 4);
            v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 6));
            *(uint128_t *)local_138 = v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v25, v34))))));
            *(uint128_t *)&local_138[16] = v_fadd32x4(v_fmuladd32x4(v34, v31, v27), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
            *(ptr_u *)&local_138[48] = v14;
            sub_1455d2280(v14, ((struct s_140fa5050_34 *)(local_138)));
            v42 = ((struct s_14002e160_33 *)(*(ptr_u *)&local_138[48]));
            if (*(uint64_u *)&local_198[48] == 0) {
                v43 = *(uint128_t *)&local_138[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0 || (v44 = *(uint128_t *)local_138, ~(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v44, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) != 0)) goto L_b25;
            }
            v45 = v42->f0x2_16;
            v46 = ((uint8_t)v17 & 4) == 0 ? v45 : (uint32_t)v10;
            if (!((*(uint32_u *)(local_198 + ((uint64_t)(v46 >> 5) << 2) - 128) >> (v46 & 0x1f)) & 1)) {
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                v47 = ((char *)(v15)) + (v45 << 7);
                v48 = *(uint128_t *)(((char *)(v47)) + 48);
                v49 = *(uint128_t *)(((char *)(v47)) + 32);
                v50 = ((char *)(v47)) + 112;
                v51 = *(uint128_t *)v50;
                v52 = v_shuffle32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                v54 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
                v55 = v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
                v56 = v_fadd32x4(v55, v55);
                v57 = *(uint32_u *)(((char *)(v47)) + 60);
                v58 = *(uint32_u *)v50;
                v59 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v49), v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53)));
                v60 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v61 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v62 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v60)));
                v64 = v_fadd32x4(v63, v63);
                v65 = *(uint32_u *)(((char *)(v47)) + 120);
                v66 = *(uint32_u *)(((char *)(v47)) + 124);
                v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                v68 = v_shuffle32x4(v62, v52, 0, 5, 2, 7);
                v69 = *(uint32_u *)(((char *)(v47)) + 116);
                v70 = v_shuffle32x4(v62, v52, 4, 1, 2, 7);
                v71 = v_fadd32x4(v_fmuladd32x4(v67, v64, v_fsub32x4(*(uint128_t *)(((char *)(v47)) + 96), v59)), v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v60)));
                v72 = *(uint64_u *)&local_138[40] + *(uint64_u *)&local_198[64];
                *(uint128_t *)v72 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle64x2(v52, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v67, v52))));
                *(uint128_t *)(v72 + 16) = v71;
                v11 = *(uint64_u *)&local_138[56];
                v12 = *(uint64_u *)&local_138[64];
                goto continue_b42;
            }
        L_b25:
            v73 = (void *)(v16 + 16);
            v74 = *(uint128_t *)v73;
            v75 = v_shuffle32x4(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 1, 2, 7);
            v76 = v_fsub32x4(v24, *(uint128_u *)v16);
            v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v78 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
            v79 = v_fmuladd32x4(v78, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v77));
            v80 = v_fadd32x4(v79, v79);
            v81 = *(uint32_u *)(v16 + 24);
            v82 = *(uint32_u *)(v16 + 28);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = *(uint32_u *)v73;
            v85 = *(uint32_u *)(v16 + 20);
            *(uint128_t *)local_138 = v_fmuladd32x4(v41, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v25, v83))))));
            *(uint128_t *)&local_138[16] = v_fadd32x4(v_fmuladd32x4(v83, v80, v76), v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v77)));
            sub_1455d2280(v42, ((struct s_140fa5050_34 *)(local_138)));
            v86 = *(uint128_t *)(v16 + 32);
            v87 = *(uint128_t *)(v16 + 48);
            if (((uint8_t)v17 & 4) != 0) {
                v88 = v87;
                v89 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                v90 = v86;
                v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v92 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v93 = *(ptr_u *)&local_138[40];
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            } else {
                v93 = *(ptr_u *)&local_138[40];
                v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v94 = ((char *)(v93)) + ((uint32_t)v42->f0x2_16 << 5);
                v95 = *(uint128_t *)v94;
                v96 = *(uint32_u *)(((char *)(v94)) + 8);
                v97 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                v92 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v98 = v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7));
                v99 = v_fmuladd32x4(v98, v92, v_fmul32x4(v97, v91));
                v100 = v_fadd32x4(v99, v99);
                v101 = *(uint32_u *)(((char *)(v94)) + 12);
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = *(uint32_u *)(((char *)(v94)) + 4);
                v104 = *(uint32_u *)v94;
                v89 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                v105 = v_shuffle32x4(v89, v87, 0, 5, 2, 7);
                v106 = v_shuffle32x4(v89, v87, 4, 1, 2, 7);
                v88 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle64x2(v87, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fmul32x4(v102, v87))));
                v90 = v_fadd32x4(v_fmuladd32x4(v102, v100, v_fadd32x4(v86, *(uint128_u *)(((char *)(v94)) + 16))), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v97)));
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            }
            v107 = *(uint128_t *)&local_138[16];
            v108 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
            v109 = *(uint128_t *)local_138;
            v110 = v_shuffle32x4(v89, v87, 0, 1, 2, 7);
            v111 = *(uint64_u *)&local_198[64];
            v112 = v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7));
            v113 = v_fmuladd32x4(v112, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v108));
            v114 = v_fadd32x4(v113, v113);
            v115 = v_shuffle32x4(v88, v88, 3, 3, 7, 7);
            v116 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
            v117 = (uint32_t)v88;
            v118 = v_shuffle32x4(v116, v109, 0, 5, 2, 7);
            v119 = v_shuffle32x4(v116, v109, 4, 1, 2, 7);
            v120 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
            v121 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_shuffle32x4(v119, v119, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_shuffle64x2(v109, v116, 1, 2), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v109, v115))));
            v122 = (void *)(v16 + 96);
            v123 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v108)), v_fmuladd32x4(v115, v114, v_fadd32x4(v107, v90))), *(uint128_u *)v122, 0, 1, 2, 7);
            v124 = v_fneg32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7));
            v125 = v_fmuladd32x4(v124, v92, v_fmul32x4(v120, v91));
            v126 = v_fadd32x4(v125, v125);
            *(uint128_t *)v122 = v123;
            v127 = (void *)(v16 + 112);
            *(uint128_t *)v127 = v121;
            v128 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
            v129 = v_fadd32x4(v_fmuladd32x4(v126, v_shuffle32x4(v87, v87, 3, 3, 7, 7), v86), v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v120, v_shuffle32x4(v126, v126, 2, 0, 5, 7))));
            v130 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v131 = v_fmuladd32x4(v128, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v130, v_shuffle32x4(v129, v129, 2, 0, 5, 7))));
            v132 = v_fadd32x4(v131, v131);
            v133 = v_shuffle32x4(v121, v121, 3, 3, 7, 7);
            v134 = v_fadd32x4(v_fmuladd32x4(v133, v132, v_fsub32x4(v123, v129)), v_fmuladd32x4(v_fneg32x4(v128), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v130)));
            v135 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = (uint32_t)v121;
            v137 = v_shuffle32x4(v135, v110, 0, 5, 2, 7);
            v138 = v_shuffle32x4(v135, v110, 4, 1, 2, 7);
            v139 = v_fmuladd32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v138, v138, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle64x2(v110, v135, 1, 2), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fmul32x4(v133, v110))));
            v140 = ((char *)(v93)) + v111;
            *(uint128_t *)v140 = v139;
            *(uint128_t *)(((char *)(v140)) + 16) = v134;
            if (__builtin_expect(!!((uint8_t)r13 != 0), 1)) {
                v141 = (struct s_140490ae0_33 *)a1->f0x78_64;
                v142 = (void *)v141->f0x30_64;
                r13 = (uint64_t)*(uint16_u *)(*(uint64_u *)&local_138[48] + 6) * 22;
                v143 = ((char *)(v142)) + r13;
                v144 = *(uint16_u *)(((char *)(v143)) + 20);
                if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), v144) == 0) {
                    a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                    v145 = v144 + (uint64_t)v142 + (uint64_t)v144 * 21;
                    v146 = (void *)(v145 + 4);
                    if (*(uint16_u *)v146 != 0) {
                        v147 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                        v148 = v_shuffle32x4(v139, v139, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v149 = 0;
                        do {
                            v150 = (void *)a1->f0x140_64;
                            v151 = *(uint128_t *)(((char *)(v150)) + ((*(uint16_u *)(((char *)(v143)) + 6) + v149) << 4));
                            v152 = v149 + 1;
                            v153 = v_fmuladd32x4(v148, v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_fmul32x4(v147, v_shuffle32x4(v151, v151, 2, 0, 5, 7)));
                            v154 = v_fadd32x4(v153, v153);
                            *(uint128_t *)(((char *)(v150)) + ((*(uint16_u *)(v145 + 6) + v149) << 4)) = v_fmuladd32x4(v148, v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmuladd32x4(v147, v_shuffle32x4(v154, v154, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v139, v139, 3, 3, 7, 7), v154, v_fadd32x4(v134, v151))));
                            v149 = v152;
                        } while ((uint32_t)v149 < *(uint16_u *)v146);
                    }
                } else {
                    a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                    if (__builtin_expect(!!(*(uint64_u *)&local_198[88] != 0 && v10 + 1 < v141->f0x4_32), 0)) {
                        v155 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v156 = v_shuffle32x4(v139, v139, 3, 3, 7, 7);
                        v157 = *(uint64_u *)&local_138[64];
                        v158 = *(uint64_u *)&local_138[56];
                        v159 = v_shuffle32x4(v155, v139, 0, 1, 2, 7);
                        v160 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                        v161 = v_shuffle32x4(v159, v159, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v162 = v_fmuladd32x4(v161, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v160));
                        v163 = v_fadd32x4(v162, v162);
                        v164 = (uint32_t)v155;
                        *(uint128_t *)&local_198[64] = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                        *(uint128_t *)local_198 = v_shuffle32x4(v155, v155, 1, 1, 5, 5);
                        *(uint128_t *)&local_198[16] = v_shuffle32x4(v155, v155, 2, 2, 6, 6);
                        *(uint128_t *)&local_198[32] = v_fmul32x4(v162, u128(0xc0000000c0000000, 0xc0000000c0000000));
                        v165 = v13;
                        for (;;) {
                            v166 = (void *)v141->f0x20_64;
                            v167 = ((char *)(v166)) + (v157 << 2);
                            v168 = *(uint16_u *)(((char *)(v167)) - 30);
                            if (v10 > v168) break;
                            v158 = v158 + 1;
                            v169 = *(ptr_u *)(*(uint64_u *)&local_138[72] + 272);
                            v170 = ((char *)(v169)) + (v165 << 2);
                            v171 = *(uint128_t *)(((char *)(v170)) + 288);
                            v172 = ((char *)(v169)) + ((uint32_t)v168 << 7);
                            v173 = *(uint128_t *)(((char *)(v170)) + 304);
                            v174 = *(uint32_u *)(((char *)(v172)) + 52);
                            v175 = *(uint32_u *)(((char *)(v172)) + 56);
                            v176 = v173 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v177 = v_fmuladd32x4(v161, v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7), v160));
                            v178 = v_fadd32x4(v177, v177);
                            v179 = v_shuffle32x4(v176, v173, 0, 5, 2, 7);
                            v180 = v_shuffle32x4(v176, v173, 4, 1, 2, 7);
                            v181 = ((char *)(v172)) + 48;
                            v182 = *(uint128_t *)v181;
                            v183 = v_fmuladd32x4(v161, v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmuladd32x4(v160, v_shuffle32x4(v178, v178, 2, 0, 5, 7), v_fmuladd32x4(v156, v_fadd32x4(v178, *(uint128_u *)&local_198[32]), v_fsub32x4(v171, v_fadd32x4(v_fmuladd32x4(v161, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmuladd32x4(v160, v_shuffle32x4(v163, v163, 2, 0, 5, 7), v134)), *(uint128_u *)(((char *)(v172)) + 32))))));
                            v184 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 1, 0, 7, 6), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle64x2(v173, v176, 1, 2), *(uint128_u *)local_198, v_fmuladd32x4(v_shuffle32x4(v179, v179, 3, 2, 5, 4), *(uint128_u *)&local_198[64], v_fmul32x4(v173, v156))));
                            v185 = v_shuffle32x4(v182 ^ u128(0x8000000080000000, 0x8000000080000000), v182, 0, 1, 2, 7);
                            v186 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
                            v187 = v_fneg32x4(v_shuffle32x4(v185, v185, 2, 0, 5, 7));
                            v188 = v_fmuladd32x4(v187, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v186));
                            v189 = v_fadd32x4(v188, v188);
                            v190 = v184 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v191 = v_shuffle32x4(v190, v184, 0, 5, 2, 7);
                            v192 = *(uint32_u *)(((char *)(v172)) + 60);
                            v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                            v194 = *(uint32_u *)v181;
                            a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                            v195 = v_shuffle32x4(v190, v184, 4, 1, 2, 7);
                            v196 = ((char *)(v166)) + ((uint32_t)((uint64_t)v168 * 3) << 4);
                            v197 = *(uint128_t *)(((char *)(v196)) + 32);
                            v198 = v_fsub32x4(*(uint128_t *)(((char *)(v196)) + 16), *(uint128_u *)(((char *)(v167)) - 16));
                            v199 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0)), v_shuffle32x4(v195, v195, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle64x2(v184, v190, 1, 2), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v191, v191, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v184, v193))))));
                            v200 = *(uint128_t *)v167;
                            v201 = (uint32_t)v199;
                            v202 = v_shuffle32x4(v200 ^ u128(0x8000000080000000, 0x8000000080000000), v200, 0, 1, 2, 7);
                            v203 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
                            v204 = v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7));
                            v205 = v_fmuladd32x4(v204, v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_fmul32x4(v203, v_shuffle32x4(v198, v198, 2, 0, 5, 7)));
                            v206 = v_fadd32x4(v205, v205);
                            v207 = *(uint32_u *)(((char *)(v167)) + 12);
                            v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                            v209 = v197 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v210 = v_shuffle32x4(v209, v197, 0, 5, 2, 7);
                            v211 = v_fadd32x4(v_fmuladd32x4(v208, v206, v198), v_fmuladd32x4(v204, v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 7), v203)));
                            v212 = *(uint32_u *)v167;
                            v213 = *(uint32_u *)(((char *)(v167)) + 4);
                            v214 = v_shuffle32x4(v209, v197, 4, 1, 2, 7);
                            v215 = v_shuffle32x4(v199, v199, 1, 2, 4, 7);
                            v216 = *(uint32_u *)(((char *)(v167)) + 8);
                            v217 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0)), v_shuffle32x4(v214, v214, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_shuffle64x2(v197, v209, 1, 2), v_fmuladd32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v197, v208))))));
                            v218 = v_fneg32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7));
                            v219 = v_fmuladd32x4(v218, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7), v215));
                            v220 = v217 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v221 = v_shuffle32x4(v220, v217, 0, 5, 2, 7);
                            v222 = v_fadd32x4(v219, v219);
                            v223 = v_shuffle32x4(v199, v199, 3, 3, 7, 7);
                            v224 = v_shuffle32x4(v220, v217, 4, 1, 2, 7);
                            v225 = *(uint64_u *)&local_198[88] + v165;
                            *(uint128_t *)(v225 + 64) = v_fmuladd32x4(v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_shuffle64x2(v217, v220, 1, 2), v_fmuladd32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_shuffle32x4(v221, v221, 3, 2, 5, 4), v_fmul32x4(v217, v223))));
                            *(uint128_t *)(v225 + 80) = v_fadd32x4(v_fmuladd32x4(v218, v_shuffle32x4(v222, v222, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v222, v222, 2, 0, 5, 7), v215)), v_fmuladd32x4(v223, v222, v_fadd32x4(v211, v_fadd32x4(v_fmuladd32x4(v189, v193, v183), v_fmuladd32x4(v187, v_shuffle32x4(v189, v189, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 7), v186))))));
                            v141 = (struct s_140490ae0_33 *)a1->f0x78_64;
                            if (v158 >= v141->f0x4_32) break;
                            v157 = v157 + 12;
                            v165 = v165 + 32;
                        }
                    }
                }
            }
            v226 = *(uint128_t *)v122;
            v227 = *(uint128_t *)v127;
        } else {
            v228 = *(uint16_u *)(((char *)(v14)) + 2);
            if (v228 == 0xffff || !((*(uint32_u *)(local_198 + ((uint64_t)((uint32_t)v228 >> 5) << 2) - 128) >> ((uint32_t)v228 & 0x1f)) & 1)) goto continue_b42;
            *(uint64_u *)&local_138[56] = v11;
            v229 = (void *)a1->f0x140_64;
            *(ptr_u *)&local_138[48] = v14;
            *(uint64_u *)&local_138[64] = v12;
            sub_1452a6d50(v9, v229, (uint32_t)v10, ((uint64_t)(local_138)));
            a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            v227 = *(uint128_t *)local_138;
            v230 = (void *)(v16 + 96);
            v226 = v_shuffle32x4(*(uint128_t *)&local_138[16], *(uint128_u *)v230, 0, 1, 2, 7);
            *(uint128_t *)v230 = v226;
            *(uint128_t *)(v16 + 112) = v227;
        }
        v231 = a1->f0x110_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_138[48] + 2) << 7);
        v232 = v_fsub32x4(v226, *(uint128_u *)(v231 + 96));
        v233 = (void *)(v231 + 112);
        v234 = *(uint128_t *)v233;
        v235 = *(uint32_u *)v233;
        v236 = v_shuffle32x4(v234 ^ u128(0x8000000080000000, 0x8000000080000000), v234, 0, 1, 2, 7);
        v237 = v_shuffle32x4(v236, v236, 1, 2, 4, 7);
        v238 = v_fneg32x4(v_shuffle32x4(v236, v236, 2, 0, 5, 7));
        v239 = v_fmuladd32x4(v238, v_shuffle32x4(v232, v232, 1, 2, 4, 7), v_fmul32x4(v237, v_shuffle32x4(v232, v232, 2, 0, 5, 7)));
        v240 = v_fadd32x4(v239, v239);
        v241 = *(uint32_u *)(v231 + 116);
        v242 = *(uint32_u *)(v231 + 124);
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = *(uint32_u *)(v231 + 120);
        v245 = v227 ^ u128(0x8000000080000000, 0x8000000080000000);
        v246 = (void *)(v16 + 64);
        v247 = v_shuffle32x4(v245, v227, 0, 5, 2, 7);
        v248 = v_shuffle32x4(v245, v227, 4, 1, 2, 7);
        *(uint128_t *)v246 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v243, v240, v232), v_fmuladd32x4(v238, v_shuffle32x4(v240, v240, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v240, v240, 2, 0, 5, 7), v237))), *(uint128_u *)v246, 0, 1, 2, 7);
        *(uint128_t *)(v16 + 80) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0)), v_shuffle32x4(v248, v248, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle64x2(v227, v245, 1, 2), v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle32x4(v247, v247, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v243, v227))))));
        v249 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v10 >> 5) << 2) - 128;
        *(uint32_u *)v249 = *(uint32_u *)v249 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        v9 = (struct s_140490ae0_33 *)a1->f0x78_64;
        v11 = *(uint64_u *)&local_138[56];
        v12 = *(uint64_u *)&local_138[64];
    continue_b42:
        v10 = v10 + 1;
        v11 = v11 + 1;
        v12 = v12 + 12;
        v13 = v13 + 32;
    } while (v10 < v9->f0x4_32);
    return;
}

void *sub_1404918f0(void *a1, void *a2, uint32_t a3)
{
    return ((char *)(a2)) + (uint64_t)*(uint8_t *)(((char *)(a1)) + ((uint64_t)a3 << 2)) * 608;
}

void sub_140491910(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v3, v4;
    struct s_140491910_32 *v2;
    uint64_t v5;
    struct s_140491910_33 *v6;
    v256_t v7;
    uint8_t local_58[48];

    v1 = a5;
    v2 = (struct s_140491910_32 *)sub_144f70230(a1, a2, a3);
    v3 = v2->f0x2c_32;
    v4 = v1 < v3 ? v1 : v3;
    if (v4 >= 1) {
        v5 = 0;
        do {
            v6 = (struct s_140491910_33 *)v2->f0x18_64;
            sub_1404919a0(local_58, ((void *)(v6->f0x0_64)), ((void *)(v6->f0x30_64)), ((void *)(v2->f0x40_64)), (uint32_t)v5);
            v7 = *(v256_u *)local_58;
            v5 = v5 + 1;
            *(v256_u *)(((char *)(a4)) + 16) = *(v256_u *)&local_58[16];
            *(v256_u *)a4 = v7;
            a4 = ((char *)(a4)) + 48;
        } while ((uint32_t)v4 != v5);
    }
    return;
}

void sub_1404919a0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v6, *v7, *v8, *v15, *v34, *v35, *v37, *v39;
    uint64_t v2, v3, v4, v5;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v36, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    float v80, v81, v82, v83, v84;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = ((char *)(a3)) + (uint64_t)a5 * 36;
    v2 = (uint32_t)*(uint16_u *)(((char *)(v1)) + 2) << 4;
    v3 = (uint32_t)*(uint16_u *)(((char *)(v1)) + 6) << 4;
    v4 = (uint32_t)*(uint16_u *)v1 << 4;
    v5 = (uint32_t)*(uint16_u *)(((char *)(v1)) + 4) << 4;
    v6 = ((char *)(a2)) + v2;
    v7 = ((char *)(a2)) + v3;
    v8 = ((char *)(a2)) + v4;
    v9 = *(uint32_u *)v8;
    v10 = *(uint32_u *)(((char *)(v8)) + 4);
    v11 = *(uint32_u *)(((char *)(v8)) + 8);
    v12 = *(uint32_u *)v6;
    v13 = *(uint32_u *)(((char *)(v6)) + 4);
    v14 = *(uint32_u *)(((char *)(v6)) + 8);
    v15 = ((char *)(a2)) + v5;
    v16 = *(uint32_u *)v15;
    v17 = *(uint32_u *)(((char *)(v15)) + 4);
    v18 = *(uint32_u *)(((char *)(v15)) + 8);
    v19 = *(uint32_u *)v7;
    v20 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v15);
    v21 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v8);
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = *(uint32_u *)(((char *)(v7)) + 8);
    v28 = *(uint32_u *)(((char *)(v7)) + 4);
    local_198 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    local_1a8 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    local_128 = u128(0x3f800000, 0x0);
    local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    sub_1452a8bf0(local_108, &local_118, &local_128);
    v29 = *(uint128_t *)local_108;
    v30 = *(uint128_t *)&local_108[16];
    v31 = *(uint128_t *)&local_108[32];
    v32 = v_fmuladd32x4(v31, local_198, v_fmuladd32x4(v30, local_1a8, v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v29)));
    v33 = v_fmuladd32x4(v31, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v34 = ((char *)(a4)) + v2;
    v35 = ((char *)(a4)) + v5;
    v36 = v_fsub32x4(*(uint128_t *)v34, *(uint128_u *)v35);
    v37 = ((char *)(a4)) + v3;
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v29)));
    v39 = ((char *)(a4)) + v4;
    v40 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)v39);
    v41 = v_fmuladd32x4(v31, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v29)));
    v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = *(uint32_u *)v39;
    v45 = *(uint32_u *)(((char *)(v39)) + 4);
    v46 = *(uint32_u *)(((char *)(v39)) + 8);
    v47 = *(uint32_u *)v34;
    v48 = *(uint32_u *)(((char *)(v34)) + 4);
    v49 = *(uint32_u *)(((char *)(v34)) + 8);
    v50 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = *(uint32_u *)(((char *)(v35)) + 4);
    v54 = *(uint32_u *)v35;
    local_178 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = *(uint32_u *)v37;
    local_188 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = *(uint32_u *)(((char *)(v35)) + 8);
    local_158 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = *(uint32_u *)(((char *)(v37)) + 8);
    local_168 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = *(uint32_u *)(((char *)(v37)) + 4);
    local_198 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    local_1a8 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    local_148 = u128(0x3f800000, 0x0);
    local_138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v42);
    sub_1452a8bf0(local_108, &local_138, &local_148);
    v59 = *(uint128_t *)local_108;
    v60 = *(uint128_t *)&local_108[16];
    v61 = *(uint128_t *)&local_108[32];
    v62 = v_fmuladd32x4(v61, local_168, v_fmuladd32x4(v60, local_178, v_fmul32x4(v59, local_188)));
    v63 = v_fmuladd32x4(v61, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v59)));
    v64 = v_fmuladd32x4(v61, local_198, v_fmuladd32x4(v60, local_1a8, v_fmul32x4(v59, local_158)));
    v65 = v_fmuladd32x4(v61, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v66 = v_shuffle32x4(v65, v65, 0, 1, 4, 4);
    v67 = v_shuffle32x4(v63, v63, 0, 1, 4, 4);
    v68 = v_shuffle32x4(v62, v62, 0, 1, 4, 4);
    v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_fadd32x4(v_fsub32x4(v32, v_fadd32x4(v38, v33)), v41), v_fsub32x4(v_fadd32x4(v38, v32), v_fadd32x4(v41, v33)), 0, 4, 1, 5));
    v70 = v_shuffle32x4(v64, v64, 0, 1, 4, 4);
    v71 = v_fmul32x4(v_shuffle32x4(v69, v69, 3, 2, 5, 4), v69);
    v72 = v_fsub32x4(v71, v_shuffle32x4(v71, v71, 1, 0, 7, 6));
    v73 = rcpps(v72);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v_shuffle32x4(v69, v69, 3, 1, 6, 4));
    v75 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v67, v70), v_fadd32x4(v66, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fsub32x4(v70, v_fadd32x4(v67, v66)), v68));
    v77 = v_fmul32x4(insert128(v76, (uint64_t)v75, 64, 64), v74);
    v78 = v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 0, 6, 7), v_shuffle64x2(v74, v74, 1, 2)));
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    v82 = f32_fma(v81, v81, v80 * v80);
    v83 = as_f32(rsqrtss(as_u32(v82)));
    v84 = v83 * -0.5f * f32_fma(v83, v82 * v83, -3.0f);
    v85 = v_shuffle32x4(v59, v61, 0, 4, 1, 5);
    v86 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
    v87 = v_shuffle32x4(v_shuffle32x4(v59, v61, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v88 = v_shuffle32x4(v85, v86, 0, 4, 1, 5);
    v89 = v_shuffle32x4(v85, v86, 2, 6, 3, 7);
    v90 = (uint128_t)as_u32(v84 * v81);
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = (uint128_t)as_u32(v84 * v80);
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v87, 0, v_fmuladd32x4(v93, v89, v_fmul32x4(v91, v88)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v87, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v89), v91, v_fmul32x4(v93, v88))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v89, 0, v_fmuladd32x4(0, v88, v87));
    return;
}

int32_t sub_140491ec0(struct s_140491ec0_0 *a1, uint16_t a2, struct s_140491ec0_2 *a3, struct s_140491ec0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    struct s_140491ec0_32 *v1;
    int8_t v2, v26, v32, v35, v36, v37, v45, v50;
    void *v3, *v59, *v67, *v106, *v111, *v126, *v127, *v130, *v133, *v136, *v139, *v142, *v145, *v148,
        *v174, *v179, *v194, *v195, *v198, *v201, *v204, *v207, *v210, *v213, *v216, *v242, *v249, *v251,
        *v253, *v275, *v277, *v280;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v42, v43, v44, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v110, v113, v115, v117, v119, v121, v123, v125,
        v129, v131, v134, v137, v140, v143, v146, v149, v152, v154, v162, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v178, v181, v183, v185, v187, v189, v191, v193, v197, v199, v202, v205,
        v208, v211, v214, v217, v221, v223, v231, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v255, v257, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v282, v284, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301;
    uint64_t v25, v27, v30, v33, v38, v39, v40, v41, v46, v47, v49, v96, v97, v98, v99, v101, v102, v104,
        v107, v108, v128, v132, v135, v138, v141, v144, v147, v150, v151, v163, v175, v176, v196, v200,
        v203, v206, v209, v212, v215, v218, v219, v220, v232, v243, v244, v245, v246, v247, v252, v278,
        v281;
    uint16_t v28, v48, v103, v105, v109, v112, v114, v116, v118, v120, v122, v124, v173, v177, v180, v182,
        v184, v186, v188, v190, v192, v248, v250, v276;
    struct s_140491ec0_33 *v29;
    bool v31, v34;
    struct s_140491ec0_34 *v100;
    float v153, v155, v156, v157, v158, v159, v160, v161, v222, v224, v225, v226, v227, v228, v229, v230,
        v256, v258, v259, v260, v261, v262, v263, v264, v283, v285, v286, v287, v288, v289, v290, v291;
    uint32_t v254, v279;
    uint8_t local_1b8[208];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140491ec0_32 *)a6;
    v2 = a5;
    if (a8 != 0) {
        a1->f0x9c_8 = a1->f0x9c_8 | 4;
        v3 = (void *)a12;
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v5 = a4->f0x1c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fadd32x4(v4, v4);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v14 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v15 = *(uint128_t *)v1;
        v16 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v18 = (uint32_t)v12;
        v19 = (uint32_t)v16;
        v20 = (uint32_t)v14;
        v21 = a4->f0x4_32;
        v22 = a4->f0x8_32;
        v23 = a4->f0x0_32;
        v24 = v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&v1->f0x30_32);
        v25 = a1->f0x78_64 + ((uint32_t)a2 << 6);
        *(uint128_t *)v25 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 16) = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 32) = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 48) = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v24));
        *(uint8_t *)v3 = 1;
    }
    v26 = (v2 ^ 1) | ((a4->f0xf_8 & 4) == 0);
    if (v26 != 0) {
        return (rax & 0xffffffffffffff00) | v26;
    }
    v27 = a1->f0x70_64;
    v28 = a4->f0x20_16;
    v29 = ((struct class_14667b160 *)(*(ptr_u *)(v27 + ((uint64_t)a2 << 3))));
    v30 = v29->f0x78_64;
    v31 = v30 == 0;
    v32 = v30 != 0;
    v33 = (v27 & 0xffffffffffffff00) | v32;
    v34 = v29->f0x10_8 == 4;
    if (__builtin_expect(!!(v29->f0xd0_32 != v28), 0)) {
        return v33;
    }
    v35 = a9;
    v36 = v34 & v32;
    v37 = v31 | v35;
    if (v28 == 0) {
        v38 = 0;
        v39 = 0;
        v40 = v28;
        v41 = (uint64_t)local_1b8;
    } else {
        v33 = (uint32_t)v28 << 4;
        __chkstk();
        v38 = (uint64_t)local_1b8 - v33;
        __chkstk();
        v39 = v38 - v33;
        a3 = (struct s_140491ec0_2 *)__clobbered_r10;
        v40 = __clobbered_r11;
        v41 = v39;
    }
    v42 = *(uint128_t *)v1;
    v43 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v44 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v45 = a11;
    v46 = ((uint64_t)a4 & 0xffffffffffffff00) | a10;
    v47 = v37 == 0 ? 0 : v38;
    v48 = a4->f0x22_16;
    v49 = v36 == 0 ? 0 : v39;
    v50 = a3->f0x2_8 & 2;
    v51 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v54 = v1->f0x30_32;
    v55 = v_shuffle32x4(v51, v52, 0, 4, 1, 5);
    v56 = v_shuffle32x4(v51, v52, 2, 6, 3, 7);
    v57 = v1->f0x34_32;
    v58 = v1->f0x38_32;
    v59 = (void *)a3->f0xb0_64;
    v60 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v61 = v_fadd32x4(v60, v60);
    v62 = a4->f0x1c_32;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v66 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v54, v54, 0, 0, 0, 0))))), *(uint128_u *)a4);
    v67 = (void *)a3->f0xa0_64;
    v68 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v65, v61, v_fmul32x4(v68, v63));
    v71 = v_fmuladd32x4(v_fneg32x4(v63), v69, v_fmul32x4(v64, v61));
    v72 = v_fmuladd32x4(v_fneg32x4(v69), v65, v_fneg32x4(v_fmuladd32x4(v64, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v73 = v_shuffle32x4(v71, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v74 = v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
    v75 = v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v53), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v73, v55), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v74, v55), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v75, v55), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v73, v56), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v74, v56), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v75, v56), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v73, v53), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v74, v53), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(v73, v66), 0, 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v74, v66), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
    v88 = v_shuffle32x4(v_fmul32x4(v75, v66), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v76, v84, 0, 2, 4, 6), v_shuffle32x4(v76, v84, 1, 3, 5, 7));
    *(uint128_t *)local_1b8 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v88, v86, 0, 2, 4, 6), v_shuffle32x4(v88, v86, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[16] = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[32] = v_fadd32x4(v_shuffle32x4(v91, v94, 0, 2, 4, 6), v_shuffle32x4(v91, v94, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[48] = v_fadd32x4(v_shuffle32x4(v87, v95, 0, 2, 4, 6), v_shuffle32x4(v87, v95, 1, 3, 5, 7));
    if (v50 != 0) {
        if (v40 != 0) {
            v96 = a3->f0x40_64;
            v97 = a3->f0x60_64;
            v98 = (uint64_t)v48 << 3;
            v99 = (uint32_t)v40 << 3;
            *(ptr_u *)&local_1b8[72] = ((char *)(v59)) + v98 + 4;
            *(uint64_u *)&local_1b8[80] = v96;
            v100 = (struct s_140491ec0_34 *)a3->f0x138_64;
            *(uint64_u *)&local_1b8[88] = v97;
            *(uint64_u *)&local_1b8[200] = (uint32_t)v48 << 4;
            v101 = (uint64_t)v67 + v98 + 4;
            *(uint64_u *)&local_1b8[96] = v101;
            v102 = 0;
            v103 = 0xffff;
            v104 = v48;
            do {
                if (__builtin_expect(!!(v47 != 0), 0)) {
                    v105 = *(uint16_u *)(*(uint64_u *)&local_1b8[96] + v102 - 4);
                    if (__builtin_expect(!!(v105 != v103), 0)) {
                        v106 = *(ptr_u *)&local_1b8[88];
                        *(ptr_u *)&local_1b8[112] = v100;
                        v107 = (uint32_t)v105 << 5;
                        *(uint64_u *)&local_1b8[160] = v107;
                        v108 = *(uint64_u *)&local_1b8[160];
                        v109 = *(uint16_u *)(((char *)(v106)) + v107);
                        *(uint64_u *)&local_1b8[176] = (uint64_t)v109 * 3;
                        v110 = *(uint128_t *)(a7 + ((uint32_t)v109 << 4));
                        v111 = ((char *)(v106)) + v108;
                        v112 = *(uint16_u *)(((char *)(v111)) + 2);
                        *(uint64_u *)&local_1b8[120] = (uint64_t)v112 * 3;
                        v113 = *(uint128_t *)(a7 + ((uint32_t)v112 << 4));
                        v114 = *(uint16_u *)(((char *)(v111)) + 4);
                        *(uint64_u *)&local_1b8[128] = (uint64_t)v114 * 3;
                        v115 = *(uint128_t *)(a7 + ((uint32_t)v114 << 4));
                        v116 = *(uint16_u *)(((char *)(v111)) + 6);
                        *(uint64_u *)&local_1b8[136] = (uint64_t)v116 * 3;
                        v117 = *(uint128_t *)(a7 + ((uint32_t)v116 << 4));
                        v118 = *(uint16_u *)(((char *)(v111)) + 8);
                        *(uint64_u *)&local_1b8[144] = (uint64_t)v118 * 3;
                        v119 = *(uint128_t *)(a7 + ((uint32_t)v118 << 4));
                        v120 = *(uint16_u *)(((char *)(v111)) + 10);
                        *(uint64_u *)&local_1b8[152] = (uint64_t)v120 * 3;
                        v121 = *(uint128_t *)(a7 + ((uint32_t)v120 << 4));
                        v122 = *(uint16_u *)(((char *)(v111)) + 12);
                        *(uint64_u *)&local_1b8[168] = (uint64_t)v122 * 3;
                        v123 = *(uint128_t *)(a7 + ((uint32_t)v122 << 4));
                        v124 = *(uint16_u *)(((char *)(v111)) + 14);
                        v125 = *(uint128_t *)(a7 + ((uint32_t)v124 << 4));
                        v126 = *(ptr_u *)&local_1b8[80];
                        v127 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[176] << 2);
                        v128 = *(uint64_u *)(((char *)(v127)) + 4);
                        v129 = *(uint32_u *)v127;
                        v130 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[120] << 2);
                        v131 = *(uint32_u *)v130;
                        *(uint128_t *)&local_1b8[176] = v_fsub32x4(v110, v_shuffle32x4(v_shuffle32x4(insert128(v129, v128, 64, 64), (uint128_t)v128, 0, 2, 5, 7), v129, 0, 1, 2, 4));
                        v132 = *(uint64_u *)(((char *)(v130)) + 4);
                        v133 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[128] << 2);
                        v134 = *(uint32_u *)v133;
                        v135 = *(uint64_u *)(((char *)(v133)) + 4);
                        v136 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[136] << 2);
                        v137 = *(uint32_u *)v136;
                        v138 = *(uint64_u *)(((char *)(v136)) + 4);
                        v139 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[144] << 2);
                        v140 = *(uint32_u *)v139;
                        v141 = *(uint64_u *)(((char *)(v139)) + 4);
                        v142 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[152] << 2);
                        v143 = *(uint32_u *)v142;
                        v144 = *(uint64_u *)(((char *)(v142)) + 4);
                        v145 = ((char *)(v126)) + (*(uint64_u *)&local_1b8[168] << 2);
                        v146 = *(uint32_u *)v145;
                        v147 = *(uint64_u *)(((char *)(v145)) + 4);
                        v148 = ((char *)(v126)) + (uint64_t)v124 * 12;
                        v149 = *(uint32_u *)v148;
                        v150 = *(uint64_u *)(((char *)(v148)) + 4);
                        v100 = ((struct s_140491ec0_34 *)(*(ptr_u *)&local_1b8[112]));
                        v84 = v_fsub32x4(v125, v_shuffle32x4(v_shuffle32x4(insert128(v149, v150, 64, 64), (uint128_t)v150, 0, 2, 5, 7), v149, 0, 1, 2, 4));
                        v83 = v_fsub32x4(v123, v_shuffle32x4(v_shuffle32x4(insert128(v146, v147, 64, 64), (uint128_t)v147, 0, 2, 5, 7), v146, 0, 1, 2, 4));
                        v75 = v_fsub32x4(v113, v_shuffle32x4(v_shuffle32x4(insert128(v131, v132, 64, 64), (uint128_t)v132, 0, 2, 5, 7), v131, 0, 1, 2, 4));
                        v77 = v_fsub32x4(v115, v_shuffle32x4(v_shuffle32x4(insert128(v134, v135, 64, 64), (uint128_t)v135, 0, 2, 5, 7), v134, 0, 1, 2, 4));
                        v78 = v_fsub32x4(v117, v_shuffle32x4(v_shuffle32x4(insert128(v137, v138, 64, 64), (uint128_t)v138, 0, 2, 5, 7), v137, 0, 1, 2, 4));
                        v80 = v_fsub32x4(v119, v_shuffle32x4(v_shuffle32x4(insert128(v140, v141, 64, 64), (uint128_t)v141, 0, 2, 5, 7), v140, 0, 1, 2, 4));
                        v81 = v_fsub32x4(v121, v_shuffle32x4(v_shuffle32x4(insert128(v143, v144, 64, 64), (uint128_t)v144, 0, 2, 5, 7), v143, 0, 1, 2, 4));
                        v103 = v105;
                    }
                    v151 = *(uint64_u *)&local_1b8[96] + v102;
                    v152 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v151)), u128(0x3780008037800080, 0x3780008037800080));
                    v153 = (float)(int32_t)(uint32_t)*(uint16_u *)(v151 - 2) * 1.5259022e-5f;
                    v154 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v153), (uint64_t)v152, 64, 64), v152, 0, 2, 5, 7));
                    v155 = as_f32((uint32_t)v_shuffle32x4(v154, v154, 1, 1, 3, 3));
                    v156 = as_f32((uint32_t)v154) * v155;
                    v157 = as_f32((uint32_t)v154) * as_f32((uint32_t)v152);
                    v158 = v155 * v153;
                    v159 = v153 * as_f32((uint32_t)v152);
                    v160 = as_f32((uint32_t)v_shuffle64x2(v154, v154, 1, 2));
                    v161 = as_f32((uint32_t)v_shuffle32x4(v152, v152, 1, 1, 3, 3));
                    v162 = (uint128_t)as_u32(v159 * v161);
                    v163 = v102 << 1;
                    v164 = (uint128_t)as_u32(v160 * v159);
                    v165 = (uint128_t)as_u32(v156 * v161);
                    v166 = (uint128_t)as_u32(v157 * v161);
                    v167 = (uint128_t)as_u32(v160 * v158);
                    v168 = (uint128_t)as_u32(v160 * v156);
                    v169 = (uint128_t)as_u32(v160 * v157);
                    v170 = (uint128_t)as_u32(v158 * v161);
                    v171 = v_fmuladd32x4(v81, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v75, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v162, v162, 0, 0, 0, 0), *(uint128_u *)(v100->f0x8_64 + *(uint64_u *)&local_1b8[200] + v163)))))))));
                    v172 = (uint32_t)v171;
                    *(uint128_t *)(v47 + v163) = v_fmuladd32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
                }
                if (v49 == 0) goto continue_b30;
                v173 = *(uint16_u *)(*(uint64_u *)&local_1b8[72] + v102 - 4);
                if (__builtin_expect(!!(v173 != v103), 0)) {
                    v174 = *(ptr_u *)&local_1b8[88];
                    *(ptr_u *)&local_1b8[112] = v100;
                    v175 = (uint32_t)v173 << 5;
                    *(uint64_u *)&local_1b8[160] = v175;
                    v176 = *(uint64_u *)&local_1b8[160];
                    v177 = *(uint16_u *)(((char *)(v174)) + v175);
                    *(uint64_u *)&local_1b8[176] = (uint64_t)v177 * 3;
                    v178 = *(uint128_t *)(a7 + ((uint32_t)v177 << 4));
                    v179 = ((char *)(v174)) + v176;
                    v180 = *(uint16_u *)(((char *)(v179)) + 2);
                    *(uint64_u *)&local_1b8[120] = (uint64_t)v180 * 3;
                    v181 = *(uint128_t *)(a7 + ((uint32_t)v180 << 4));
                    v182 = *(uint16_u *)(((char *)(v179)) + 4);
                    *(uint64_u *)&local_1b8[128] = (uint64_t)v182 * 3;
                    v183 = *(uint128_t *)(a7 + ((uint32_t)v182 << 4));
                    v184 = *(uint16_u *)(((char *)(v179)) + 6);
                    *(uint64_u *)&local_1b8[136] = (uint64_t)v184 * 3;
                    v185 = *(uint128_t *)(a7 + ((uint32_t)v184 << 4));
                    v186 = *(uint16_u *)(((char *)(v179)) + 8);
                    *(uint64_u *)&local_1b8[144] = (uint64_t)v186 * 3;
                    v187 = *(uint128_t *)(a7 + ((uint32_t)v186 << 4));
                    v188 = *(uint16_u *)(((char *)(v179)) + 10);
                    *(uint64_u *)&local_1b8[152] = (uint64_t)v188 * 3;
                    v189 = *(uint128_t *)(a7 + ((uint32_t)v188 << 4));
                    v190 = *(uint16_u *)(((char *)(v179)) + 12);
                    *(uint64_u *)&local_1b8[168] = (uint64_t)v190 * 3;
                    v191 = *(uint128_t *)(a7 + ((uint32_t)v190 << 4));
                    v192 = *(uint16_u *)(((char *)(v179)) + 14);
                    v193 = *(uint128_t *)(a7 + ((uint32_t)v192 << 4));
                    v194 = *(ptr_u *)&local_1b8[80];
                    v195 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[176] << 2);
                    v196 = *(uint64_u *)(((char *)(v195)) + 4);
                    v197 = *(uint32_u *)v195;
                    v198 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[120] << 2);
                    v199 = *(uint32_u *)v198;
                    *(uint128_t *)&local_1b8[176] = v_fsub32x4(v178, v_shuffle32x4(v_shuffle32x4(insert128(v197, v196, 64, 64), (uint128_t)v196, 0, 2, 5, 7), v197, 0, 1, 2, 4));
                    v200 = *(uint64_u *)(((char *)(v198)) + 4);
                    v201 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[128] << 2);
                    v202 = *(uint32_u *)v201;
                    v203 = *(uint64_u *)(((char *)(v201)) + 4);
                    v204 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[136] << 2);
                    v205 = *(uint32_u *)v204;
                    v206 = *(uint64_u *)(((char *)(v204)) + 4);
                    v207 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[144] << 2);
                    v208 = *(uint32_u *)v207;
                    v209 = *(uint64_u *)(((char *)(v207)) + 4);
                    v210 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[152] << 2);
                    v211 = *(uint32_u *)v210;
                    v212 = *(uint64_u *)(((char *)(v210)) + 4);
                    v213 = ((char *)(v194)) + (*(uint64_u *)&local_1b8[168] << 2);
                    v214 = *(uint32_u *)v213;
                    v215 = *(uint64_u *)(((char *)(v213)) + 4);
                    v216 = ((char *)(v194)) + (uint64_t)v192 * 12;
                    v217 = *(uint32_u *)v216;
                    v218 = *(uint64_u *)(((char *)(v216)) + 4);
                    v100 = ((struct s_140491ec0_34 *)(*(ptr_u *)&local_1b8[112]));
                    v84 = v_fsub32x4(v193, v_shuffle32x4(v_shuffle32x4(insert128(v217, v218, 64, 64), (uint128_t)v218, 0, 2, 5, 7), v217, 0, 1, 2, 4));
                    v83 = v_fsub32x4(v191, v_shuffle32x4(v_shuffle32x4(insert128(v214, v215, 64, 64), (uint128_t)v215, 0, 2, 5, 7), v214, 0, 1, 2, 4));
                    v75 = v_fsub32x4(v181, v_shuffle32x4(v_shuffle32x4(insert128(v199, v200, 64, 64), (uint128_t)v200, 0, 2, 5, 7), v199, 0, 1, 2, 4));
                    v77 = v_fsub32x4(v183, v_shuffle32x4(v_shuffle32x4(insert128(v202, v203, 64, 64), (uint128_t)v203, 0, 2, 5, 7), v202, 0, 1, 2, 4));
                    v78 = v_fsub32x4(v185, v_shuffle32x4(v_shuffle32x4(insert128(v205, v206, 64, 64), (uint128_t)v206, 0, 2, 5, 7), v205, 0, 1, 2, 4));
                    v80 = v_fsub32x4(v187, v_shuffle32x4(v_shuffle32x4(insert128(v208, v209, 64, 64), (uint128_t)v209, 0, 2, 5, 7), v208, 0, 1, 2, 4));
                    v81 = v_fsub32x4(v189, v_shuffle32x4(v_shuffle32x4(insert128(v211, v212, 64, 64), (uint128_t)v212, 0, 2, 5, 7), v211, 0, 1, 2, 4));
                    v103 = v173;
                }
                if (__builtin_expect(!!(v104 >= v100->f0x20_16), 0)) {
                    v219 = v102 << 1;
                    *(uint128_t *)(v49 + v219) = *(uint128_t *)(v47 + v219);
                } else {
                    v220 = *(uint64_u *)&local_1b8[72] + v102;
                    v221 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v220)), u128(0x3780008037800080, 0x3780008037800080));
                    v222 = (float)(int32_t)(uint32_t)*(uint16_u *)(v220 - 2) * 1.5259022e-5f;
                    v223 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v222), (uint64_t)v221, 64, 64), v221, 0, 2, 5, 7));
                    v224 = as_f32((uint32_t)v_shuffle32x4(v223, v223, 1, 1, 3, 3));
                    v225 = as_f32((uint32_t)v223) * v224;
                    v226 = as_f32((uint32_t)v223) * as_f32((uint32_t)v221);
                    v227 = v224 * v222;
                    v228 = v222 * as_f32((uint32_t)v221);
                    v229 = as_f32((uint32_t)v_shuffle64x2(v223, v223, 1, 2));
                    v230 = as_f32((uint32_t)v_shuffle32x4(v221, v221, 1, 1, 3, 3));
                    v231 = (uint128_t)as_u32(v228 * v230);
                    v232 = v102 << 1;
                    v233 = (uint128_t)as_u32(v229 * v228);
                    v234 = (uint128_t)as_u32(v225 * v230);
                    v235 = (uint128_t)as_u32(v226 * v230);
                    v236 = (uint128_t)as_u32(v227 * v229);
                    v237 = (uint128_t)as_u32(v225 * v229);
                    v238 = (uint128_t)as_u32(v226 * v229);
                    v239 = (uint128_t)as_u32(v227 * v230);
                    v240 = v_fmuladd32x4(v81, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v75, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)(v100->f0x18_64 + *(uint64_u *)&local_1b8[200] + v232)))))))));
                    v241 = (uint32_t)v240;
                    *(uint128_t *)(v49 + v232) = v_fmuladd32x4(v_shuffle32x4(v240, v240, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v240, v240, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
                }
            continue_b30:
                v102 = v102 + 8;
                v104 = v104 + 1;
            } while (v99 != v102);
        }
    } else if (v40 != 0) {
        v242 = (void *)a3->f0x60_64;
        v243 = (uint64_t)v48 << 3;
        v244 = (uint64_t)v59 + v243 + 4;
        v245 = (uint64_t)v67 + v243 + 4;
        v246 = (uint32_t)v40 << 3;
        v247 = 0;
        v248 = 0xffff;
        do {
            if (v47 != 0) {
                v249 = (void *)(v245 + v247);
                v250 = *(uint16_u *)(((char *)(v249)) - 4);
                if (__builtin_expect(!!(v250 != v248), 1)) {
                    v251 = (void *)a7;
                    v45 = a11;
                    v252 = (uint32_t)v250 << 5;
                    v253 = ((char *)(v242)) + v252;
                    v75 = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 2) << 4));
                    v254 = *(uint16_u *)(((char *)(v253)) + 4);
                    *(uint128_t *)&local_1b8[96] = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)v253 << 4));
                    v84 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 14) << 4));
                    v83 = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 12) << 4));
                    v77 = *(uint128_t *)(((char *)(v251)) + (v254 << 4));
                    v78 = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 6) << 4));
                    v80 = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 8) << 4));
                    v81 = *(uint128_t *)(((char *)(v251)) + ((uint32_t)*(uint16_u *)(((char *)(v253)) + 10) << 4));
                    v248 = v250;
                    v46 = (v252 & 0xffffffffffffff00) | a10;
                }
                v255 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v249)), u128(0x3780008037800080, 0x3780008037800080));
                v256 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v249)) - 2) * 1.5259022e-5f;
                v257 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v256), (uint64_t)v255, 64, 64), v255, 0, 2, 5, 7));
                v258 = as_f32((uint32_t)v_shuffle32x4(v257, v257, 1, 1, 3, 3));
                v259 = as_f32((uint32_t)v257) * v258;
                v260 = as_f32((uint32_t)v255) * as_f32((uint32_t)v257);
                v261 = v258 * v256;
                v262 = as_f32((uint32_t)v255) * v256;
                v263 = as_f32((uint32_t)v_shuffle64x2(v257, v257, 1, 2));
                v264 = as_f32((uint32_t)v_shuffle32x4(v255, v255, 1, 1, 3, 3));
                v265 = (uint128_t)as_u32(v262 * v264);
                v266 = (uint128_t)as_u32(v263 * v262);
                v267 = (uint128_t)as_u32(v259 * v264);
                v268 = (uint128_t)as_u32(v260 * v264);
                v269 = (uint128_t)as_u32(v261 * v264);
                v270 = (uint128_t)as_u32(v259 * v263);
                v271 = (uint128_t)as_u32(v260 * v263);
                v272 = (uint128_t)as_u32(v261 * v263);
                v273 = v_fmuladd32x4(v81, v_shuffle32x4(v269, v269, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v268, v268, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), *(uint128_u *)&local_1b8[96], v_fmuladd32x4(v75, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v265, v265, 0, 0, 0, 0)))))))));
                v274 = (uint32_t)v273;
                *(uint128_t *)(v47 + (v247 << 1)) = v_fmuladd32x4(v_shuffle32x4(v273, v273, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v273, v273, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
            }
            if (v49 == 0) goto continue_b16;
            v275 = (void *)(v244 + v247);
            v276 = *(uint16_u *)(((char *)(v275)) - 4);
            if (__builtin_expect(!!(v276 != v248), 1)) {
                v277 = (void *)a7;
                v278 = (uint32_t)v276 << 5;
                v279 = *(uint16_u *)(((char *)(v242)) + v278);
                *(uint64_u *)&local_1b8[200] = v278;
                v45 = a11;
                v280 = (void *)a7;
                v281 = (uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 2) << 4;
                *(uint128_t *)&local_1b8[96] = *(uint128_t *)(((char *)(v277)) + (v279 << 4));
                v84 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 14) << 4));
                v83 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 12) << 4));
                v75 = *(uint128_t *)(((char *)(v280)) + v281);
                v77 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 4) << 4));
                v78 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 6) << 4));
                v80 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 8) << 4));
                v81 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v242)) + *(uint64_u *)&local_1b8[200] + 10) << 4));
                v248 = v276;
            }
            v282 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v275)), u128(0x3780008037800080, 0x3780008037800080));
            v283 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v275)) - 2) * 1.5259022e-5f;
            v284 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v283), (uint64_t)v282, 64, 64), v282, 0, 2, 5, 7));
            v285 = as_f32((uint32_t)v_shuffle32x4(v284, v284, 1, 1, 3, 3));
            v286 = as_f32((uint32_t)v284) * v285;
            v287 = as_f32((uint32_t)v284) * as_f32((uint32_t)v282);
            v288 = v285 * v283;
            v289 = v283 * as_f32((uint32_t)v282);
            v290 = as_f32((uint32_t)v_shuffle64x2(v284, v284, 1, 2));
            v291 = as_f32((uint32_t)v_shuffle32x4(v282, v282, 1, 1, 3, 3));
            v292 = (uint128_t)as_u32(v289 * v291);
            v293 = (uint128_t)as_u32(v290 * v289);
            v294 = (uint128_t)as_u32(v286 * v291);
            v295 = (uint128_t)as_u32(v287 * v291);
            v296 = (uint128_t)as_u32(v288 * v290);
            v297 = (uint128_t)as_u32(v286 * v290);
            v298 = (uint128_t)as_u32(v287 * v290);
            v299 = (uint128_t)as_u32(v288 * v291);
            v300 = v_fmuladd32x4(v81, v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), *(uint128_u *)&local_1b8[96], v_fmuladd32x4(v75, v_shuffle32x4(v294, v294, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v292, v292, 0, 0, 0, 0)))))))));
            v301 = (uint32_t)v300;
            *(uint128_t *)(v49 + (v247 << 1)) = v_fmuladd32x4(v_shuffle32x4(v300, v300, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v300, v300, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
        continue_b16:
            v247 = v247 + 8;
        } while (v246 != v247);
    }
    *(uint8_t *)(v41 - 8) = v45;
    *(uint8_t *)(v41 - 16) = v35;
    v33 = sub_1447f71a0(v29, ((void *)(v47)), ((void *)(v49)), v46, __unset(stack_28), __unset(stack_30));
    *(uint8_t *)a14 = v33;
    *(uint8_t *)a13 = 1;
    return v33;
}

int16_t sub_140492e30(uint32_t a1, void *a2, uint16_t a3)
{
    uint16_t v1;

    if (__builtin_expect(!!(((a3 < a1) & (a3 != 0xffff)) != 1), 0)) {
        v1 = 0xffff;
    } else {
        v1 = *(uint16_u *)(((char *)(a2)) + ((uint64_t)a3 << 1));
    }
    return v1;
}
