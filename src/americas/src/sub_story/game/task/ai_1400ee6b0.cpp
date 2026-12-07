#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7a870.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/task/ai_14528cc80.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_14535d330.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"
#include "americas/src/sub_story/game/task/ai_1453ef3a0.h"

int8_t class_1464769b0::vf5()
{
    struct s_1400ee6b0_32 *v1;
    struct s_1400ee6b0_33 *v2;
    void *v3;

    v1 = (struct s_1400ee6b0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1400ee6b0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)v2)) + 1840;
            this->sub_1400ee730(v1, ((struct s_1400ee730_2 *)(v3)));
            this->vt->vf14(this, v1, v3);
            v2->f0x12_8 = v2->f0x12_8 & 0xfd;
            sub_1400ee880(((struct class_14651f080 *)(v2)));
            return 1;
        }
    }
    return 0;
}

void class_1464769b0::sub_1400ee730(void *a2, struct s_1400ee730_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint8_t v3, v6;
    uint8_t local_68[48];

    v1 = ((char *)((void *)a3)) + 56;
    this->vt->vf11(this, local_68, a2, a3);
    this->vt->vf12(this, a2, a3, local_68);
    *(uint64_u *)&local_68[40] = 0;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    this->vt->vf13(this, local_68, 0);
    v2 = ((uint64_t)(sub_1400ef050(((struct s_140001550_33 *)(v1)), ((struct s_1400ef050_1 *)(local_68)))));
    v3 = 255;
    if (v2 == 0) {
        a3->f0x1651_8 = v3;
        return;
    }
    if (a3->f0x3c_32 == 0) {
        a3->f0x1651_8 = v3;
        return;
    }
    v4 = ((char *)((void *)a3)) + 64;
    v5 = 0;
    for (;;) {
        if (((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(v4)) + (uint64_t)(uint8_t)v5 * 24))))) == v2) break;
        v6 = (uint8_t)v5 + 1;
        if (a3->f0x3c_32 <= v6) {
            a3->f0x1651_8 = v3;
            return;
        }
        v5 = (v5 & 0xffffffffffffff00) | v6;
    }
    v3 = v5;
    a3->f0x1651_8 = v3;
    return;
}

void *class_146476810__vf11(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    if (__builtin_expect(!!((uint8_t)sub_1407b76c0(((struct s_1403c72a0_45 *)(((char *)(a4)) + 5728)), a2) == 0), 0)) {
        *(uint64_u *)a2 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    }
    return a2;
}

uint64_t class_146476810::vf13(struct s_1400ee830_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    a2->f0x0_64 = v1;
    a2->f0x8_64 = a3 != NULL ? (uint64_t)a3 : (uint64_t)this + 32;
    a2->f0x10_64 = (uint64_t)this + 144;
    a2->f0x20_64 = (uint64_t)sub_1400ef420;
    a2->f0x18_64 = (uint64_t)sub_1400ef3f0;
    a2->f0x28_64 = (uint64_t)sub_1400ef940;
    return v1;
}

void sub_1400ee880(struct s_1400ee880_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4, v6, v7, v12, v13, v16, v17, v18, v21, v22, v23, v24;
    uint64_t v3, v9, v10, v11, v20;
    struct s_140140130_0 *v8;
    uint8_t v14, v15, v19;
    bool v25;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            v4 = a1->f0x10_32;
            v5 = ((char *)((void *)a1)) + 16;
            v6 = v4 & 0xfffffe7f;
            v7 = 0;
            *(uint32_u *)v5 = v6 | v7;
            return;
        }
        v8 = NULL;
    } else {
        v8 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 1)) {
            v9 = sub_14044d3a0(v8, 0x85f13c30);
            v10 = sub_145384c10(((struct s_1400016d0_33 *)(v1)), 0, 0);
            v11 = sub_140e18450(((struct s_1400016d0_33 *)(v1)), 0);
            v12 = ((uint8_t)v9 != 0 ? 1536 : ((uint8_t)v10 != 0 ? (uint32_t)1536 : 0)) | (a1->f0x10_32 & 0xfffff9ff);
            a1->f0x10_32 = v12;
            if ((uint8_t)v9 == 0) {
                v4 = v12;
                v5 = ((char *)((void *)a1)) + 16;
                v6 = v4 & 0xfffffe7f;
                v7 = 0;
                *(uint32_u *)v5 = v6 | v7;
                return;
            }
            v13 = v12;
            v14 = (uint8_t)v9 & ((uint8_t)v11 ^ 1);
            v5 = ((char *)((void *)a1)) + 16;
            goto L_b15;
        }
    }
    v15 = (uint8_t)sub_1407b74a0(a1);
    v16 = (a1->f0x10_32 & 0xfffffdff) | ((uint32_t)v15 << 9);
    a1->f0x10_32 = v16;
    if (v15 == 0) {
        v17 = v16;
        v18 = 0;
        v19 = 0;
    } else {
        v20 = sub_1405bb770(a1);
        v17 = a1->f0x10_32;
        v18 = (uint32_t)(uint8_t)v20 << 10;
        v19 = v20;
    }
    v21 = (v17 & 0xfffffbff) | v18;
    a1->f0x10_32 = v21;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v22 = (v17 >> 8) & 1;
        if (v22 == 0) {
            v4 = v21;
            v5 = ((char *)((void *)a1)) + 16;
            v6 = v4 & 0xfffffe7f;
            v7 = 0;
            *(uint32_u *)v5 = v6 | v7;
            return;
        }
        v13 = v21;
        v14 = v19 & (uint8_t)v22;
        v5 = ((char *)((void *)a1)) + 16;
    } else {
        local_34 = 0;
        local_38 = 0;
        sub_140140130(v8, 0xa2e817c2, &local_34);
        sub_140140130(v8, 0x14f67d9b, &local_38);
        v23 = local_34;
        v24 = a1->f0x10_32;
        v25 = local_38 == 0x4d5fa44b;
        if (((v23 == 0x2d0648ce) | (v23 == 0x420cda0e)) == 0) {
            v6 = v24 & 0xfffffe7f;
            if (v25) {
                v5 = ((char *)((void *)a1)) + 16;
                v7 = 128;
                *(uint32_u *)v5 = v6 | v7;
                return;
            }
            v7 = 0;
            v5 = ((char *)((void *)a1)) + 16;
            *(uint32_u *)v5 = v6 | v7;
            return;
        }
        v13 = v24;
        v14 = v25;
        v5 = ((char *)((void *)a1)) + 16;
    }
L_b15:
    v6 = (v13 & 0xfffffe7f) | 0x100;
    if (v14 == 0) {
        v7 = 0;
        *(uint32_u *)v5 = v6 | v7;
        return;
    }
    v7 = 128;
    *(uint32_u *)v5 = v6 | v7;
    return;
}

uint64_t class_146476810::vf12(struct s_140001440_32 *a2, void *a3, void *a4)
{
    uint128_t v1, v5;
    void *v2, *v4;
    struct s_1400eea50_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1464769b0 *)((struct class_1464769b0 *)this))->vf12(a2, a3, a4);
    v1 = *(uint128_t *)(((char *)(a3)) + 4080);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 112) = v1;
    }
    v2 = ((char *)((void *)this)) + 144;
    sub_1400eeb50(v2);
    sub_1400eedf0(((struct s_140057c80_38 *)(this->f0x8_64)), &local_38, a2);
    *(uint128_t *)v2 = local_38;
    v3 = (struct s_1400eea50_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v3))), &local_38, 1);
        v4 = ((char *)((void *)this)) + 160;
        *(uint128_t *)v4 = local_38;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_28, &local_38);
        v3 = (struct s_1400eea50_32 *)this->f0x8_64;
        v5 = v3->f0x24_32;
        *(uint128_t *)(((char *)((void *)this)) + 176) = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)v4, local_38);
    }
    return (uint64_t)v3;
}

void sub_1400eeb50(void *a1)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x7f8000007f800000;
    return;
}

float class_1464769b0::vf12(struct s_140001440_32 *a2, void *a3, void *a4)
{
    struct s_1400eeb70_32 *v1;
    struct s_1400eeb70_33 *v2;
    bool v3, v4, v5, v17;
    uint8_t v6, v8, v14;
    uint64_t v7, v9, v15, v16;
    uint32_t v10, v13, v19;
    struct s_1400eeb70_34 *v11;
    struct s_1400eeb70_35 *v12;
    float v18, v20;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1400eeb70_32 *)this->f0x8_64;
    sub_1400eedb0(((struct s_140001830_35 *)(((char *)((void *)this)) + 32)));
    this->f0x20_64 = (uint64_t)a2;
    local_68 = *(uint128_t *)(((char *)(a3)) + 4080);
    v2 = (struct s_1400eeb70_33 *)sub_144e63d10(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_78);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_78);
    }
    v4 = v2 != NULL;
    v5 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(v5 ? (uint64_t)&local_68 : (uint64_t)local_78);
    v6 = *(uint8_t *)(((char *)(a3)) + 5712);
    if (v6 != 255) {
        v7 = ((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(a3)) + (uint64_t)v6 * 24 + 64)))));
    } else {
        v7 = 0;
    }
    this->f0x28_64 = v7;
    v8 = *(uint8_t *)(((char *)(a3)) + 5713);
    if (v8 != 255) {
        v9 = ((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(a3)) + (uint64_t)v8 * 24 + 64)))));
    } else {
        v9 = 0;
    }
    this->f0x30_64 = v9;
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)(((char *)(a3)) + 5728);
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)a4;
    v10 = v1->f0x14_32;
    this->f0x8c_32 = v10;
    v11 = (struct s_1400eeb70_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 || v11 == NULL), 0)) {
        return as_f32(v10);
    }
    v12 = (struct s_1400eeb70_35 *)v2->f0x928_64;
    if (v12 == NULL || (uint8_t)(v12->f0xc_8 - 3) < 254) {
        return as_f32(v10);
    }
    v13 = v11->f0x14_32;
    v14 = v4 | v5;
    if ((uint8_t)sub_145380a20(v11->f0x8_64, v13) != 0) {
        v15 = 128;
        v16 = 192;
    } else {
        v17 = (uint8_t)sub_144f14c70(v13, 2) != 0;
        v15 = v17 ? (uint64_t)132 : 112;
        v16 = v17 ? (uint64_t)196 : 176;
    }
    v18 = *(float_u *)(((char *)((void *)v12)) + v16);
    this->f0x80_32 = *(uint32_u *)(((char *)((void *)v12)) + v15);
    this->f0x84_f32 = f32_min_x86(this->f0x84_f32, as_f32(as_u32(v18) ^ 0x80000000));
    this->f0x88_f32 = v18;
    if (v14 == 0) {
        v19 = as_u32(v18);
    } else {
        v20 = v18 + v12->f0x28_f32;
        this->f0x88_f32 = v20;
        v19 = as_u32(v20);
    }
    return as_f32(v19);
}

void sub_1400eedb0(struct s_1400eedb0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xbf0000003ecccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f000000;
    return;
}

void sub_1400eedf0(struct s_1400eedf0_0 *a1, void *a2, struct s_1400eedf0_2 *a3)
{
    uint32_t v1, v9;
    uint128_t v2, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    struct s_1400eedf0_32 *v3;
    struct s_1400eedf0_33 *v4;
    struct s_1453110b0_0 *v15;
    uint8_t local_188[16];
    uint8_t local_16c[4];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[92];

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = (struct s_1400eedf0_32 *)sub_144dd79f0(v1);
    if (v3 == NULL) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v2;
        return;
    }
    v4 = (struct s_1400eedf0_33 *)v3->f0x11e8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v2;
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
    if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_118[64], *(uint32_u *)&local_118[88]) == 0) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        *(uint128_t *)a2 = v2;
        return;
    }
    local_158 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_158, local_118);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v6 = a1->f0x1c_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)local_118;
    v9 = *(uint32_u *)&local_118[8];
    local_168 = v7;
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    *(uint128_t *)local_188 = v_fmuladd32x4(v14, v_fmul32x4(v7, v5), v8);
    v15 = (struct s_1453110b0_0 *)v3->f0x13b0_64;
    if (v15 != NULL) {
        v16 = local_168;
        local_148 = *(uint128_t *)local_118;
        local_138 = v16;
        if ((uint8_t)sub_1453110b0(v15, &local_148, &local_138, local_188, ((uint64_t)(local_128)), ((uint64_t)(local_16c)), 0, 0xffffffff, ((uint64_t)(&local_168)), 0, 0, 0, 0, 0) != 0) {
            *(uint32_u *)&local_188[8] = v9;
            v17 = v_fsub32x4(*(uint128_t *)local_188, v8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            *(uint128_t *)a2 = v2;
            return;
        }
    }
    v2 = v_fmul32x4(v14, v5);
    *(uint128_t *)a2 = v2;
    return;
}

void *sub_1400ef050(struct s_1400ef050_0 *a1, struct s_1400ef050_1 *a2)
{
    uint64_t r14;
    struct s_1400ef050_32 *v1, *v16;
    void *v2, *v9, *v12;
    uint128_t v3, v4, v5, v6, v7, v14, v15, v17, v18, v19, v20;
    uint64_t v8;
    float v10, v11, v21;
    struct s_1400ef050_33 *v13;
    bool v22;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a1->f0x4_32 != 0) {
        v1 = (struct s_1400ef050_32 *)a2->f0x8_64;
        v2 = ((char *)((void *)a1)) + 8;
        local_120 = (uint64_t)a1;
        local_128 = (uint64_t)a2;
        v3 = v1->f0x60_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_shuffle32x4(v4, (uint128_t)v1->f0x68_32, 0, 1, 4, 3);
        v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)v1->f0x64_32, 0, 0, 4, 4), v6, 0, 1, 2, 4);
        v8 = (r14 & 0xffffffffffffff00) | 1;
        v9 = NULL;
        v10 = -3.4028235e38f;
        v11 = 3.4028235e38f;
        for (;;) {
            v12 = ((char *)(v2)) + (uint64_t)(uint8_t)(v8 - 1) * 24;
            if ((uint8_t)sub_14528cc80(((struct s_1405b87a0_38 *)(*(uint64_u *)(((char *)(v12)) + 8)))) == 0) goto continue_b10;
            v13 = (struct s_1400ef050_33 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(v12)));
            if (v13 == NULL) goto continue_b10;
            v14 = *(uint128_t *)(a2->f0x8_64 + 80);
            local_e8 = v5;
            local_f8 = v7;
            local_108 = v14;
            if ((uint8_t)sub_1400ef360(((struct s_1400ef360_0 *)(((char *)((void *)v13)) + 4608)), &local_108, &local_f8, &local_e8) == 0) goto continue_b10;
            ((void (*)(FD_ANYARGS))sub_1400ef2c0)(v13, a2,   &v15);
            v16 = (struct s_1400ef050_32 *)a2->f0x8_64;
            sub_1400ef2e0(v13->f0x1270_32, v13->f0x12c5_8, &local_118, ((struct s_140005a50_0 *)(((char *)((void *)v13)) + 4688)));
            v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + 80), local_118);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v15) > 0.0f) || (v21 = as_f32((uint32_t)v15) - v10, !(0.001f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)))) {
                v22 = !(as_f32((uint32_t)v15) > v10);
            } else {
                v22 = !(v11 > as_f32((uint32_t)v20));
            }
            a1 = (struct s_1400ef050_0 *)local_120;
            a2 = (struct s_1400ef050_1 *)local_128;
            if (!v22) {
                v9 = (void *)v13;
                v10 = as_f32((uint32_t)v15);
                v11 = as_f32((uint32_t)v20);
            }
        continue_b10:
            if (a1->f0x4_32 <= (uint8_t)v8) {
                return v9;
            }
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 + 1);
        }
    }
    return NULL;
}

void sub_1400ef2c0(struct s_144f7b3a0_0 *a1, struct s_144f7a870_1 *a2)
{
    uint8_t local_8[8];

    sub_144f7a870(a1, a2, local_8);
    return;
}

uint64_t sub_1400ef2e0(uint64_t a1, uint64_t a2, void *a3, struct s_1400ef2e0_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint8_t local_68[64];

    if ((~(uint32_t)a1 & 0x1ffff) != 0) {
        v1 = sub_144de7c70((uint32_t)a1);
        if (v1 == 0) {
            *(uint64_u *)a3 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
            return v1;
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    v1 = sub_1453ef3a0(a1, a2, ((struct s_140118050_0 *)(local_68)));
    v2 = a4->f0x0_32;
    v3 = a4->f0x4_32;
    v4 = a4->f0x8_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)local_68, *(uint128_u *)&local_68[48])));
    return v1;
}

uint64_t sub_1400ef360(struct s_1400ef360_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_38;

    v1 = a1->f0x70_32;
    if ((~v1 & 0x1ffff) != 0) {
        if (sub_144de7c70(v1) == 0) {
            return 0;
        }
    }
    sub_1453ef2d0(a1, &local_38, a2);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v3 = local_38;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v_fadd32x4(v2, *(uint128_u *)a4))) & 7) != 0), 0)) {
        return 0;
    }
    v4 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)a3, v2), v3));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
}

float sub_1400ef3f0(float a1)
{
    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < a1), 0, 32), insert128(0x3f800000, as_u32(1.0f / a1), 0, 32), insert128(0x40000000, as_u32(2.0f - a1), 0, 32)));
}

float sub_1400ef420(struct s_1400ef5e0_0 *a1, struct s_1400ef420_1 *a2)
{
    struct s_1400ef420_32 *v1;
    void *v2, *v4, *v9;
    float v3, v6, v8, v10;
    uint128_t v5, v7;
    uint32_t local_8c;
    uint64_t local_88;

    v1 = (struct s_1400ef420_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    if (a2->f0x10_64 == 0) {
        return 0.0f;
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    local_8c = 0;
    if (__builtin_expect(!!((uint8_t)sub_1400ef700(a1, ((char *)(v2)) + 64, &local_8c) == 0), 0)) {
        v3 = v1->f0x14_f32 * -0.25f;
    } else {
        v3 = f32_fma(as_f32(local_8c), 0.63661975f, -1.0f) * v1->f0x14_f32;
    }
    v4 = (void *)a2->f0x10_64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        sub_144f7ab60(a1, ((struct s_140005a50_0 *)(&local_88)));
        v4 = (void *)a2->f0x10_64;
        v5 = v_fmul32x4((uint128_t)local_88, *(uint128_u *)v4 ^ u128(0x8000000080000000, 0x8000000080000000));
        v6 = v1->f0x18_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v7) >= v6) {
            v8 = (as_f32((uint32_t)v7) - v6) * v1->f0x2c_f32 / (1.0f - v6);
        } else {
            v8 = 0.0f;
        }
    } else {
        v8 = 0.0f;
    }
    v9 = ((char *)(v4)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v10 = 0.0f;
    } else if ((uint8_t)sub_1400ef5e0(a1, ((void *)(a2->f0x8_64 + 80)), v9, v1->f0x20_32) == 0) {
        v10 = 0.0f;
    } else {
        v10 = v1->f0x30_f32;
    }
    return v8 + v3 + v10;
}

int8_t sub_1400ef5e0(struct s_1400ef5e0_0 *a1, void *a2, void *a3, float a4)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v6;
    uint8_t v7;
    float v8;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint8_t local_68[8];

    local_80 = 0;
    sub_144f7ad70(a1->f0x8_32, a1->f0xc_8, local_68, ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 16)));
    v1 = *(uint32_u *)local_68;
    v2 = *(uint32_u *)&local_68[4];
    sub_144f7ad70(a1->f0x8_32, a1->f0xc_8, &local_78, ((struct s_140005a50_0 *)(((char *)((void *)a1)) + 32)));
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = local_78;
    v6 = sub_1400ef810(&local_80, local_7c, v1, v2, (uint32_t)v5, (uint32_t)(v5 >> 32), (uint32_t)v4, (uint32_t)(v4 >> 32), (uint32_t)v3, (uint32_t)(v3 >> 32));
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v7 = 1;
    } else {
        v8 = as_f32(local_80);
        v7 = a4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
    }
    return v7;
}

int8_t sub_1400ef700(struct s_144f7ab60_0 *a1, void *a2, void *a3)
{
    float v1, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t v2, v3, v4;
    uint8_t local_28[16];

    v1 = as_f32((uint32_t)sub_14535deb0(a1, a2, local_28));
    if (!(v1 >= 0.0f)) {
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint128_t *)local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
        if (!(v7 > 1e-6f)) {
            v8 = 0.0f;
        } else {
            v9 = v1 / v7;
            v10 = as_f32(as_u32(v9) & 0x7fffffff);
            v11 = v10 * v9;
            v12 = 1.0000001f - v10;
            v8 = f32_fma(as_f32(rsqrtss(as_u32(v12))) * v12, v9 * 1.3617827f, f32_fma(v12 * v10, v11 * -0.27844015f, f32_fma(v11, 0.80822855f, f32_fma(v9, -2.379495f, 1.5707964f))));
        }
        *(float_u *)a3 = v8;
    }
    return !(v1 >= 0.0f);
}

int32_t sub_1400ef810(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14;
    uint128_t v11, v12, v13;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a6) - a4;
    v4 = v1 - as_f32(a10);
    v5 = as_f32(a9) - v2;
    v6 = as_f32(a5) - a3;
    v7 = f32_fma(v4, v6, v5 * v3);
    v8 = as_f32(as_u32(v7) & 0x7fffffff);
    if (1.1920929e-7f > v8) {
        return 0;
    }
    v9 = a4 - v1;
    v10 = a3 - v2;
    v11 = (uint128_t)as_u32(f32_fma(v10, v4, v5 * v9));
    v12 = (uint128_t)as_u32(f32_fma(v9, v6, -(v3 * v10)));
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 0.0f), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (__builtin_expect(!!(!(0.0f >= v7)), 0)) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v13) >= 0.0f)) {
        return 0;
    }
    if (!(v8 >= as_f32((uint32_t)v12)) || !(v8 >= as_f32((uint32_t)v13)) || !(as_f32((uint32_t)v12) >= 0.0f)) {
        return 0;
    }
    v14 = 1.0f / v8;
    *(float_u *)a1 = as_f32((uint32_t)v13) * v14;
    *(float_u *)a2 = as_f32((uint32_t)v12) * v14;
    return 1;
}

void sub_1400ef940(uint64_t a1, struct s_1400ef940_1 *a2, void *a3)
{
    struct s_1400ef940_32 *v1;
    struct s_1400ef940_33 *v2, *v4;
    struct s_1407b7640_0 *v3;
    struct s_1407b7640_0 *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_1400ef940_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1400efa10(a1, a2, a3);
    v2 = (struct s_1400ef940_33 *)a2->f0x8_64;
    if ((uint8_t)sub_144e52850(*(uint32_u *)(v2->f0x0_64 + 156)) != 0) {
        return;
    }
    v3 = (struct s_1407b7640_0 *)v2->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (v2->f0x10_64 == a1) {
        *(v256_u *)local_48 = *(v256_u *)(((char *)((void *)v2)) + 32);
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        if ((uint8_t)sub_1407b7640(v3, ((struct s_140005030_32 *)(&local_78)), ((struct s_1403c72a0_45 *)(local_48))) == 0) {
            v4 = (struct s_1400ef940_33 *)a2->f0x8_64;
            v5 = (struct s_1407b7640_0 *)v4->f0x10_64;
            *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)v4)) + 32);
            local_88 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            if ((uint8_t)sub_1407b7640(v5, ((struct s_140005030_32 *)(&local_88)), ((struct s_1403c72a0_45 *)(local_68))) != 0) {
                *(float_u *)a3 = *(float_u *)a3 + v1->f0x28_f32;
            }
        }
    }
    return;
}

struct s_1400efa10_16 *sub_1400efa10(uint64_t a1, struct s_1400efa10_1 *a2, void *a3)
{
    struct s_1400efa10_16 *v1;
    struct s_1400efa10_32 *v2;

    v1 = (struct s_1400efa10_16 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1400efa10_32 *)a2->f0x0_64;
        if (__builtin_expect(!!(v2 != NULL && v1->f0x8_64 == a1), 0)) {
            *(float_u *)a3 = *(float_u *)a3 + v2->f0x10_f32;
        }
    }
    return v1;
}

void class_146476810::vf14(struct s_140001440_32 *a2, struct s_1400efa40_2 *a3)
{
    void *v1;
    uint8_t v2, v4;
    struct s_1400efa40_32 *v3;
    struct s_1400efa40_33 *v5;
    bool v6;
    uint128_t v7, v8, v11, v12, v14, v18, v19, v20;
    float v9, v15, v16, v21, v22;
    struct s_144f7ac70_0 *v10;
    uint32_t v13, v23;
    struct s_144f7ac70_0 *v17;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((char *)((void *)a2)) + 112;
    local_e8 = *(uint128_t *)v1;
    sub_144dc3790(&local_e8, &local_148);
    v2 = a3->f0x1651_8;
    if (__builtin_expect(!!(v2 != 255), 0)) {
        v3 = (struct s_1400efa40_32 *)sub_1400efda0(((struct s_1400efda0_0 *)(((char *)((void *)a3)) + (uint64_t)v2 * 24 + 64)));
    } else {
        v3 = NULL;
    }
    v4 = a3->f0x1650_8;
    if (__builtin_expect(!!(v4 != 255), 0)) {
        v5 = (struct s_1400efa40_33 *)sub_1400efda0(((struct s_1400efda0_0 *)(((char *)((void *)a3)) + (uint64_t)v4 * 24 + 64)));
    } else {
        v5 = NULL;
    }
    if (__builtin_expect(!!((void *)v3 == v5), 1)) {
        return;
    }
    if (__builtin_expect(!!(v3 != NULL || v5 == NULL), 1)) {
        v6 = v3 == NULL;
        if (v6 || v5 != NULL) {
            if (__builtin_expect(!!(v6 || v5 == NULL), 1)) {
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1407b76c0(((struct s_1403c72a0_45 *)(((char *)((void *)a3)) + 5728)), &local_138) == 0), 0)) {
                local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            }
            this->vf12(a2, a3, &local_138);
            *(v256_u *)&local_d8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d8[40] = 0;
            this->vf13(((struct s_1400ee830_1 *)(local_d8)), 0);
            ((void (*)(FD_ANYARGS))sub_1400ef2c0)(v3, local_d8,   &v7);
            ((void (*)(FD_ANYARGS))sub_1400ef2c0)(v5, local_d8,   &v8);
            v9 = as_f32((uint32_t)v7);
        } else {
            local_a8 = local_148;
            v10 = (struct s_144f7ac70_0 *)sub_1400efdd0(v3->f0x1204_32, ((void *)(v3->f0x1208_64)), &local_a8);
            if (v10 == NULL) {
                return;
            }
            v11 = local_148;
            local_f8 = v11;
            sub_144f7ac70(v10, local_d8, &local_f8);
            v12 = v_fsub32x4(v11, *(uint128_u *)local_d8);
            v9 = *(float_u *)&g_14929bc60;
            *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)a3)) + 5728);
            v13 = a2->f0x9c_32;
            local_108 = *(uint128_t *)v1;
            if ((uint8_t)sub_1407b7590(((struct s_1407b7640_0 *)(v3)), &local_108, v13, local_88) == 0) {
                return;
            }
            v14 = v_fmul32x4(v12, v12);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
        }
        if (v9 > as_f32((uint32_t)v8)) {
            a3->f0x1650_8 = (uint8_t)sub_1400eff90(((struct s_140036d30_32 *)(a3)), v3);
        }
    } else {
        local_98 = local_148;
        v17 = (struct s_144f7ac70_0 *)sub_1400efdd0(v5->f0x1204_32, ((void *)(v5->f0x1208_64)), &local_98);
        if (v17 != NULL) {
            v18 = local_148;
            local_118 = v18;
            sub_144f7ac70(v17, local_d8, &local_118);
            v19 = v_fsub32x4(v18, *(uint128_u *)local_d8);
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))) > *(float_u *)&g_14929bc60)) {
                return;
            }
            *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a3)) + 5728);
            local_128 = *(uint128_t *)v1;
            v23 = a2->f0x9c_32;
            if ((uint8_t)sub_1407b7590(((struct s_1407b7640_0 *)(v5)), &local_128, v23, local_68) != 0) {
                return;
            }
        }
        a3->f0x1650_8 = 255;
    }
    return;
}

void *sub_1400efda0(struct s_1400efda0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_14528cc80(((struct s_1405b87a0_38 *)(a1->f0x8_64))) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    return v1;
}

void *sub_1400efdd0(uint32_t a1, void *a2, void *a3)
{
    float v1, v19;
    uint64_t v2, v3;
    void *v4, *v6, *v7;
    uint32_t v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1 != 0) {
        v1 = 100000000.0f;
        v2 = 0;
        v3 = (uint64_t)a1 * 112;
        for (;;) {
            v4 = ((char *)(a2)) + 8;
            v5 = *(uint32_u *)v4;
            if ((~v5 & 0x1ffff) != 0) {
                if (sub_144dd0bd0(v5) == 0) goto continue_b6;
            }
            if (*(uint32_u *)(((char *)(a2)) + 80) == 0) {
                v6 = ((char *)(a2)) + 12;
                sub_144f7ad70(v5, *(uint8_t *)v6, &local_b8, ((struct s_140005a50_0 *)(((char *)(a2)) + 32)));
                v7 = ((char *)(a2)) + 16;
                sub_144f7ad70(*(uint32_u *)v4, *(uint8_t *)v6, &local_c8, ((struct s_140005a50_0 *)(v7)));
                v8 = *(uint128_t *)a3;
                v9 = v_fsub32x4(local_b8, local_c8);
                sub_144f7ad70(*(uint32_u *)v4, *(uint8_t *)v6, &local_d8, ((struct s_140005a50_0 *)(v7)));
                v10 = local_d8;
                v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v8, v10)), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rcpps(v13);
                v17 = v_fsub32x4(v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10), *(uint128_u *)a3);
                v18 = v_fmul32x4(v17, v17);
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v2 = v1 > v19 ? (uint64_t)a2 : v2;
                v1 = f32_min_x86(v19, v1);
            }
        continue_b6:
            if (__builtin_expect(!!(v3 == 112), 1)) {
                return (void *)v2;
            }
            a2 = ((char *)(a2)) + 112;
            v3 = v3 - 112;
        }
    }
    return NULL;
}

int32_t sub_1400eff90(struct s_1400eff90_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (rbx & 0xffffffffffffff00) | 255;
    if (a2 == NULL) {
        return v1;
    }
    if (a1->f0x3c_32 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 64;
    v3 = 0;
    for (;;) {
        if (((uint64_t)(sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)(v2)) + (uint64_t)(uint8_t)v3 * 24))))) == (uint64_t)a2) break;
        v4 = (uint8_t)v3 + 1;
        if (a1->f0x3c_32 <= v4) {
            return v1;
        }
        v3 = (v3 & 0xffffffffffffff00) | v4;
    }
    return v3;
}
