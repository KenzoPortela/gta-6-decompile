#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dca90.h"
#include "americas/src/sub_story/game/audio/audio_1406bc960.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_145376080.h"
#include "americas/src/sub_story/game/camera/camera_1456d10b0.h"

int32_t sub_1453758d0(void)
{
    struct s_1453758d0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v7, v8;
    void *v4;
    struct s_1453758d0_33 *v6;
    uint8_t local_ca8[24];
    uint8_t local_c90[3200];

    sub_1405dcaf0(local_ca8);
    v1 = *(ptr_u *)&g_1492def88;
    *(uint32_u *)&local_ca8[16] = 200;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            v7 = v6->f0x10_64;
            if (v7 != 0) {
                v8 = (uint64_t)local_c90 + ((uint64_t)(uint32_t)v3 << 4);
                *(uint64_u *)v8 = v7;
                *(ptr_u *)(v8 + 8) = v6;
                v3 = (uint32_t)v3 + 1;
            }
            v5 = v5 + 1;
        } while ((uint64_t)v2 != v5);
    }
    *(uint32_u *)&local_ca8[20] = v3;
    return sub_145375960((void *)v1 + 80, local_ca8, local_c90, v3);
}

int32_t sub_145375960(struct s_145375960_0 *a1, struct s_145375960_1 *a2, void *a3, uint32_t a4)
{
    float v1, v3, v4;
    uint32_t v2, v11, v16, v17, v19, v21, v22, v23;
    int32_t v5, v6, v7;
    void *v8, *v12, *v14, *v15;
    uint64_t v9, v13, v20;
    int16_t v10, v18;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a1->f0x80_f32;
    v2 = a1->f0x84_32;
    v3 = v1 * 0.5f * (float)(int32_t)(v2 - 1);
    v4 = 1.0f / v1;
    v5 = f32_to_i32_trunc(f32_round_floor((a2->f0x0_f32 - v3) * v4));
    v6 = f32_to_i32_trunc(f32_round_floor((a2->f0x4_f32 - v3) * v4));
    sub_1406bc960((void *)a1 + 16, (uint32_t)v5, (uint32_t)(v2 + (uint64_t)(uint32_t)v5 - 1), v1, v6, (uint32_t)(v2 + (uint64_t)(uint32_t)v6 - 1), v1);
    v7 = a1->f0x18_32;
    if (v7 >= 1) {
        v8 = (void *)a1->f0x60_64;
        v9 = 0;
        do {
            *(uint16_u *)(v8 + (v9 << 2) + 2) = 0;
            v9 = v9 + 1;
        } while ((uint64_t)v7 != v9);
    }
    a1->f0x72_16 = 0;
    sub_145375b30(a1, a3, a4, a1, a1);
    v10 = a1->f0x68_16;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)a1->f0x60_64;
        v11 = 0;
        v13 = 0;
        do {
            v14 = v12 + (v13 << 2);
            *(uint16_u *)v14 = v11;
            v15 = v14 + 2;
            v16 = *(uint16_u *)v15;
            *(uint16_u *)v15 = 0;
            v13 = v13 + 1;
            v11 = v16 + v11;
        } while (v10 != v13);
    }
    a1->f0x70_16 = v11;
    a1->f0x72_16 = 0;
    v17 = a1->f0x72_16;
    v18 = a1->f0x5a_16;
    v19 = v17 + v11;
    if (__builtin_expect(!!((int32_t)v19 > v18), 0)) {
        v20 = a1->f0x50_64;
        v21 = v19 + 32;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x50_64 = 0;
        a1->f0x58_32 = 0;
        sub_1456d10b0((void *)a1 + 80, v21, 0);
        v22 = a1->f0x5a_16;
    } else {
        v22 = v18;
    }
    if (__builtin_expect(!!(v19 > v22), 0)) {
        sub_1456d10b0((void *)a1 + 80, v19, a1->f0x58_16);
    }
    a1->f0x58_16 = v19;
    sub_145375dc0(a1, a3, a4, a1, a1);
    v23 = *(uint32_u *)&g_14abbef40;
    a1->f0x78_32 = v23;
    a1->f0x88_16 = 0;
    return v23;
}

void sub_145375b30(struct s_145375b80_0 *a1, void *a2, int32_t a3, struct s_145375b80_2 *a4, uint64_t a5)
{
    struct s_145375b80_3 *v1;
    uint64_t v2;

    v1 = (struct s_145375b80_3 *)a5;
    if (a3 >= 1) {
        v2 = (uint32_t)a3;
        do {
            sub_145375b80(a1, a2, a4, v1);
            a2 = a2 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_145375b80(struct s_145375b80_0 *a1, void *a2, struct s_145375b80_2 *a3, struct s_145375b80_3 *a4)
{
    struct s_145375b80_32 *v1;
    void *v2, *v17;
    uint64_t v3, v7, v10, v13, v21, v24;
    int32_t v4, v11, v12, v14, v15;
    uint32_t v5, v6, v16, v18, v19, v20, v22, v23;
    uint128_t v8, v9;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(ptr_u *)a2;
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 56);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_14503f490), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1, a2, v3, sub_14503f490)   != 0) {
            v4 = v1->f0x68_32;
            if (v4 < 1) {
                return;
            }
            v5 = 0;
            do {
                *(uint128_t *)local_98 = *(uint128_u *)a2;
                *(uint64_u *)local_98 = sub_14057d280(v1->f0x60_64, v1->f0x68_32, v5);
                sub_145375b80(a1, local_98, a3, a4);
                v6 = v5 + 1;
                v5 = v6;
            } while ((uint32_t)v4 != v5);
            return;
        }
        v2 = (void *)v1->f0x0_64;
    }
    v7 = *(uint64_u *)(v2 + 96);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1466dfc30__vf12), 0)) {
        if (v7 != (uint64_t)class_146719470__vf12) {
            ((fn_t)v7)(v1, local_98, &local_78);
        } else {
            class_146719470__vf12((struct class_146719470 *)v1, local_98, &local_78);
        }
    } else {
        class_1466dfc30__vf12((struct class_1466dfc30 *)v1, local_98, &local_78);
    }
    v8 = local_78;
    v9 = *(uint128_t *)local_98;
    ((void (*)(FD_ANYARGS))sub_145376080)((void *)a1 + 16, v9, *(uint32_u *)&local_98[4], v8, (uint32_t)(v8 >> 32), &local_7c, &local_80, &local_84, &local_88,   &v10);
    if ((uint8_t)v10 == 0) {
        a4->f0x72_16 = a4->f0x72_16 + 1;
        return;
    }
    v12 = local_88;
    v11 = local_80;
    if (v11 > v12) {
        v13 = v8;
    } else {
        v14 = local_7c;
        v15 = local_84;
        if (v14 > v15) {
            v13 = v8;
        } else {
            v16 = a1->f0x1c_32;
            v17 = (void *)a3->f0x60_64;
            v18 = v15 - v14 + 1;
            v19 = a1->f0x20_32 - v16 + 1;
            v20 = (v11 - a1->f0x24_32) * v19 + v14 - v16;
            v21 = (uint32_t)v11;
            for (;;) {
                v22 = v20;
                v23 = v18;
                do {
                    v24 = (uint64_t)v17 + ((uint64_t)v22 << 2) + 2;
                    *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                    v22 = v22 + 1;
                    v23 = v23 - 1;
                } while (v23 != 0);
                if ((uint32_t)v21 != (uint32_t)v12) {
                    v20 = v20 + v19;
                    v21 = (uint32_t)(v21 + 1);
                } else {
                    break;
                }
            }
            v9 = *(uint128_t *)local_98;
            v13 = local_78;
        }
    }
    if ((v_fcmp_ugt32x4(insert128(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 64, 64), insert128(v_shuffle32x4((uint128_t)a1->f0x2c_32, (uint128_t)a1->f0x34_32, 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_shuffle32x4(*(uint128_t *)((void *)a1 + 48), (uint128_t)a1->f0x38_32, 0, 4, 2, 3), 64, 64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    a4->f0x72_16 = a4->f0x72_16 + 1;
    return;
}

void sub_145375dc0(struct s_145375e10_0 *a1, void *a2, int32_t a3, struct s_145375e10_2 *a4, uint64_t a5)
{
    struct s_145375e10_3 *v1;
    uint64_t v2;

    v1 = (struct s_145375e10_3 *)a5;
    if (a3 >= 1) {
        v2 = (uint32_t)a3;
        do {
            sub_145375e10(a1, a2, a4, v1);
            a2 = a2 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_145375e10(struct s_145375e10_0 *a1, void *a2, struct s_145375e10_2 *a3, struct s_145375e10_3 *a4)
{
    struct s_145375e10_32 *v1;
    void *v2, *v22;
    uint64_t v3, v7, v10, v13, v17, v21;
    int32_t v4, v11, v12, v14, v15;
    uint32_t v5, v6, v16, v18, v19, v20;
    uint128_t v8, v9;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(ptr_u *)a2;
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 56);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_14503f490), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1, v3, sub_14503f490)   != 0) {
            v4 = v1->f0x68_32;
            if (v4 < 1) {
                return;
            }
            v5 = 0;
            do {
                *(uint128_t *)local_98 = *(uint128_u *)a2;
                *(uint64_u *)local_98 = sub_14057d280(v1->f0x60_64, v1->f0x68_32, v5);
                sub_145375e10(a1, local_98, a3, a4);
                v6 = v5 + 1;
                v5 = v6;
            } while ((uint32_t)v4 != v5);
            return;
        }
        v2 = (void *)v1->f0x0_64;
    }
    v7 = *(uint64_u *)(v2 + 96);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1466dfc30__vf12), 0)) {
        if (v7 != (uint64_t)class_146719470__vf12) {
            ((fn_t)v7)(v1, local_98, &local_78);
        } else {
            class_146719470__vf12((struct class_146719470 *)v1, local_98, &local_78);
        }
    } else {
        class_1466dfc30__vf12((struct class_1466dfc30 *)v1, local_98, &local_78);
    }
    v8 = local_78;
    v9 = *(uint128_t *)local_98;
    ((void (*)(FD_ANYARGS))sub_145376080)((void *)a1 + 16, v9, *(uint32_u *)&local_98[4], v8, (uint32_t)(v8 >> 32), &local_7c, &local_80, &local_84, &local_88,   &v10);
    if ((uint8_t)v10 != 0) {
        v11 = local_80;
        v12 = local_88;
        if (v11 > v12) {
            v13 = v8;
        } else {
            v14 = local_7c;
            v15 = local_84;
            if (v14 > v15) {
                v13 = v8;
            } else {
                v16 = v15 + 1;
                v17 = (uint32_t)v11;
                for (;;) {
                    v18 = v14;
                    do {
                        v19 = a1->f0x1c_32;
                        v20 = v18 + 1;
                        v21 = a3->f0x60_64 + ((uint64_t)(((uint32_t)v17 - a1->f0x24_32) * (a1->f0x20_32 - v19 + 1) - v19 + v18) << 2);
                        v22 = (void *)(v21 + 2);
                        *(uint128_u *)(((uint32_t)*(uint16_u *)v22 << 4) + (((uint32_t)*(uint16_u *)v21 << 4) + a3->f0x50_64)) = *(uint128_u *)a2;
                        *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                        v18 = v20;
                    } while (v16 != v18);
                    if ((uint32_t)v17 != (uint32_t)v12) {
                        v17 = (uint32_t)(v17 + 1);
                    } else {
                        break;
                    }
                }
                v9 = *(uint128_t *)local_98;
                v13 = local_78;
            }
        }
        if ((v_fcmp_ugt32x4(insert128(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 64, 64), insert128(v_shuffle32x4((uint128_t)a1->f0x2c_32, (uint128_t)a1->f0x34_32, 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_shuffle32x4(*(uint128_t *)((void *)a1 + 48), (uint128_t)a1->f0x38_32, 0, 4, 2, 3), 64, 64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    *(uint128_u *)(((uint32_t)a4->f0x72_16 << 4) + (((uint32_t)a4->f0x70_16 << 4) + a4->f0x50_64)) = *(uint128_u *)a2;
    a4->f0x72_16 = a4->f0x72_16 + 1;
    return;
}
