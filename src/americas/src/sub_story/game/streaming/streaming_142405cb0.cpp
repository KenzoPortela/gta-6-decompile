#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142405cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07620.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4340.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"
#include "americas/src/sub_story/game/peds/peds_1459e10f0.h"

uint64_t sub_142405cb0(struct class_1461dccc0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 312)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    return (__tailcall_value(uint64_t, (((struct class_1461dccc0 *)(a1))->vf4())));
}

void sub_142405cf0(struct s_142405cf0_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint128_t v2, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 272;
    v2 = *(uint128_t *)v1;
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 != NULL) {
        v4 = (void *)a1->f0x130_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)(((char *)(v4)) + 2784);
            local_48 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v2 = v_fmuladd32x4(v5, u128(0x4396000043960000, 0x4396000043960000), v_fadd32x4(local_38, u128(0x43960000, 0x0)));
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        *(uint128_t *)a2 = v2;
    }
    return;
}

uint64_t sub_142405db0(struct s_140a078d0_0 *a1)
{
    sub_1406fecb0(a1);
    sub_140a078d0(a1);
    return sub_140a07900(a1);
}

struct class_1461dcf60 *class_1461dcf60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dcf60_vtbl *)((void *)&g_1461dcf60));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 672)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 496)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 144)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

uint64_t class_1461dcf60::vf1()
{
    this->f0x34_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 64)));
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 240)));
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 416)));
    return sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 592)));
}

int8_t class_1461dcf60::vf2()
{
    if ((this->f0xb0_32 - 3 > 1 || (this->f0xd4_8 & 2) != 0) && (this->f0x160_32 - 3 > 1 || (this->f0x184_8 & 2) != 0) && (this->f0x210_32 - 3 > 1 || (this->f0x234_8 & 2) != 0)) {
        if (__builtin_expect(!!(this->f0x2c0_32 - 3 > 1 || (this->f0x2e4_8 & 2) != 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1461dcf60::vf3()
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    struct s_142405f00_32 *v6;
    struct s_142405f00_33 *v9;

    v1 = this->f0xd4_32;
    if (((((uint8_t)v1 & 4) == 0) & (((uint8_t)v1 >> 1) | (this->f0xb0_32 - 5 < 0xfffffffe))) != 1) {
        v2 = this->f0x184_32;
        if (((((uint8_t)v2 >> 1) | (this->f0x160_32 - 5 < 0xfffffffe)) & (((uint8_t)v2 & 4) == 0)) == 0) {
            v3 = this->f0x234_32;
            if (((((uint8_t)v3 >> 1) | (this->f0x210_32 - 5 < 0xfffffffe)) & (((uint8_t)v3 & 4) == 0)) == 0) {
                v4 = this->f0x2e4_32;
                if (((((uint8_t)v4 >> 1) | (this->f0x2c0_32 - 5 < 0xfffffffe)) & (((uint8_t)v4 & 4) == 0)) == 0) {
                    return 0;
                }
                v5 = v4;
                v6 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 592));
                v7 = 3;
            } else {
                v5 = v3;
                v6 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 416));
                v7 = 2;
            }
        } else {
            v5 = v2;
            v6 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 240));
            v7 = 1;
        }
    } else {
        v5 = v1;
        v6 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 64));
        v7 = 0;
    }
    v8 = v5 | 4;
    v6->f0x94_32 = v8;
    v9 = ((struct s_1401004e0_33 *)(*(ptr_u *)&g_14aab7e30));
    if (v9 == NULL) {
        return 1;
    }
    v9->f0x100_32 = v7;
    return 1;
}

void class_1461dcf60::vf4()
{
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 64)));
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 240)));
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 416)));
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 592))); return;
}

struct class_1461dcec0 *class_1461dcec0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t v5;
    void *v6;
    struct s_1450cb0e0_0 *v7;

    this->vt = ((struct class_1461dcec0_vtbl *)((void *)&g_1461dcec0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xb48_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 2888);
    }
    this->f0xb48_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0xb30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 2864);
    }
    this->f0xb30_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0xb18_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 2840);
    }
    this->f0xb18_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0xb00_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 2816);
    }
    this->f0xb00_64 = 0;
    v5 = 2728;
    do {
        v6 = ((char *)((void *)this)) + v5;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, v6);
        }
        *(uint64_u *)v6 = 0;
        v5 = v5 - 24;
    } while (v5 != 1960);
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1960)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1944)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1928)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1912)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1896)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1880)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1864)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1848)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1832)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1816)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1800)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1784)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)this + 1072)))->dtor();
    this->f0xd0_64 = (uint64_t)&g_1461dcf60;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 880)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 704)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 528)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 352)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint128_t class_1461dcec0::vf7()
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;

    sub_142405db0(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 1000)));
    sub_142405cb0(((struct class_1461dccc0 *)(((char *)((void *)this)) + 1040)));
    this->f0xb64_64 = 0;
    if (__builtin_expect(!!(this->f0xb00_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0xb00_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 2816);
        }
        this->f0xb00_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xb08_64 = 0x23f800000;
    if (__builtin_expect(!!(this->f0xb30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0xb30_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 2864);
        }
        this->f0xb30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xb38_64 = 0x23f800000;
    if (__builtin_expect(!!(this->f0xb18_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0xb18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 2840);
        }
        this->f0xb18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xb20_64 = 0x23f800000;
    if (__builtin_expect(!!(this->f0xb48_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)this->f0xb48_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1452dfd90(v4, ((char *)((void *)this)) + 2888);
        }
        this->f0xb48_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xb50_64 = 0x23f800000;
    this->f0x3d8_32 = 0;
    this->f0x3dc_16 = 0;
    this->f0x3df_16 = 0;
    this->f0x3d0_32 = 0;
    this->f0xb60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    sub_1459e11c0(((struct s_140494100_0 *)(((char *)((void *)this)) + 1984)));
    return sub_142405010(this);
}

void sub_1424063f0(struct s_1424063f0_0 *a1)
{
    void *v1, *v2, *v5, *v10;
    float v3, v7, v8;
    uint128_t v4, v6;
    struct s_1424063f0_32 *v9;
    struct s_1451fcd90_0 *v11;
    int32_t v12, v15, v16;
    uint64_t v13, v14;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_3e8[336];
    uint8_t local_6e[38];

    v1 = ((char *)((void *)a1)) + 312;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    if (a1->f0x130_64 == 0) {
        return;
    }
    a1->f0x140_32 = 0x3f800000;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    sub_142405cf0(a1, local_3f8);
    v2 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)local_3e8 = *(uint128_t *)v2;
    *(uint128_t *)v2 = *(uint128_t *)local_3f8;
    sub_144ec37c0(local_3f8);
    v3 = *(float_u *)&local_3f8[8];
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 288, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -400.0f) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= 100.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbb5a740e, as_u32(f32_fma(v3, -0.0033333334f, 1.3333334f)), 0, 32)), *(uint32_u *)&g_14aa31a7c,   &v4);
    a1->f0x140_32 = v4;
    v5 = (void *)(a1->f0x130_64 + 1400);
    v6 = sub_144d9ff70(((struct s_140004c80_0 *)(v5)), sub_1450c5fa0(0));
    v7 = as_f32((uint32_t)v6) * a1->f0x140_f32;
    a1->f0x140_f32 = v7;
    v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_3e8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v9 = (struct s_1424063f0_32 *)a1->f0x130_64;
    v10 = ((char *)((void *)a1)) + 32;
    v11 = (struct s_1451fcd90_0 *)v9->f0x6c8_64;
    v12 = (uint32_t)sub_1451fcdb0(v11);
    if (__builtin_expect(!!(v12 != 0 && v11 != NULL), 1)) {
        v13 = 0;
        v14 = v12 - 1;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = (uint32_t)sub_1451fcd90(v11, v15);
            if (v16 < 0xc713eca9) {
                v13 = v15 + 1;
            } else {
                if (v16 == 0xc713eca9) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_400)), v11, v9->f0x6d4_32, v15);
                    goto L_1424065f5;
                }
                v14 = v15 - 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    local_400 = 0xffffffffffffffff;
L_1424065f5:
    sub_1404a75b0(((struct class_1465fb480 *)(v10)), local_400, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3e8)));
    sub_144de1380(local_6e);
    return;
}

struct s_1409519a0_0 *sub_142406640(void *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 312)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
}

int32_t sub_142406670(struct class_1461dcec0 *a1, uint64_t a2)
{
    struct s_142406670_32 *v1;
    uint8_t v2, v32;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25;
    struct s_144e40a00_0 *v4;
    uint32_t v10, v30, v31, v34, v37, v38, v39, v43, v46, v47;
    struct s_142406670_33 *v26;
    int32_t v27;
    uint64_t v28, v35, v36, v40, v41, v44, v45;
    struct s_142406670_34 *v29;
    struct s_1451fcdb0_0 *v33, *v42;
    uint64_t local_428;
    uint8_t local_420[8];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[630];
    uint8_t local_6e[46];

    v1 = ((struct s_1402f7630_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        sub_140a07820(a1);
    } else {
        v2 = v1->f0xfa_8;
        if (__builtin_expect(!!(v2 > 8), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(!(((uint32_t)389 >> ((uint32_t)v2 & 0x1f)) & 1)), 0)) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
            if (__builtin_expect(!!(a1->f0x3dc_8 == 0), 0)) {
                a1->f0x90_32 = 0;
                a1->f0x3dc_8 = 1;
                local_418 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_418, local_3e8);
                v3 = ((char *)((void *)a1)) + 80;
                *(uint128_t *)v3 = *(uint128_t *)local_3e8;
                v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
                if (v4 != NULL) {
                    sub_144e40a00(v4, local_3e8);
                } else {
                    *(uint128_t *)local_3e8 = 0;
                }
                v5 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v5 = *(uint128_t *)local_3e8;
                a1->f0x3d8_32 = *(uint32_u *)&g_14abbef40;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v3;
                v6 = ((char *)((void *)a1)) + 96;
                *(uint128_t *)v6 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)v5, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3), u128(0xbf9ccccd, 0x0));
                local_3f8 = *(uint128_t *)v6;
                local_408 = *(uint128_t *)v3;
                sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 272)), ((uint64_t)(&local_408)), ((uint64_t)(&local_3f8)));
                v7 = ((char *)((void *)a1)) + 112;
                *(uint128_t *)v7 = v_fadd32x4(v_fadd32x4(*(uint128_t *)v5, *(uint128_u *)v3), u128(0xc09ccccd, 0x0));
                local_3f8 = *(uint128_t *)v7;
                local_408 = *(uint128_t *)v6;
                sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 448)), ((uint64_t)(&local_408)), ((uint64_t)(&local_3f8)));
                v8 = ((char *)((void *)a1)) + 128;
                *(uint128_t *)v8 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)v5, u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v3), u128(0xc1306667, 0x0));
                local_3f8 = *(uint128_t *)v8;
                local_408 = *(uint128_t *)v7;
                sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 624)), ((uint64_t)(&local_408)), ((uint64_t)(&local_3f8)));
                v9 = ((char *)((void *)a1)) + 148;
                if (sub_144da31b0(((struct s_140837590_37 *)(v9))) != 0) {
                    return 0;
                }
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                v10 = *(uint32_u *)&g_14ab4344c;
                *(uint16_u *)&local_3e8[628] = 0;
                *(uint32_u *)local_420 = v10;
                *(uint32_u *)&local_420[4] = 0xffffffff;
                sub_142406cd0(a1, ((uint64_t)(local_420)), v1);
                sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), *(uint64_u *)local_420, ((struct s_1409d8bb0_32 *)(v9)), ((uint64_t)(local_3e8)));
                sub_144de1380(local_6e);
                return 0;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0 || a1->f0x3dc_8 != 1) {
            return sub_1424070c0(a1);
        }
        ((struct class_1461dcf60 *)((struct class_1461dcf60 *)((uint64_t)a1 + 208)))->vf1();
        v11 = ((char *)((void *)a1)) + 148;
        a1->f0x3d0_32 = 0;
        a1->f0xcc_32 = 0;
        a1->f0x3de_8 = 1;
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        if (v12 != NULL) {
            v13 = *(ptr_u *)v12;
            VTCALL(v13, 3)(v12, 0x3ae72077, v13);
            v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
            v15 = *(ptr_u *)v14;
            VTCALL(v15, 3)(v14, 0x5c254f1d, v15);
        }
        v16 = ((char *)((void *)a1)) + 156;
        v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (v17 != NULL) {
            v18 = *(ptr_u *)v17;
            VTCALL(v18, 3)(v17, 0x3ae72077, v18);
            v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
            v20 = *(ptr_u *)v19;
            VTCALL(v20, 3)(v19, 0x5c254f1d, v20);
        }
        v21 = ((char *)((void *)a1)) + 164;
        v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
        if (v22 != NULL) {
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0x3ae72077, v23);
            v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v25 = *(ptr_u *)v24;
            VTCALL(v25, 3)(v24, 0x5c254f1d, v25);
        }
        if (!(a1->f0xc8_f32 > 0.35f)) {
            sub_142406e40(a1);
        } else {
            v26 = (struct s_142406670_33 *)sub_14515d910(v1->f0x9c_32);
            if (__builtin_expect(!!(v26 == NULL), 1)) {
                return 0;
            }
            v27 = v26->f0x94_32;
            if (__builtin_expect(!!(v27 < 1), 1)) {
                return 0;
            }
            v28 = 0;
            do {
                v29 = ((struct s_142406670_34 *)(*(ptr_u *)(v26->f0x98_64 + (v28 << 3))));
                if (v29 == NULL) goto continue_b48;
                v30 = (uint32_t)(int16_t)v29->f0x11a0_16 & 0xfffffffe;
                if (v30 == 30) {
                    v31 = 0;
                } else {
                    if (v30 != 32) goto continue_b48;
                    v31 = 1;
                }
                if ((a1->f0x90_32 >> (v31 & 0x1f)) & 1) goto continue_b48;
                if ((uint8_t)sub_144fbcfc0(v29->f0xa0_32, ((struct s_1400016d0_33 *)(v29->f0x110_64)), 0) == 0) goto continue_b48;
                a1->f0x90_32 = a1->f0x90_32 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint16_u *)&local_3e8[628] = 0;
                v32 = v1->f0xfa_8;
                if ((uint32_t)((uint64_t)v32 - 7) < 2 || v32 == 2) {
                    v33 = (struct s_1451fcdb0_0 *)a1->f0xb0_64;
                    local_428 = (uint64_t)v33;
                    v34 = (uint32_t)sub_1451fcdb0(v33);
                    if (v34 == 0 || local_428 == 0) goto L_142406995;
                    v35 = 0;
                    v36 = v34 - 1;
                    for (;;) {
                        v37 = (uint32_t)(v35 + v36) >> 1;
                        v38 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(local_428)), v37);
                        if (__builtin_expect(!!(v38 < 0x5b2dbc73), 0)) {
                            v35 = v37 + 1;
                        } else {
                            if (__builtin_expect(!!(v38 == 0x5b2dbc73), 1)) {
                                v39 = v37;
                                break;
                            }
                            v36 = v37 - 1;
                        }
                        if ((int32_t)v35 > (int32_t)v36) goto L_142406995;
                    }
                } else {
                    if (__builtin_expect(!!(v32 != 0), 0)) {
                        v40 = *(uint32_u *)&g_14ab4344c;
                        v41 = 0xffffffff00000000;
                        goto L_b47;
                    }
                    v42 = (struct s_1451fcdb0_0 *)a1->f0xb0_64;
                    local_428 = (uint64_t)v42;
                    v43 = (uint32_t)sub_1451fcdb0(v42);
                    if (v43 == 0 || local_428 == 0) goto L_142406995;
                    v44 = 0;
                    v45 = v43 - 1;
                    for (;;) {
                        v46 = (uint32_t)(v44 + v45) >> 1;
                        v47 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(local_428)), v46);
                        if (v47 < 0x3a1e031c) {
                            v44 = v46 + 1;
                        } else {
                            if (v47 == 0x3a1e031c) {
                                v39 = v46;
                                break;
                            }
                            v45 = v46 - 1;
                        }
                        if ((int32_t)v44 > (int32_t)v45) goto L_142406995;
                    }
                }
                sub_145213f90(((struct s_140196350_32 *)(local_420)), ((struct s_1407e85d0_32 *)(local_428)), a1->f0xbc_32, v39);
                goto L_1424069b9;
            L_142406995:
                *(uint64_u *)local_420 = 0xffffffffffffffff;
            L_1424069b9:
                v40 = *(uint64_u *)local_420;
                v41 = v40 & 0xffffffff00000000;
            L_b47:
                sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), (uint32_t)v40 | v41, 0, ((uint64_t)(local_3e8)));
                sub_144de1380(local_6e);
            continue_b48:
                v28 = v28 + 1;
            } while (v28 != (uint64_t)v27);
        }
    }
    return 0;
}

void sub_142406c30(struct s_142406c30_0 *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a1->f0x20_64 == 0) {
        *(uint128_t *)local_18 = 0;
        sub_1405dc890(0xf2ae1aa0, ((char *)((void *)a1)) + 32, ((struct s_1400095e0_32 *)(local_18)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_18)));
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_142406c80(struct s_142406c80_0 *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a1->f0x18_64 == 0) {
        *(uint128_t *)local_18 = 0;
        sub_1405dc890(0xbfbb33fa, ((char *)((void *)a1)) + 24, ((struct s_1400095e0_32 *)(local_18)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_18)));
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_142406cd0(struct class_1461dcec0 *a1, uint64_t a2, void *a3)
{
    struct s_142406cd0_32 *v1;
    uint64_t v2, v3, v8, v9, v15, v16;
    uint8_t v4;
    struct s_1451fcd90_0 *v5;
    uint32_t v6, v7, v10, v11, v12, v13, v14, v17, v18;
    uint8_t local_58[24];

    v1 = ((struct s_142406cd0_32 *)(*(ptr_u *)&g_14ab56e38));
    *(ptr_u *)&local_58[16] = a3;
    *(uint64_u *)&local_58[8] = a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x20_64 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 4;
        if (*(uint64_u *)(g_1461d7360 + v3) != *(uint64_u *)(v1->f0x20_64 + 96)) goto continue_b27;
        v4 = *(uint8_t *)(*(uint64_u *)&local_58[16] + 250);
        if (__builtin_expect(!!((uint32_t)((uint64_t)v4 - 7) < 2 || v4 == 2), 0)) {
            v5 = (struct s_1451fcd90_0 *)a1->f0xb0_64;
            v6 = *(uint32_u *)(g_1461d736c + v3);
            v7 = (uint32_t)sub_1451fcdb0(v5);
            if (v7 == 0 || v5 == NULL) goto L_142406de3;
            v8 = 0;
            v9 = v7 - 1;
            for (;;) {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v5, v10);
                if (v11 < v6) {
                    v8 = v10 + 1;
                } else {
                    if (v11 <= v6) {
                        v12 = v10;
                        break;
                    }
                    v9 = v10 - 1;
                }
                if ((int32_t)v8 > (int32_t)v9) goto L_142406de3;
            }
        } else {
            if (v4 != 0) goto continue_b27;
            v5 = (struct s_1451fcd90_0 *)a1->f0xb0_64;
            v13 = *(uint32_u *)(g_1461d7368 + v3);
            v14 = (uint32_t)sub_1451fcdb0(v5);
            if (v14 == 0 || v5 == NULL) goto L_142406de3;
            v15 = 0;
            v16 = v14 - 1;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = (uint32_t)sub_1451fcd90(v5, v17);
                if (v18 < v13) {
                    v15 = v17 + 1;
                } else {
                    if (v18 <= v13) {
                        v12 = v17;
                        break;
                    }
                    v16 = v17 - 1;
                }
                if ((int32_t)v15 > (int32_t)v16) goto L_142406de3;
            }
        }
        sub_145213f90(((struct s_140196350_32 *)(local_58)), v5, a1->f0xbc_32, v12);
        goto L_b26;
    L_142406de3:
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    L_b26:
        *(uint64_u *)*(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
    continue_b27:
        v2 = v2 + 1;
    } while (v2 != 3);
    return;
}

void sub_142406e40(struct class_1461dcec0 *a1)
{
    struct s_142406e40_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint8_t v17;
    struct s_1451fcd90_0 *v18;
    int32_t v19, v22, v23, v24, v27, v30, v31;
    uint64_t v20, v21, v25, v26, v28, v29;
    uint64_t local_3e0;
    uint8_t local_3d8[630];
    uint8_t local_5e[46];

    if (a1->f0x3dd_8 != 1) {
        return;
    }
    v1 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return;
    }
    a1->f0x3dc_8 = 0;
    ((struct class_1461dcf60 *)((struct class_1461dcf60 *)((uint64_t)a1 + 208)))->vf1();
    v2 = ((char *)((void *)a1)) + 148;
    a1->f0x3d0_32 = 0;
    a1->f0xcc_32 = 0;
    a1->f0x3de_8 = 1;
    v3 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL) {
        v4 = *(ptr_u *)v3;
        VTCALL(v4, 3)(v3, 0x3ae72077, v4);
        v5 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v6 = *(ptr_u *)v5;
        VTCALL(v6, 3)(v5, 0x5c254f1d, v6);
    }
    v7 = ((char *)((void *)a1)) + 156;
    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v8 != NULL) {
        v9 = *(ptr_u *)v8;
        VTCALL(v9, 3)(v8, 0x3ae72077, v9);
        v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0x5c254f1d, v11);
    }
    v12 = ((char *)((void *)a1)) + 164;
    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    if (v13 != NULL) {
        v14 = *(ptr_u *)v13;
        VTCALL(v14, 3)(v13, 0x3ae72077, v14);
        v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v16 = *(ptr_u *)v15;
        VTCALL(v16, 3)(v15, 0x5c254f1d, v16);
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint16_u *)&local_3d8[628] = 0;
    v17 = v1->f0xfa_8;
    if (!((uint32_t)((uint64_t)v17 - 7) < 2 || v17 == 2)) {
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v25 = *(uint32_u *)&g_14ab4344c;
            v26 = 0xffffffff00000000;
            goto L_b30;
        }
        v18 = (struct s_1451fcd90_0 *)a1->f0xb0_64;
        v27 = (uint32_t)sub_1451fcdb0(v18);
        if (v27 == 0 || v18 == NULL) goto L_142407051;
        v28 = 0;
        v29 = v27 - 1;
        for (;;) {
            v30 = (uint32_t)(v28 + v29) >> 1;
            v31 = (uint32_t)sub_1451fcd90(v18, v30);
            if (v31 < 0xfdff5192) {
                v28 = v30 + 1;
            } else {
                if (v31 == 0xfdff5192) {
                    v24 = v30;
                    break;
                }
                v29 = v30 - 1;
            }
            if ((int32_t)v28 > (int32_t)v29) goto L_142407051;
        }
    } else {
        v18 = (struct s_1451fcd90_0 *)a1->f0xb0_64;
        v19 = (uint32_t)sub_1451fcdb0(v18);
        if (v19 == 0 || v18 == NULL) goto L_142407051;
        v20 = 0;
        v21 = v19 - 1;
        for (;;) {
            v22 = (uint32_t)(v20 + v21) >> 1;
            v23 = (uint32_t)sub_1451fcd90(v18, v22);
            if (__builtin_expect(!!(v31 < 0xfdff5192), 0)) {
                v20 = v22 + 1;
            } else {
                if (v23 == 0x3449f666) {
                    v24 = v22;
                    break;
                }
                v21 = v22 - 1;
            }
            if ((int32_t)v20 > (int32_t)v21) goto L_142407051;
        }
    }
    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v18, a1->f0xbc_32, v24);
    goto L_142407073;
L_142407051:
    local_3e0 = 0xffffffffffffffff;
L_142407073:
    v25 = local_3e0;
    v26 = v25 & 0xffffffff00000000;
L_b30:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), (uint32_t)v25 | v26, 0, ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

int8_t sub_1424070c0(struct class_1461dcec0 *a1)
{
    struct s_1424070c0_32 *v1;
    void *v2, *v3, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71;
    uint128_t v4, v5, v6, v9, v10, v12, v13, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v53, v54, v55, v72, v73, v74;
    uint64_t v7, v34;
    uint8_t v8;
    float v11, v16, v18, v21, v22, v52;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    v2 = ((char *)((void *)a1)) + 208;
    ((struct class_1461dcf60 *)((struct class_1461dcf60 *)v2))->vf4();
    v3 = ((char *)((void *)v1)) + 112;
    local_b8 = *(uint128_t *)v3;
    sub_144dc3790(&local_b8, &local_d8);
    v4 = v_fsub32x4(local_d8, *(uint128_u *)(((char *)((void *)a1)) + 48));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a1->f0x3d4_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v7 = ((struct class_1461dcf60 *)((struct class_1461dcf60 *)v2))->vf3();
    v8 = a1->f0x104_8;
    if (__builtin_expect(!!(((~(uint8_t)v7 | v8) & 1) == 0), 0)) {
        a1->f0x104_8 = (uint8_t)sub_142407600(a1);
    } else {
        if ((v8 & 1) != 0) {
            local_c8 = *(uint128_t *)v3;
            sub_144dc3790(&local_c8, &local_d8);
            v9 = v_shuffle32x4(0, local_d8, 4, 5, 2, 7);
            v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 240), 4, 5, 2, 7);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_e8);
            if (a1->f0x3de_8 != 0) {
                v11 = 0.0f;
            } else {
                v12 = v_fsub32x4(v10, v9);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32(rsqrtss((uint32_t)v15));
                v17 = local_e8;
                v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v11 = f32_max_x86(v18 / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21)) + 0.0001f), 0.0f);
            }
            v23 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 80), 4, 5, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_a8);
            v28 = v_shuffle32x4(0, local_a8, 4, 5, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), 0x3f800000);
            local_a8 = v33;
            v34 = *(uint64_u *)atan2f;
            v35 = v_shuffle32x4(v_fmul32x4(v33, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), 0x3f800000);
            v43 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46);
            v49 = v_select32x4(v48, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0x3f800000);
            v50 = ((fn_t)v34)(v_shuffle64x2(v42, v42, 1, 2), v42, v48, v47);
            v51 = ((fn_t)v34)(v_shuffle64x2(v49, v49, 1, 2), v49);
            v52 = (as_f32((uint32_t)v51) - as_f32((uint32_t)v50)) * 57.295776f;
            v53 = insert128(v51, as_u32(v52), 0, 32);
            if (!(v52 > 180.0f)) {
                if (-180.0f > v52) {
                    v53 = insert128(v51, as_u32(v52 + 360.0f), 0, 32);
                }
            } else {
                v53 = insert128(v51, as_u32(v52 + -360.0f), 0, 32);
            }
            v54 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1456)), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v55 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1512)), v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v56 = ((char *)((void *)a1)) + 148;
            a1->f0xc8_f32 = as_f32((uint32_t)v55) * as_f32((uint32_t)v54);
            a1->f0xcc_32 = as_u32(v11);
            v57 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v56)));
            if (v57 != NULL) {
                v58 = *(ptr_u *)v57;
                VTCALL(v58, 3)(v57, 0x3ae72077, v58);
                v59 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v56)));
                v60 = *(ptr_u *)v59;
                VTCALL(v60, 3)(v59, 0x5c254f1d, v60);
            }
            v61 = ((char *)((void *)a1)) + 156;
            v62 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v61)));
            if (v62 != NULL) {
                v63 = *(ptr_u *)v62;
                VTCALL(v63, 3)(v62, 0x3ae72077, v63);
                v64 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v61)));
                v65 = *(ptr_u *)v64;
                VTCALL(v65, 3)(v64, 0x5c254f1d, v65);
            }
            v66 = ((char *)((void *)a1)) + 164;
            v67 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v66)));
            if (v67 != NULL) {
                v68 = *(ptr_u *)v67;
                VTCALL(v68, 3)(v67, 0x3ae72077, v68);
                v69 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v66)));
                v70 = *(ptr_u *)v69;
                VTCALL(v70, 3)(v69, 0x5c254f1d, v70,   &v67);
            }
            return 1;
        }
        if ((uint8_t)((struct class_1461dcf60 *)((struct class_1461dcf60 *)v2))->vf2() != 0) {
            v71 = *(ptr_u *)&g_14ab760c8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v71, 144))(v71, 1)   != 0) {
                v72 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), *(uint128_u *)(((char *)((void *)a1)) + 80));
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (a1->f0x3d4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) * 0.8f) {
                    sub_142407650(a1);
                }
            }
        }
    }
    return 0;
}

int8_t sub_142407600(struct class_1461dcec0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x100_32 * 176;
    v2 = *(uint32_u *)(((char *)(v1)) + 420) & 9;
    if (v2 == 9) {
        *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)(v1)) + 304);
        *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)(v1)) + 320);
    }
    return v2 == 9;
}

void sub_142407650(struct class_1461dcec0 *a1)
{
    struct s_142407650_32 *v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    a1->f0x3dc_8 = 1;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v2 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v2 = local_78;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v2;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_78);
    v3 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = local_78;
    a1->f0x3d8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x3d0_64 = 0;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_78);
    v4 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v4 = v_fadd32x4(v_fmuladd32x4(local_78, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v2), u128(0xbf9ccccd, 0x0));
    local_48 = *(uint128_t *)v4;
    local_58 = *(uint128_t *)v2;
    sub_145726200(((struct s_141cb32d0_0 *)(v3)), ((uint64_t)(&local_58)), ((uint64_t)(&local_48)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_78);
    v5 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v5 = v_fadd32x4(v_fadd32x4(local_78, *(uint128_u *)v2), u128(0xc09ccccd, 0x0));
    local_48 = *(uint128_t *)v5;
    local_58 = *(uint128_t *)v4;
    sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 448)), ((uint64_t)(&local_58)), ((uint64_t)(&local_48)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_78);
    v6 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v6 = v_fadd32x4(v_fmuladd32x4(local_78, u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v2), u128(0xc1306667, 0x0));
    local_48 = *(uint128_t *)v6;
    local_58 = *(uint128_t *)v5;
    sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 624)), ((uint64_t)(&local_58)), ((uint64_t)(&local_48)));
    return;
}
