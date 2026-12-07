#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/physics/physics_14037ccc0.h"
#include "americas/src/sub_story/game/network/network_14037cce0.h"
#include "americas/src/sub_story/game/network/network_14037cd20.h"
#include "americas/src/sub_story/game/peds/peds_14037cd80.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d540.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/audio/audio_14037d5e0.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/camera/camera_14037ddf0.h"
#include "americas/src/sub_story/game/camera/camera_14037de30.h"
#include "americas/src/sub_story/game/camera/camera_14037de40.h"
#include "americas/src/sub_story/game/camera/camera_14037de80.h"
#include "americas/src/sub_story/game/audio/audio_14037ded0.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/scene/scene_1427868c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_14399b700.h"
#include "americas/src/sub_story/game/peds/peds_14399b770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcd270.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145253450.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b5740.h"

int8_t sub_1452247f0(struct s_1452247f0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v6, v8, v11, v12, v14, v19, v21, v24, v25, v27;
    uint8_t v3, v4, v9, v22, v23, v26, v28;
    uint32_t v5, v13, v16, v17;
    void *v7, *v20;
    struct s_1452247f0_32 *v10;
    struct s_1452247f0_33 *v15;
    struct s_145224a00_1 *v18;
    uint64_t local_48;

    v1 = a1->f0x8_64;
    v2 = sub_14037cd20(v1);
    v3 = a1->f0x10a0_8;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((v3 & 2) == 0) {
            sub_14037de80(a1);
            a1->f0x10a0_8 = a1->f0x10a0_8 | 2;
        }
    } else {
        v4 = (v3 & 0xfd) ^ 1;
        a1->f0x10a0_8 = v4;
        v5 = a1->f0x570_32;
        v6 = sub_14037ccc0(a1->f0x1f8_32, v4);
        local_48 = v6;
        if ((int32_t)v5 < 1) {
            sub_14037cce0(a1);
            return (int32_t)a1->f0x570_32 > 0;
        }
        v7 = (void *)(v1 & 0xfffffffffffffff0);
        v8 = 0;
        v9 = 1;
        for (;;) {
            v10 = (struct s_1452247f0_32 *)sub_144ffa210(a1, v8);
            v11 = sub_145224f60(v10);
            v10->f0x214_8 = (v10->f0x214_8 & 0xdf) | (((uint8_t)v11 ^ 1) << 5);
            sub_145224e10(a1, v10, sub_14037cd80(a1, v10) | v6, 0);
            v12 = *(uint64_u *)(v10->f0x0_64 + 16);
            if (v12 == (uint64_t)class_1462ea990__vf2) {
                v13 = v10->f0xc0_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (__builtin_expect(!!(v14 != 0x1ffff), 1)) {
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                            v18 = (struct s_145224a00_1 *)((uint32_t)v14 * v15->f0x8_32 + v15->f0x0_64);
                            goto L_b9;
                        }
                    }
                }
                v19 = (rbx & 0xffffffffffffff00) | v10->f0x215_8;
                v20 = (void *)v10 + 533;
                v21 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 0xfb);
                v22 = 0;
                goto continue_b13;
            }
            v18 = (struct s_145224a00_1 *)((fn_t)v12)(v10);
        L_b9:
            v23 = v10->f0x215_8;
            if (v18 == NULL) {
                v24 = (rbx & 0xffffffffffffff00) | v23;
                v20 = (void *)v10 + 533;
                v21 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 0xfb);
                v22 = 0;
            } else {
                v25 = sub_145224a00(v7, v18);
                v26 = v10->f0x215_8;
                if (__builtin_expect(!!((uint8_t)v25 != 0), 0)) {
                    v10->f0x215_8 = v26 | 4;
                    if ((v23 & 4) == 0) {
                        sub_14037ddf0(a1, v10);
                    }
                } else {
                    v10->f0x215_8 = v26 & 0xfb;
                }
                v27 = sub_145225f50(v7, v18);
                v21 = (rbx & 0xffffffffffffff00) | v10->f0x215_8;
                v22 = (uint8_t)v27 << 3;
                v20 = (void *)v10 + 533;
            }
        continue_b13:
            v8 = v9;
            v28 = ((uint8_t)v21 & 0xf7) | v22;
            *(uint8_t *)v20 = v28;
            if (v5 > v9) {
                v9 = v8 + 1;
                rbx = (v21 & 0xffffffffffffff00) | v28;
            } else {
                break;
            }
        }
        sub_14037cce0(a1);
    }
    return (int32_t)a1->f0x570_32 > 0;
}

int32_t sub_145224a00(struct s_145224a00_0 *a1, struct s_145224a00_1 *a2)
{
    struct s_145224a00_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_68[64];

    if (a2->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_145224af0(a2->f0x9c_32, a1) != 0), 0)) {
            return 0;
        }
    }
    v1 = (struct s_145224a00_32 *)sub_144ef4370(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x144_32;
    }
    sub_145224aa0(local_68, a2);
    v3 = (uint8_t)sub_145224ca0(a1->f0x9c_32, a2) ^ 1;
    v4 = sub_145224d20(a1, local_68, v2, v3, 1);
    return v4;
}

struct s_145224aa0_0 *sub_145224aa0(struct s_145224aa0_0 *a1, struct s_145224ba0_1 *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    sub_145224ba0(a1, a2, 0);
    return a1;
}

int8_t sub_145224af0(uint32_t a1, struct s_145224af0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_145224b40(a1) != 0), 0)) {
        if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
            v1 = sub_144f47580(a2->f0x9c_32, 0, 0);
            v2 = 1;
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_145224b40(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145224b40_32 *v3;
    struct s_145224b40_33 *v4;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 115) & 0x10) != 0 || (*(uint8_t *)(v1 + 255) & 0x10) != 0) {
            return v2;
        }
    }
    v3 = (struct s_145224b40_32 *)sub_144da10f0(a1);
    if (v3 != NULL) {
        v4 = (struct s_145224b40_33 *)sub_144f3ea40(v3->f0x650_64, 430);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v2 = 1;
            if ((v4->f0x761_8 & 8) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_145224ba0(struct s_145224ba0_0 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v9, v12;
    uint64_t v2, v4;
    struct s_145224ba0_33 *v3;
    uint8_t v10;
    struct s_145224ba0_32 *v11;

    a1->f0x10_8 = a1->f0x10_8 & 0x80;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | a3;
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 != (uint64_t)a2) {
        if (a2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = a2->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            v5 = v12;
        }
        a1->f0x28_32 = v9;
    }
    a1->f0x30_64 = 0;
    *(uint128_t *)a1 = 0;
    return v5;
}

uint64_t sub_145224ca0(uint32_t a1, struct s_145224ca0_1 *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_145224ca0_32 *v2;
    uint64_t v3, v4;
    uint8_t v5, v6;
    struct s_145224ca0_33 *v7;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1);
    if (v1 == NULL) {
    } else {
        v2 = (struct s_145224ca0_32 *)sub_144ffa120(v1, a2);
        if (v2 == NULL) {
        } else {
            v3 = sub_144fd5390(v2->f0x50_32);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                v4 = (v3 & 0xffffffffffffff00) | 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v5 = a2->f0x30_8;
    if (v5 != 3) {
        if (v5 != 2) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v6 = a2->f0xfa_8;
        v7 = (struct s_145224ca0_33 *)(uint64_t)v5;
    } else {
        v7 = (struct s_145224ca0_33 *)sub_144dd7510(a2->f0x9c_32);
        if (v7 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v6 = v7->f0xfa_8;
    }
    if (v6 > 6) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = ((uint64_t)v7 & 0xffffffffffffff00) | lshr8(98, v6 & 0x1f);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int8_t sub_145224d20(struct s_140080650_1 *a1, struct s_145224d20_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v6, v7;
    uint8_t v2;
    uint64_t v3;
    struct s_140080650_2 *v4;
    struct s_145224d20_32 *v5;
    uint16_t local_3a;

    v1 = a2->f0x28_32;
    v2 = a5;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140080650_2 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    local_3a = 0;
    sub_140080650(&local_3a, a1, v4);
    return sub_1452258c0(a1, a2, a3, (uint8_t)local_3a, a4, 1, v2);
}

void sub_145224e10(struct s_145224e10_0 *a1, struct s_145224e10_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t v6;
    uint128_t local_b8;
    uint8_t local_a8[80];

    v1 = a1->f0x8_64;
    sub_145224f20(local_a8);
    if (__builtin_expect(!!((uint8_t)sub_144ef3ee0(a2) == 0), 0)) {
        v2 = v1 & 0xfffffffffffffff0;
        v3 = *(v256_u *)(v2 + 64);
        *(v256_u *)&local_a8[16] = *(v256_u *)(v2 + 80);
        *(v256_u *)local_a8 = v3;
        v4 = *(uint128_t *)(v2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        sub_140422040(a2, &local_b8);
        *(uint128_t *)&local_a8[64] = local_b8;
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_145225380(a1->f0x8_64, a2, a3, a4, local_a8);
    }
    sub_1452250b0(a2, v6, a3, local_a8);
    if (v6 != 2 && a2->f0x204_8 == 1) {
        sub_14037cee0(a1, a2);
        sub_1452263a0(a1, a2);
    }
    return;
}

void *sub_145224f20(void *a1)
{
    *(v256_u *)(a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145224f50(a1);
    return a1;
}

void sub_145224f50(void *a1)
{
    *(uint128_u *)(a1 + 90) = 0;
    *(uint128_t *)(a1 + 80) = 0;
    return;
}

int8_t sub_145224f60(struct s_145224f60_0 *a1)
{
    uint64_t v1, v2, v4, v9, v14;
    uint32_t v3, v6, v7, v8;
    struct s_145224f60_32 *v5;
    uint128_t v10, v11, v13;
    float v12;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462ea990__vf2), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v3 = a1->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x30_32;
        v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v2 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    if (a1->f0x1f4_f32 >= 1.0f) {
        return 0;
    }
    v8 = a1->f0x50_32;
    v9 = sub_144fd5390(v8);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return 0;
    }
    local_38 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_38, &local_28);
    v10 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 16));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_14a943d60;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12)) {
        v14 = sub_144fd53c0();
        v9 = sub_144dc06d0(v8, (uint32_t)v14);
        if ((uint32_t)v9 <= 0x240c83ff) {
            v9 = sub_1404221d0(v8, a1->f0xb0_32);
            if ((uint8_t)v9 == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_1452250b0(struct s_1452250b0_0 *a1, uint8_t a2, uint64_t a3, struct s_1452250b0_3 *a4)
{
    uint8_t v1, v2, v3, v6, v13, v16, v18, v21, v24, v31, v32, v36;
    uint32_t v4, v8, v15, v19, v23, v33, v34, v38;
    uint64_t v5, v9, v20, v35;
    bool v7, v17, v22, v37;
    uint128_t v10, v11, v12, v25, v26, v27, v28, v29, v30;
    struct s_1452250b0_0 *v14;

    v1 = a1->f0x214_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            v3 = v1 & 0xef;
            v2 = v3;
            a1->f0x214_8 = v3;
            a1->f0x1a0_32 = (uint32_t)sub_144fd53c0();
            a1->f0x1dc_32 = a4->f0x60_32;
            goto L_b3;
        }
        if (a2 == 2) goto L_b28;
        if (a2 == 0) {
            a1->f0x214_8 = v1 & 0xef;
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1cd_8;
            for (;;) {
                v5 = v4;
                v6 = atomic_cas8((uint64_t)&a1->f0x1cd_8, (uint8_t)v4, ~(uint8_t)v4 & 1);
                v7 = (uint8_t)v4 == v6;
                v8 = v7 ? v5 : (v5 & 0xffffffffffffff00) | v6;
                if ((uint8_t)v4 == (uint8_t)v8) {
                    return;
                }
                v4 = v8;
            }
        }
    }
    v9 = sub_144fd53c0();
    a1->f0x1a0_32 = v9;
    a1->f0x1dc_32 = a4->f0x60_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v10 = *(uint128_t *)((void *)a4 + 48);
        v11 = *(uint128_t *)((void *)a4 + 64);
        v12 = *(uint128_t *)((void *)a4 + 80);
        if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
            if ((a3 >> 51) & 1) {
                v13 = a1->f0x1cc_8;
                for (;;) {
                    v14 = (struct s_1452250b0_0 *)(uint64_t)v13;
                    v15 = (uint64_t)v14 + 1;
                    v16 = atomic_cas8((uint64_t)&a1->f0x1cc_8, v13, (uint8_t)(v15 - ((v15 * 0x2aab) >> 16) * 6));
                    v17 = v13 == v16;
                    v18 = v17 ? (uint64_t)v14 : (uint64_t)v16;
                    if (v13 == v18) break;
                    v13 = v18;
                }
            } else {
                v14 = a1;
            }
            if ((a3 >> 57) & 1) {
                v19 = ((uint64_t)v14 & 0xffffffffffffff00) | a1->f0x1cd_8;
                for (;;) {
                    v20 = v19;
                    v21 = atomic_cas8((uint64_t)&a1->f0x1cd_8, (uint8_t)v19, ~(uint8_t)v19 & 1);
                    v22 = (uint8_t)v19 == v21;
                    v23 = v22 ? v20 : (v20 & 0xffffffffffffff00) | v21;
                    if ((uint8_t)v19 == (uint8_t)v23) break;
                    v19 = v23;
                }
            }
        }
        a1->f0x214_8 = v1 & 0xfe;
        a1->f0x204_8 = 0;
        v24 = (v1 & 0xfc) | (a4->f0x66_8 << 1);
        a1->f0x214_8 = v24;
        a1->f0x214_8 = ((uint8_t)(a3 >> 54) & 8) | (v24 & 0xf2) | ((a4->f0x60_f32 >= 1.0f) << 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
            v25 = v_fsub32x4(v12, v11);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            a1->f0x1d8_32 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v28 = v_fsub32x4(v10, v12);
        } else {
            a1->f0x1d8_32 = 0;
            v28 = v_fsub32x4(v10, v11);
        }
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        a1->f0x1d4_32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        return;
    }
    if (__builtin_expect(!!(a2 == 1), 0)) {
    L_b3:
        a1->f0x204_8 = a2;
        v31 = (uint8_t)(a3 >> 54) & 8;
        v32 = (v2 & 0xf0) | v31;
        a1->f0x214_8 = v32;
        a1->f0x1d8_32 = 0xbf800000;
        a1->f0x1d0_64 = 0xbf80000000000000;
        if (v31 == 0) {
            return;
        }
        if (a1->f0x1cd_8 != 1 || (a1->f0x215_8 & 2) == 0) {
            return;
        }
        v33 = *(uint32_u *)&g_14abbef40;
        if (v33 - a1->f0x1a8_32 < 3001) {
            return;
        }
        if (v33 - a1->f0x1c8_32 < 3001) {
            return;
        }
        v34 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1cd_8;
        for (;;) {
            v35 = v34;
            v36 = atomic_cas8((uint64_t)&a1->f0x1cd_8, (uint8_t)v34, ~(uint8_t)v34 & 1);
            v37 = (uint8_t)v34 == v36;
            v38 = v37 ? v35 : (v35 & 0xffffffffffffff00) | v36;
            if ((uint8_t)v34 != (uint8_t)v38) {
                v34 = v38;
            } else {
                break;
            }
        }
        a1->f0x214_8 = v32 | 0x10;
        a1->f0x1c8_32 = v33;
        return;
    }
L_b28:
    a1->f0x214_8 = v1 | 1;
    a1->f0x180_64 = a3;
    return;
}

int32_t sub_145225380(uint64_t a1, struct s_145225380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3, v5, v18, v40, v41;
    int32_t v4, v7, v8, v9, v12, v15, v16, v20, v33, v34, v42, v43, v45;
    struct s_145225380_33 *v6;
    struct s_145225380_34 *v10, *v11;
    struct s_145225380_32 *v13;
    uint8_t v14, v19, v35, v46;
    struct s_145225380_35 *v17;
    v256_t v21, v22, v23, v24, v36, v37, v38, v39, v47, v48, v49;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_1413750e0_0 *v44;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v3 == (uint64_t)class_1462ea990__vf2) {
        v4 = a2->f0xc0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = ((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
                v10 = (struct s_145225380_34 *)(v9 == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
                v11 = (struct s_145225380_34 *)(uint64_t)v9;
                goto L_b4;
            }
        }
        v12 = a2->f0x1a0_32;
        v13 = (struct s_145225380_32 *)(uint64_t)v4;
        goto L_b25;
    }
    v10 = (struct s_145225380_34 *)((fn_t)v3)(a2);
    v11 = v10;
    a4 = (uint32_t)a4;
L_b4:
    v14 = v10 != NULL;
    v13 = (struct s_145225380_32 *)(((uint64_t)v11 & 0xffffffffffffff00) | v14);
    if (__builtin_expect(!!((v14 & (v10 == v2)) != 0), 0)) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v15 = a2->f0x1a0_32;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v12 = v15;
    } else {
        v16 = v10->f0x30_32;
        if (((uint32_t)28 >> (v16 & 0x1f)) & 1) {
            if ((uint8_t)a4 == 0) {
                v17 = (struct s_145225380_35 *)sub_1452257a0(v2, v10, a3, 0);
                if (v17 != NULL) {
                    v18 = sub_145225720(v2, (uint8_t)v16, v10->f0x9c_32, v17);
                    if ((uint8_t)v18 != 0) {
                        v19 = v17->f0x104_8;
                        v20 = (v18 & 0xffffffffffffff00) | v19;
                        if (((v19 == 2) | (v17->f0xfc_32 != 0)) == 0) {
                            v17->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                        }
                        v21 = *(v256_u *)v17;
                        v22 = *(v256_u *)((void *)v17 + 32);
                        v23 = *(v256_u *)((void *)v17 + 64);
                        v24 = *(v256_u *)((void *)v17 + 80);
                        v25 = trunc128_256(v24);
                        v26 = extract128_256(v24, 128);
                        v27 = trunc128_256(v23);
                        v28 = extract128_256(v23, 128);
                        v29 = trunc128_256(v22);
                        v30 = extract128_256(v22, 128);
                        v31 = trunc128_256(v21);
                        v32 = extract128_256(v21, 128);
                        goto L_b12;
                    }
                }
                v33 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                if (__builtin_expect(!!(v33 > 255), 0)) {
                    v34 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                    v13 = (struct s_145225380_32 *)(uint64_t)v33;
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
                }
                v13 = (struct s_145225380_32 *)sub_14037cfd0(g_14a952bd0 + ((uint64_t)v33 << 5), v2, v10, a3);
                return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
            }
            v13 = (struct s_145225380_32 *)sub_1452257a0(v2, v10, a3, v15);
            if (v13 == NULL) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
            }
            v35 = v13->f0x104_8;
            v20 = ((uint64_t)v13 & 0xffffffffffffff00) | v35;
            if (__builtin_expect(!!(v13->f0xfc_32 == 0 && v35 != 2), 1)) {
                v13->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            v36 = *(v256_u *)v13;
            v37 = *(v256_u *)((void *)v13 + 32);
            v38 = *(v256_u *)((void *)v13 + 64);
            v39 = *(v256_u *)((void *)v13 + 80);
            v25 = trunc128_256(v39);
            v26 = extract128_256(v39, 128);
            v27 = trunc128_256(v38);
            v28 = extract128_256(v38, 128);
            v29 = trunc128_256(v37);
            v30 = extract128_256(v37, 128);
            v31 = trunc128_256(v36);
            v32 = extract128_256(v36, 128);
        L_b12:
            *(v256_u *)(v1 + 80) = concat256_128(v26, v25);
            *(v256_u *)(v1 + 64) = concat256_128(v28, v27);
            *(v256_u *)(v1 + 32) = concat256_128(v30, v29);
            *(v256_u *)v1 = concat256_128(v32, v31);
            return v20;
        }
        v12 = v15;
        v13 = (struct s_145225380_32 *)28;
    }
L_b25:
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        if (__builtin_expect(!!((a2->f0x214_8 & 1) == 0), 1)) {
            return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
        }
        v40 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v12, (uint32_t)v40) <= 0x240c83ff) {
            v41 = sub_144dc06c0(v12);
            if ((uint32_t)v41 < 250) {
                return (v41 & 0xffffffffffffff00) | 2;
            }
        }
        sub_140422040(a2, &local_78);
        local_58 = local_78;
        v13 = (struct s_145225380_32 *)sub_141375150(v2, &local_58, a3, 0);
        if (v13 == NULL) {
            v42 = atomic_add32((uint64_t)&g_14a952bc8, 1);
            if (__builtin_expect(!!(v42 > 255), 0)) {
                v43 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                v44 = (struct s_1413750e0_0 *)__clobbered_rcx;
            } else {
                v44 = (void *)g_14a952bd0 + ((uint64_t)v42 << 5);
                local_48 = local_78;
                sub_1413750e0(v44, v2, &local_48, a3);
            }
            v45 = ((uint64_t)v44 & 0xffffffffffffff00) | 2;
            return v45;
        }
    } else {
        local_68 = *(uint128_t *)((void *)a2 + 16);
        v13 = (struct s_145225380_32 *)sub_141375150(v2, &local_68, a3, v12);
        if (v13 == NULL) {
            return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
        }
    }
    v46 = v13->f0x104_8;
    v45 = (__clobbered_r8 & 0xffffffffffffff00) | v46;
    if (((v46 == 2) | (v13->f0xfc_32 != 0)) == 0) {
        v13->f0xfc_32 = *(uint32_u *)&g_14abbef40;
    }
    v47 = *(v256_u *)v13;
    v48 = *(v256_u *)((void *)v13 + 32);
    v49 = *(v256_u *)((void *)v13 + 64);
    *(v256_u *)(v1 + 80) = *(v256_u *)((void *)v13 + 80);
    *(v256_u *)(v1 + 64) = v49;
    *(v256_u *)(v1 + 32) = v48;
    *(v256_u *)v1 = v47;
    return v45;
}

int32_t sub_145225720(struct s_144ebbed0_0 *a1, uint8_t a2, uint32_t a3, struct s_145225720_3 *a4)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a4->f0x104_8 != 0) {
        return v1;
    }
    if (__builtin_expect(!!(((a2 == 3) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)) != 1), 1)) {
        return v1;
    }
    if ((uint8_t)sub_144e52850(a3) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!((uint8_t)sub_1452538b0(a4, v2) != 0), 0)) {
            v1 = 0;
        } else {
            v3 = sub_1452539b0(a4, v2, 1);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}

void *sub_1452257a0(struct s_1452257a0_0 *a1, struct s_1452257a0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7, v10, v11;
    uint64_t v2;
    struct s_1452257a0_32 *v4;
    uint8_t v5, v8;
    struct s_1452257a0_33 *v6;
    struct s_1452257a0_34 *v9;
    void *v12;

    v1 = *(uint32_u *)&g_14a952398;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)a2 ^ a3 ^ ((uint64_t)a1 << 4);
    v3 = ((uint32_t)(v2 >> 32) ^ (uint32_t)v2) * 9;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v3 >> 11) ^ v3) * 0x8001 % v1) << 3));
    for (; v4 != NULL; v4 = v4->f0x130_64) {
        if (v4->f0x0_64 != (uint64_t)a1) continue;
        if (v4->f0x8_64 != (uint64_t)a2 || v4->f0x10_64 != a3) continue;
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000)) != v4->f0x100_32) break;
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000)) != v4->f0x104_32) break;
        v11 = v4->f0x120_32;
        v12 = (void *)v4 + 32;
        if (v11 == 0) {
            return v12;
        }
        if (a4 == 0 || v11 <= a4) break;
        return v12;
    }
    return NULL;
}

int8_t sub_1452258c0(struct s_1452258c0_0 *a1, struct s_1452258c0_1 *a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v12, v14, v22, v30;
    uint32_t v2, v9, v10, v11, v17, v18, v19, v24, v25, v27, v28;
    uint128_t v3, v5, v13, v21, v31, v32;
    uint64_t v4, v6, v26, v29;
    struct s_1452258c0_33 *v7;
    struct s_1452258c0_32 *v8;
    struct s_14037d240_2 *v15;
    struct s_1452258c0_34 *v16;
    float v20, v33, v34;
    uint16_t v23;
    uint32_t local_c8;
    uint8_t local_c4[4];
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    local_c8 = as_u32(a3);
    if (__builtin_expect(!!(0.0f >= a3), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = a6;
    sub_145225c10(a1->f0x9c_32, &local_b8);
    sub_144fa06a0(a2, &local_68);
    v2 = a2->f0x28_32;
    v3 = v_fsub32x4(local_b8, local_68);
    v4 = (uint64_t)v2 & 0x1ffff;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    if (!(v4 == 0x1ffff)) {
        v6 = (uint32_t)a4;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v4 << 2));
            v7 = (struct s_1452258c0_33 *)((((v2 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v4 + v8->f0x0_64 : 0);
        }
    } else {
        v6 = (uint32_t)a4;
        v7 = NULL;
    }
    v11 = a1->f0x9c_32;
    v12 = a7;
    v13 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_14037d060(v11, v6, &local_c8);
    if (v1 != 0) {
        sub_14037d0c0(v11, &local_c8);
    }
    v14 = a5;
    if (v12 != 0) {
        if (__builtin_expect(!!((uint32_t)v4 == 0x1ffff), 0)) {
            v15 = NULL;
        } else {
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v4 << 2));
                v15 = (struct s_14037d240_2 *)((((v2 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v4 + v16->f0x0_64 : 0);
            }
        }
        v19 = a1->f0xa0_32;
        local_a8 = *(uint128_t *)((void *)a1 + 112);
        sub_14037d110(&local_a8, v19, v15, &local_c8);
    }
    v20 = as_f32(local_c8);
    v21 = (uint128_t)as_u32(v20 * v20);
    v22 = (v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    if ((v14 & v22) != 1) {
        return v22;
    }
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        sub_144fa06a0(a2, local_78);
        sub_144dece80(local_c4, local_78, 0);
        v24 = *(uint16_u *)&local_c4[2];
        v23 = *(uint16_u *)local_c4;
    } else {
        v25 = v7->f0xa0_32;
        *(uint32_u *)local_c4 = v25;
        v23 = v25;
        v24 = v25 >> 16;
    }
    v26 = sub_144d9d7a0(v23, v24);
    v27 = a1->f0xa0_32;
    local_c0 = v27;
    v28 = v27 >> 16;
    v29 = sub_144d9d7a0((uint16_t)v27, v28);
    v30 = 1;
    if (((uint8_t)v26 == 0 && (uint8_t)v29 == 0) || ((uint16_t)v27 == v23 && (uint16_t)(v24 ^ v28) < 4)) {
        return v30;
    }
    v31 = local_b8;
    local_bc = 0xbf800000;
    local_88 = v31;
    sub_144fa06a0(a2, local_98);
    v32 = sub_14037e0f0(local_98, &local_88, &local_bc, local_c4, &local_c0);
    v33 = as_f32(local_bc);
    if (0.0f > v33) {
        return 1;
    }
    sub_14037de40(v32, &local_c8);
    v34 = as_f32(local_c8);
    return v34 * v34 > v33 * v33;
}

void sub_145225c10(uint32_t a1, void *a2)
{
    sub_145225c30(sub_144fa1020(a1), a2); return;
}

uint64_t sub_145225c30(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145225c60(a1, &local_28, 0);
    *(uint128_t *)a2 = local_28;
    return v1;
}

void *sub_145225c60(void *a1, void *a2, int32_t a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = (void *)sub_145225ca0(a1, &local_28, (uint32_t)a3);
    v2 = local_28;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return v1;
}

uint64_t sub_145225ca0(void *a1, void *a2, int32_t a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(ptr_u *)a1;
    v2 = (int64_t)a3 << 4;
    v3 = *(uint128_t *)(v1 + 80);
    v4 = *(uint128_t *)(v1 + 96);
    v5 = *(uint128_t *)(v1 + 112);
    v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(a1 + v2 + 144));
    v7 = (uint32_t)v6;
    v8 = v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v5)));
    v9 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10)));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return v2;
}

float sub_145225d60(struct s_145225d60_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint8_t v2;
    void *v3, *v6, *v8;
    uint32_t v4, v11;
    uint64_t v5, v9;
    int64_t v7;
    float v10;

    v1 = *(uint16_u *)&g_148fdfb18;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_148fdfb10;
        v4 = a1->f0x200_32;
        v5 = v1;
        v6 = v3;
        v7 = v1;
        do {
            v5 = v5 >> 1;
            v8 = v6 + ((v5 << 6) + (v5 << 2));
            if (*(uint32_u *)v8 < v4) {
                v5 = ~v5 + v7;
                v6 = v8 + 68;
            }
            v7 = v5;
        } while (v7 >= 1);
        v9 = ((uint32_t)v1 << 6) + ((uint64_t)v1 << 2);
        if ((uint64_t)v6 == (uint64_t)v3 + v9) {
            v2 = 0;
        } else if (*(uint32_u *)v6 == v4) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    v10 = a1->f0xd8_f32;
    if ((a2 & 1) != 0) {
        v11 = as_u32(v10 * a1->f0x254_f32);
    } else {
        v11 = as_u32(v10);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v11 = as_u32(v10);
    }
    return as_f32(v11);
}

int32_t sub_145225e00(struct s_145225e00_0 *a1, struct s_145225e00_1 *a2)
{
    uint64_t rsi;
    struct s_145225e00_32 *v1;
    uint32_t v2, v3, v8, v11, v12, v13, v14, v15;
    struct s_145225e00_33 *v4;
    uint32_t v5;
    uint64_t v6, v9;
    struct s_145225e00_34 *v7;
    struct s_145225e00_35 *v10;
    bool v16;
    uint8_t v17;

    v1 = (struct s_145225e00_32 *)VCALL(a2, 2)(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e72530(v3) == 0 || (a2->f0x215_8 & 8) == 0) {
        if ((uint8_t)sub_145226d60(v3) != 0) {
            return v2;
        }
        v4 = (struct s_145225e00_33 *)sub_144da10f0(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((v4->f0x3c5_8 & 2) != 0) {
                v5 = v4->f0x3b8_32;
                if (v5 > 0) {
                    v6 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x1690000) {
                            v7 = (struct s_145225e00_34 *)sub_144f3ea40(v4->f0x650_64, 361);
                            if (v7 == NULL) break;
                            v8 = v7->f0x418_32;
                            if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
                                v9 = 0;
                            } else {
                                v10 = *(ptr_u *)&g_14abb6918;
                                v12 = v8 & 0x1ffff;
                                v11 = v8 & 0xfffe0000;
                                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
                                v14 = ~v13 & v10->f0x30_32;
                                v15 = v13 & 0x7fe0000;
                                v16 = v15 == v11;
                                v17 = v14 == 0;
                                if (__builtin_expect(!!(v14 != 0 || v15 != v11), 0)) {
                                    if ((v17 & v16) == 1) {
                                        v9 = v12 * v10->f0x8_32 + v10->f0x0_64;
                                    } else {
                                        v9 = 0;
                                    }
                                } else {
                                    v9 = v12 * v10->f0x8_32 + v10->f0x0_64;
                                }
                            }
                            if (v9 == (v1->f0x30_8 == 3 ? (uint64_t)v1 : 0)) {
                                return v2;
                            }
                            break;
                        }
                        v6 = v6 + 1;
                        if ((uint32_t)v5 == v6) break;
                    }
                }
            }
        }
        if ((a2->f0x214_8 & 0x20) != 0) {
            if ((uint8_t)sub_14037d150(a1, a2) == 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_145225f50(struct s_145225f50_0 *a1, struct s_145225f50_1 *a2)
{
    uint128_t v1, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    float v2, v6, v9;
    struct s_145225f50_32 *v3;
    struct s_145225f50_33 *v5;
    uint32_t v7, v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_d8);
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_88);
    v1 = v_fsub32x4(local_88, local_d8);
    if (a2->f0x30_8 != 3) {
        v2 = 1.0f;
    } else {
        if ((uint8_t)sub_145224af0(a2->f0x9c_32, a1) != 0) {
            return 0;
        }
        v3 = (struct s_145225f50_32 *)sub_144eda820(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 1.0f;
        } else {
            v2 = v3->f0x348_f32 * v3->f0x344_f32;
            if (1e-6f > as_f32(as_u32(v2) & 0x7fffffff)) {
                v2 = 1.0f;
            }
        }
    }
    local_a8 = local_d8;
    sub_144fe4760(&local_98, &local_a8, 7);
    v4 = local_98;
    v5 = (struct s_145225f50_33 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 9999.0f;
        v7 = 0;
        v8 = 0;
    } else {
        v6 = v5->f0xfc_f32;
        v7 = v5->f0xf4_32;
        v8 = v5->f0xf8_32;
    }
    v9 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) >= v6) {
        return 0;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = (uint128_t)as_u32(1.0f / v2);
    v15 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    if (a2->f0x30_8 == 3) {
        v16 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 6, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(rsqrtps(v26), v21), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v20)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v_fcmp_uge32x4(v15, v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    v30 = v8;
    return (v_fcmp_uge32x4(v15, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

__regs_t sub_145226250(uint32_t a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint128_t xmm1;
    struct s_145226250_32 *rax;
    uint16_t v1, v7, v15;
    struct s_145226250_32 *v2;
    uint64_t v3, v10, v11, v13, v17;
    int64_t v4, v18;
    void *v5, *v12, *v19;
    uint128_t v6;
    struct s_145226250_33 *v8;
    uint32_t v9, v14, v16;

    if ((a3 & 4) != 0) {
        v1 = *(uint16_u *)&g_148fdfae8;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_148fdfae0;
            v3 = v1;
            rax = v2;
            v4 = v1;
            do {
                v3 = v3 >> 1;
                v5 = (void *)rax + v3 * 52;
                if (*(uint32_u *)v5 < a1) {
                    v3 = ~v3 + v4;
                    rax = v5 + 52;
                }
                v4 = v3;
            } while (v4 > 0);
            if ((uint64_t)rax != (uint64_t)v2 + (uint64_t)v1 * 52 && rax->f0x0_32 == a1) {
                ((uint128_t (*)(FD_ANYARGS))sub_14037db10)(rax->f0x14_32, rax->f0x2c_32, a4,   &v6);
                xmm1 = insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)xmm1)), 0, 32);
            }
        }
    }
    if ((a3 & 0x10) != 0) {
        v7 = *(uint16_u *)&g_148fdfb90;
        if (v7 == 0) {
            return __regs(  (uint64_t)rax,   xmm1);
        }
        v8 = *(ptr_u *)&g_148fdfb88;
        v9 = *(uint32_u *)&g_148fdfc0c;
        v10 = v7;
        rax = (struct s_145226250_32 *)v8;
        v11 = v7;
        for (;;) {
            v10 = v10 >> 1;
            v12 = (void *)rax + v10 * 44;
            if (*(uint32_u *)v12 < v9) {
                v10 = ~v10 + v11;
                rax = v12 + 44;
            }
            if ((int64_t)v10 <= 0) {
                v13 = v7;
                v14 = v9;
                if ((uint64_t)rax == (uint64_t)v8 + v13 * 44 || rax->f0x0_32 != v14) {
                    return __regs(  (uint64_t)rax,   xmm1);
                }
                xmm1 = insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) * *(float_u *)((void *)rax + 32)), 0, 32);
                return __regs(  (uint64_t)rax,   xmm1);
            }
            v11 = v10;
        }
    }
    if ((a3 & 8) == 0) {
        return __regs(  (uint64_t)rax,   xmm1);
    }
    v15 = *(uint16_u *)&g_148fdfb90;
    if (v15 == 0) {
        return __regs(  (uint64_t)rax,   xmm1);
    }
    v8 = *(ptr_u *)&g_148fdfb88;
    v16 = *(uint32_u *)&g_148fdfc08;
    v17 = v15;
    rax = (struct s_145226250_32 *)v8;
    v18 = v15;
    do {
        v17 = v17 >> 1;
        v19 = (void *)rax + v17 * 44;
        if (*(uint32_u *)v19 < v16) {
            v17 = ~v17 + v18;
            rax = v19 + 44;
        }
        v18 = v17;
    } while (v18 > 0);
    v13 = v15;
    v14 = v16;
    if ((uint64_t)rax == (uint64_t)v8 + v13 * 44 || rax->f0x0_32 != v14) {
        return __regs(  (uint64_t)rax,   xmm1);
    }
    xmm1 = insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) * *(float_u *)((void *)rax + 32)), 0, 32);
    return __regs(  (uint64_t)rax,   xmm1);
}

void sub_1452263a0(struct s_1452263a0_0 *a1, struct s_1452263a0_1 *a2)
{
    void *v1, *v53;
    struct s_1452263a0_32 *v2;
    uint32_t v3, v12, v15, v16, v17, v18, v19, v38, v51, v54, v57, v60, v64, v65, v68, v72;
    uint64_t v4, v6, v10, v48, v52, v69, v76;
    uint8_t v5, v8, v21, v24, v35;
    struct s_1452263a0_33 *v7, *v11, *v13, *v22, *v23;
    int32_t v9;
    struct s_1452263a0_43 *v14;
    bool v20, v30, v75;
    uint128_t v25, v31, v36, v41, v49, v71, v77, v78, v79;
    struct s_1452263a0_34 *v26;
    float v27, v32, v39, v42, v43, v44, v45, v46, v59, v67, v73, v74, v80, v81, v82;
    struct s_1452263a0_35 *v28;
    struct s_1452263a0_36 *v29;
    v256_t v33, v34, v47;
    struct s_142dc45a0_0 *v37;
    struct s_1452263a0_40 *v40;
    struct s_1452263a0_37 *v50;
    struct s_1452263a0_41 *v55;
    struct s_140086070_0 *v56;
    struct s_14037d590_0 *v58;
    struct s_1452263a0_38 *v61;
    struct s_1452263a0_39 *v62;
    struct s_140086070_0 *v63;
    struct s_14037d590_0 *v66;
    struct s_1452263a0_42 *v70;
    uint8_t local_21d;
    uint32_t local_21c;
    uint32_t local_218;
    uint8_t local_214[12];
    uint8_t local_208[32];
    uint8_t local_1e8[63];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[96];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1452263a0_32 *)VCALL(a2, 2)(a2);
    v3 = *(uint32_u *)(v1 + 156);
    v4 = sub_144e72530(v3);
    v5 = a2->f0x215_8;
    v6 = sub_145226d60(v3);
    v7 = (struct s_1452263a0_33 *)sub_144da10f0(v3);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = 0;
    } else if (v2->f0x30_8 != 3) {
        v8 = 0;
    } else if ((v7->f0x3c5_8 & 2) != 0) {
        v9 = v7->f0x3b8_32;
        if (v9 < 1) {
            v8 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v10 << 2) + 850) << 16 == 0x1690000) {
                    v11 = (struct s_1452263a0_33 *)sub_144f3ea40(v7->f0x650_64, 361);
                    if (v11 == NULL) {
                        v8 = 0;
                        break;
                    }
                    v12 = v11->f0x418_32;
                    if (__builtin_expect(!!(v12 == 0x1ffff), 0)) {
                        v13 = NULL;
                        v8 = (void *)v13 == v2;
                        break;
                    }
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v12 & 0xfffe0000;
                    v16 = v12 & 0x1ffff;
                    v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2));
                    v18 = ~v17 & v14->f0x30_32;
                    v19 = v17 & 0x7fe0000;
                    v20 = v19 == v15;
                    v21 = v18 == 0;
                    if (__builtin_expect(!!(v18 != 0 || v19 != v15), 0)) {
                        if ((v21 & v20) != 1) {
                            v22 = NULL;
                            v8 = (void *)v22 == v2;
                            break;
                        }
                    }
                    v23 = (struct s_1452263a0_33 *)(v16 * v14->f0x8_32 + v14->f0x0_64);
                    v8 = (void *)v23 == v2;
                    break;
                }
                v10 = v10 + 1;
                if ((uint32_t)v9 == v10) {
                    v8 = 0;
                    break;
                }
            }
        }
    } else {
        v8 = 0;
    }
    v24 = v2 == NULL;
    if (((uint8_t)v6 | v8) != 0) {
        a2->f0x1ec_64 = 0;
        return;
    }
    if ((v24 | ((a2->f0x214_8 & 0x20) >> 5) | ((uint8_t)v4 & ((v5 & 8) >> 3))) != 0) {
        a2->f0x1ec_64 = 0;
        return;
    }
    *(uint32_u *)local_214 = 0;
    ((void (*)(FD_ANYARGS))sub_14037d540)((void *)a1 + 24, v2,   &v25);
    v26 = (struct s_1452263a0_34 *)sub_144ef4370(v2->f0x9c_32);
    if (v26 == NULL) {
        v27 = 1.0f;
    } else {
        v27 = as_f32(v26->f0x14c_32);
    }
    sub_1401331f0(&local_218, v1);
    v28 = (struct s_1452263a0_35 *)sub_144ef3e20(a2);
    v29 = (struct s_1452263a0_36 *)sub_144ef4620(a2);
    v30 = v28 == NULL;
    if (__builtin_expect(!!(v30 || v29 != NULL), 0)) {
        if (v28 == NULL) {
            v31 = 0;
            v32 = 1.0f;
            goto L_b15;
        }
    } else {
        v29 = (struct s_1452263a0_36 *)sub_1402096b0(v28, 0, 0, __noarg);
    }
    if (__builtin_expect(!!(a2->f0x21c_8 != 0), 0)) {
        *(v256_u *)&local_1e8[24] = v256(0, 0, 0, 0);
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(v256_u *)local_208 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1e8[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_1e8[60] = 0;
        *(uint8_t *)&local_1e8[62] = 0;
        sub_144fd5630(local_208, v28, 0, 1, 1);
        v33 = *(v256_u *)((void *)a2 + 196);
        v34 = *(v256_u *)((void *)a2 + 228);
        *(v256_u *)&local_128[64] = *(v256_u *)((void *)a2 + 260);
        *(v256_u *)&local_128[32] = v34;
        *(v256_u *)local_128 = v33;
        v35 = *(uint8_t *)&local_128[94];
        v36 = sub_14037daf0(local_128, local_208);
        v37 = (struct s_142dc45a0_0 *)sub_144f68b80(v28->f0x9c_32);
        v38 = local_218;
        if (v37 != NULL) {
            local_21c = 0;
            if (sub_14037de30(v37, v38, local_208, &local_21c, 1, 1, 1) != 0) {
                v39 = as_f32(local_21c);
                v35 = 1;
                if (v39 > as_f32((uint32_t)v36)) {
                    v36 = (uint128_t)as_u32(v39);
                }
            }
        }
        if (v38 != 0) {
            local_158 = *(uint128_t *)((void *)v28 + 112);
            sub_144dc3790(&local_158, local_138);
            if ((uint8_t)sub_14037dc10(v38, v28->f0x9c_32, 0x1ffff, local_138) != 0) {
                v40 = (struct s_1452263a0_40 *)sub_14037e5d0(v38, v28, 0, 1);
                if (__builtin_expect(!!(v40 != NULL && v40->f0x5e_8 == 1), 1)) {
                    v41 = sub_14037daf0(v40, local_208);
                    v35 = 1;
                    v36 = insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v36))), 0, 32);
                }
            }
        }
        v42 = *(float_u *)&g_14a943d88;
        v43 = *(float_u *)&g_14a943d84 - v42;
        if ((uint8_t)sub_14037ded0(a1, v28, v35, v36, v29) != 0) {
            local_168 = *(uint128_t *)((void *)v28 + 112);
            v31 = sub_1456b5740(v1, &local_168, v36);
            v32 = f32_fma(v43, as_f32((uint32_t)v36), v42);
        } else {
            v31 = 0;
            v32 = f32_fma(v43, as_f32((uint32_t)v36), v42);
        }
    } else {
        v31 = 0;
        v32 = 1.0f;
    }
L_b15:
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v44 = 0.0f;
        v45 = 1.0f;
        v46 = 1.0f;
    } else if (a2->f0x226_8 != 0) {
        *(uint64_u *)local_208 = 0;
        *(uint32_u *)&local_208[8] = 23;
        *(uint128_u *)&local_208[12] = 0;
        *(uint32_u *)&local_208[28] = 0x1ffff;
        sub_14037d510(local_1e8);
        *(uint32_u *)&local_1e8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_1e8[16] = 0;
        *(uint8_t *)&local_1e8[32] = *(uint8_t *)&local_1e8[32] & 0xf8;
        sub_14037d730(local_208, v29, 0);
        v47 = *(v256_u *)((void *)a2 + 296);
        *(v256_u *)&local_128[32] = *(v256_u *)((void *)a2 + 328);
        *(v256_u *)local_128 = v47;
        v48 = a2->f0x168_64;
        *(uint64_u *)&local_128[64] = v48;
        local_21d = (uint8_t)sub_14037d590(local_128, local_208);
        v49 = sub_14037d680(local_128, local_208);
        v50 = (struct s_1452263a0_37 *)sub_144eb3780(v29->f0x9c_32);
        if (__builtin_expect(!!(v50 != NULL), 0)) {
            v51 = (uint32_t)sub_144db6280(v50->f0x8_64);
            *(uint32_u *)&local_214[8] = v51;
            if (__builtin_expect(!!(v51 == 0), 1)) {
                v52 = (uint64_t)local_128;
            } else {
                v53 = (void *)v50 + 64;
                *(uint32_u *)&local_214[4] = local_218;
                v54 = 0;
                do {
                    v55 = (struct s_1452263a0_41 *)sub_144db6390(v53, v54);
                    if (v55 == NULL) goto continue_b68;
                    v56 = (struct s_140086070_0 *)sub_144f68b80(v55->f0x9c_32);
                    if (v56 == NULL) goto continue_b68;
                    v57 = *(uint32_u *)&local_214[4];
                    local_21c = 0;
                    v58 = (struct s_14037d590_0 *)sub_140086070(v56, v57, local_208, &local_21c, 1, 1, 1);
                    if (v58 != NULL) {
                        v59 = as_f32(local_21c);
                        v48 = (v48 & 0xffffffffffffff00) | 1;
                        if (v59 > as_f32((uint32_t)v49)) {
                            local_21d = (uint8_t)sub_14037d590(v58, local_208);
                            v49 = (uint128_t)as_u32(v59);
                            goto continue_b68;
                        }
                    }
                continue_b68:
                    v60 = v54 + 1;
                    v54 = v60;
                } while (*(uint32_u *)&local_214[8] != v54);
                v52 = v60;
            }
        } else {
            v52 = (uint64_t)local_128;
        }
        v61 = (struct s_1452263a0_38 *)sub_144fcdf30(v1);
        if (v61 != NULL) {
            v62 = (struct s_1452263a0_39 *)sub_1451ad2b0(v61->f0x2a78_32);
            if (v62 != NULL) {
                if (sub_1402096b0(v62, 0, 0, __noarg) == (uint64_t)v29) {
                    v63 = (struct s_140086070_0 *)sub_144f68b80(v62->f0x9c_32);
                    if (v63 != NULL) {
                        v64 = local_218;
                        v65 = (v52 & 0xffffffffffffff00) | 1;
                        local_21c = 0;
                        v66 = (struct s_14037d590_0 *)sub_140086070(v63, v64, local_208, &local_21c, 1, 1, 1);
                        if (v66 == NULL) {
                            v65 = v48;
                        } else {
                            v67 = as_f32(local_21c);
                            if (__builtin_expect(!!(v67 > as_f32((uint32_t)v49)), 0)) {
                                local_21d = (uint8_t)sub_14037d590(v66, local_208);
                                v49 = (uint128_t)as_u32(v67);
                            }
                        }
                        v48 = v65;
                    }
                }
            }
        }
        v68 = local_218;
        if (__builtin_expect(!!(v68 == 0), 1)) {
            v69 = (__clobbered_r9 & 0xffffffffffffff00) | local_21d;
        } else {
            local_178 = *(uint128_t *)((void *)v29 + 112);
            sub_144dc3790(&local_178, local_148);
            if ((uint8_t)sub_14037dc10(v68, v29->f0x9c_32, 0x1ffff, local_148) != 0) {
                v70 = (struct s_1452263a0_42 *)sub_1400834e0(v68, v29, 0, 1);
                if (v70 == NULL) {
                    v69 = (__clobbered_r9 & 0xffffffffffffff00) | local_21d;
                } else if ((v70->f0x40_8 & 1) == 0) {
                    v69 = (__clobbered_r9 & 0xffffffffffffff00) | local_21d;
                } else {
                    v71 = sub_14037d680(v70, local_208);
                    v48 = (v48 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v71) > as_f32((uint32_t)v49))), 0)) {
                        v69 = (__clobbered_r9 & 0xffffffffffffff00) | local_21d;
                    } else {
                        v69 = (uint32_t)sub_14037d590(v70, local_208);
                        v49 = v71;
                    }
                }
            } else {
                v69 = (__clobbered_r9 & 0xffffffffffffff00) | local_21d;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14037d5e0(a1, v29, (uint8_t)v48 & 1, (v69 & 0xffffffffffffff00) | ((uint8_t)v69 & 1)) != 0), 0)) {
            local_188 = *(uint128_t *)((void *)v29 + 112);
            v44 = as_f32((uint32_t)sub_14399b700(v1, &local_188, v49));
        } else {
            v44 = 0.0f;
        }
        if (__builtin_expect(!!((uint8_t)sub_14037da00(v1, v29, local_214) != 0), 0)) {
            v72 = *(uint32_u *)local_214;
            local_198 = *(uint128_t *)((void *)v29 + 112);
            v45 = as_f32((uint32_t)sub_14399b770(v1, &local_198, v72));
        } else {
            v45 = 1.0f;
        }
        v73 = *(float_u *)&g_14a943d90;
        v46 = f32_fma(*(float_u *)&g_14a943d8c - v73, as_f32((uint32_t)v49), v73);
    } else {
        v44 = 0.0f;
        v45 = 1.0f;
        v46 = 1.0f;
    }
    if (v30) {
        v74 = 1.0f;
    } else {
        v75 = f32_unordered(as_f32((uint32_t)v31), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v31), 0.0f) || v75 || v44 != 0.0f) {
            v74 = 1.0f;
        } else {
            v76 = sub_140493a30(v28, local_218, 0);
            if (v76 == 0 || (*(uint8_t *)(v76 + 0xb26e) & 4) == 0 || (*(uint8_t *)(v76 + 0xaca8) & 1) != 0) {
                v74 = 1.0f;
            } else {
                local_1a8 = *(uint128_t *)((void *)v28 + 112);
                sub_144dc3790(&local_1a8, local_208);
                v77 = v_fsub32x4(*(uint128_t *)local_208, *(uint128_u *)(v76 + 0x2ad0));
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                v81 = as_f32(rsqrtss(as_u32(v80)));
                v82 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80)), 0.025f, -1.0f);
                v74 = as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82)));
            }
        }
    }
    a2->f0x1ec_f32 = v44 + as_f32((uint32_t)v31) + *(float_u *)&g_14a943d7c;
    a2->f0x1f0_f32 = v46 * (v74 * (v45 * (v27 * as_f32((uint32_t)v25) * v32)));
    return;
}
