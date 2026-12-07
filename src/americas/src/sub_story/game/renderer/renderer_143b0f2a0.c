#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0f2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1670.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a16d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0f270.h"
#include "americas/src/sub_story/game/task/ai_14402ad60.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"

void sub_143b0f2a0(struct s_143b0f2a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb8_8 ^ 1) & a2;
    if (__builtin_expect(!!(a1->f0xb7_8 == v1), 0)) {
        return;
    }
    a1->f0xb7_8 = v1;
    if (v1 != 0) {
        sub_14402ad60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 528), a1); return;
    }
    if ((int32_t)a1->f0xb0_32 > -1) {
        sub_143b0f2f0(a1); return;
    }
    return;
}

void sub_143b0f2f0(struct s_143b0f2f0_0 *a1)
{
    int32_t v1;
    struct s_143b0f2f0_32 *v2;

    v1 = a1->f0xb0_32;
    if (v1 >= 0) {
        v2 = (struct s_143b0f2f0_32 *)sub_1435a1670((uint32_t)v1);
        if (v2 != NULL) {
            v2->f0x69_8 = 0;
            v2->f0x6c_32 = 0x1ffff;
            a1->f0xb0_32 = 0xffffffff;
        }
    }
    return;
}

int8_t sub_143b0f330(void *a1, struct s_143b0f330_1 *a2)
{
    struct s_143b0f330_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 8);
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0x84_f32 > a2->f0x84_f32;
}

int8_t sub_143b0f360(struct s_143b0f360_0 *a1, struct s_143b0f360_1 *a2)
{
    struct s_143b0f360_32 *v1;
    struct s_143b0f360_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21;
    void *v9, *v13, *v16, *v20;
    uint128_t v10, v14;

    v1 = (struct s_143b0f360_32 *)a1->f0x8_64;
    v2 = (struct s_143b0f360_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 165);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = *(uint32_u *)(v1->f0x20_64 + 32);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x10_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = v9 + (uint64_t)v12 * 528;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 5)) != v5) goto continue_143b0f41f;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b11;
                    v20 = v9 + (uint64_t)(v19 >> 4) * 528 + ((v18 & 0xf) << 5) + 24;
                    *(ptr_u *)a1->f0x0_64 = v20;
                    return 1;
                continue_143b0f41f:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b11:
    if (v2->f0x18_64 != 0 || v2->f0x20_64 != 0) {
        v20 = (void *)v2 + 24;
        *(ptr_u *)a1->f0x0_64 = v20;
        return 1;
    }
    return 0;
}

int8_t sub_143b0f490(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    return *(uint8_t *)(v1 + 186);
}

int8_t sub_143b0f4a0(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    return *(uint8_t *)(v1 + 187);
}

void sub_143b0f4b0(struct s_143b0f2a0_0 *a1)
{
    sub_143b0f2a0(a1, 1); return;
}

void sub_143b0f4c0(struct s_143b0f2a0_0 *a1)
{
    sub_143b0f2a0(a1, 0); return;
}

int8_t sub_143b0f4d0(struct s_143b0f4d0_0 *a1)
{
    struct s_143b0f4d0_32 *v1, *v20;
    void *v2, *v9, *v12, *v26, *v29;
    uint128_t v3, v14, v31, v37;
    uint64_t v4, v5, v8, v11, v13, v17, v27, v28;
    uint32_t v6, v18, v21, v23, v25, v30, v39;
    struct s_143b0f4d0_33 *v7;
    struct s_140047dc0_0 *v10;
    uint8_t v15, v32, v33;
    struct s_143b0f4d0_35 *v16;
    struct s_143b0f4d0_36 *v19;
    float v22, v24, v35, v36, v38;
    int32_t v34;
    uint8_t local_16d;
    uint32_t local_16c;
    uint8_t local_168[72];
    uint8_t local_110[24];
    uint8_t local_f8[132];

    if (a1->f0xb7_8 == 0) {
        sub_143b0f2f0(a1);
        return 0;
    }
    v1 = (struct s_143b0f4d0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0x41200000;
    } else {
        v4 = a1->f0x8_64;
        v5 = sub_143b0f4a0(v4);
        v3 = VCALL(v2, 1)(v2, (uint32_t)v5);
        v1 = (struct s_143b0f4d0_32 *)a1->f0x20_64;
    }
    v6 = v1->f0x44_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_143b0f4d0_33 *)v1->f0x48_64;
    v8 = (uint64_t)v6 << 6;
    do {
        if (!(as_f32((uint32_t)v3) >= v7->f0x0_f32)) goto continue_143b0f56b;
        if (!(v7->f0x4_f32 >= as_f32((uint32_t)v3))) goto continue_143b0f56b;
        v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v9 == NULL) {
            sub_143b0f2f0(a1);
            return 0;
        }
        if (((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 336))(*(uint64_u *)&g_14a92da40, v9)   == 0) {
            sub_143b0f2f0(a1);
            return 0;
        }
        v10 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)v9);
        if (v10 == NULL) {
            return 1;
        }
        local_16c = 0;
        v11 = sub_140047dc0(v10, v7->f0xc_32, &local_16c);
        if ((uint8_t)v11 == 0) {
            return 1;
        }
        v12 = *(ptr_u *)(a1->f0x20_64 + 48);
        v13 = sub_143b0f490(a1->f0x8_64);
        v14 = VCALL(v12, 2)(v12, (uint32_t)v13);
        local_16d = 0;
        v15 = *(uint8_t *)(v9 + 48);
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = v7->f0x8_32;
        v18 = (uint32_t)(((uint64_t)v9 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_110 = (((uint32_t)v15 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_110[4] = 0;
        *(ptr_u *)&local_110[8] = a1;
        *(uint64_u *)&local_110[16] = 0;
        v19 = (struct s_143b0f4d0_36 *)sub_140058310(local_110, v17, &local_16d, 0, 0, 0);
        if (v19 == NULL) {
            ((void (*)(FD_ANYARGS))sub_143b0f2f0)(a1,   &v20);
        } else {
            sub_144e90590(v19, v9, local_16c, 0, 0);
            v21 = v7->f0x10_32;
            if (v21 != 0) {
                v22 = v7->f0x14_f32;
                sub_144e90390(v19, v21, insert128(v14, as_u32(f32_min_x86(f32_max_x86((as_f32((uint32_t)v14) - v22) / (v7->f0x18_f32 - v22), 0.0f), 1.0f)), 0, 32));
            }
            v23 = v7->f0x1c_32;
            if (v23 != 0) {
                v24 = v7->f0x20_f32;
                sub_144e90390(v19, v23, insert128(v3, as_u32(f32_min_x86(f32_max_x86((as_f32((uint32_t)v3) - v24) / (v7->f0x24_f32 - v24), 0.0f), 1.0f)), 0, 32));
            }
            v25 = v7->f0x2c_32;
            if (v25 != 0) {
                v26 = (void *)v7->f0x30_64;
                v27 = (uint64_t)v25 << 3;
                v28 = 0;
                do {
                    v29 = v26 + v28;
                    v30 = *(uint32_u *)v29;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        sub_144e90390(v19, v30, *(uint32_u *)(v29 + 4));
                    }
                    v28 = v28 + 8;
                } while (v27 != v28);
            }
            if (v7->f0x38_32 != 0) {
                if ((uint8_t)sub_144e8f2f0(v9, &g_1499ab830) != 0) {
                    v31 = 0x3f800000;
                } else {
                    v31 = 0;
                }
                sub_144e90390(v19, v7->f0x38_32, v31);
            }
            v32 = local_16d;
            if (v32 == 1) {
                sub_140b6c9d0(v19);
            }
            v20 = (struct s_143b0f4d0_32 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v19->f0x0_64 + 529));
            if ((uint8_t)(uint64_t)v20 == 0) {
                return a1->f0xb7_8;
            }
            v33 = v32 ^ 1;
            sub_14049d1a0(v19, local_168);
            v34 = a1->f0xb0_32;
            v20 = (struct s_143b0f4d0_32 *)sub_1435a1670((uint32_t)v34);
            if (!(((v34 > -1) & v33) != 0)) {
                if (v20 != NULL) {
                    v20->f0x69_8 = 0;
                    v20->f0x6c_64 = 0x1ffff;
                }
                v20 = (struct s_143b0f4d0_32 *)a1->f0x20_64;
                v35 = v20->f0x54_f32;
                if (v35 > 0.0f) {
                    v36 = *(float_u *)&local_168[68];
                    if (as_f32((uint32_t)v3) * 0.017453292f * as_f32((uint32_t)v14) >= v36 * 4.0f) {
                        *(ptr_u *)local_f8 = (void *)&g_14637adc8;
                        *(uint64_u *)&local_f8[32] = 0x3f8000003f800000;
                        *(uint64_u *)&local_f8[40] = 0x3f8000003f800000;
                        *(uint128_t *)&local_f8[48] = 0;
                        *(uint64_u *)&local_f8[64] = 0x4120000041200000;
                        *(uint128_t *)&local_f8[80] = 0;
                        v37 = *(uint128_t *)&local_168[16];
                        *(uint16_u *)&local_f8[104] = 0;
                        *(uint32_u *)&local_f8[108] = 0x1ffff;
                        *(uint16_u *)&local_f8[72] = 256;
                        *(uint128_t *)&local_f8[16] = v37;
                        *(float_u *)&local_f8[100] = v36;
                        *(uint32_u *)&local_f8[76] = 0;
                        v38 = v20->f0x5c_f32;
                        *(uint32_u *)&local_f8[96] = (uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38));
                        v39 = v20->f0x50_32;
                        *(uint32_u *)&local_f8[116] = v39;
                        *(uint32_u *)&local_f8[112] = v39;
                        *(float_u *)&local_f8[120] = f32_min_x86(1.0f, v35);
                        *(uint32_u *)&local_f8[124] = v20->f0x58_32;
                        *(float_u *)&local_f8[128] = v36;
                        v20 = (struct s_143b0f4d0_32 *)sub_1435a16d0(local_f8, v9, 1);
                        a1->f0xb0_32 = (uint32_t)(uint64_t)v20;
                    }
                }
            } else {
                if (v20 != NULL) {
                    *(uint128_t *)((void *)v20 + 16) = *(uint128_t *)&local_168[16];
                }
            }
        }
        return a1->f0xb7_8;
    continue_143b0f56b:
        v7 = (void *)v7 + 64;
        v8 = v8 - 64;
    } while (v8 != 0);
    return 0;
}
