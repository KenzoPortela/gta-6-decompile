#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_14034fe70.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_145158010.h"
#include "americas/src/sub_story/game/script/script_14520f580.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

uint64_t sub_140b036a0(void *a1, uint64_t a2, uint32_t a3, struct class_14650f590 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_140b036a0_32 *v5;
    bool v10;
    void *v13;
    struct s_140b036a0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f8 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae68));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14650f590 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f590 *)(a4))->ctor_2();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3f8 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae68));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140b03810(struct s_140b03810_0 *a1, uint64_t a2, struct s_140b03810_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = VCALL(a3, 1)(a3);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140b03860(struct s_140b03860_0 *a1, struct s_140b03860_1 *a2)
{
    struct s_140b03860_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140b03860_34 *v3;
    uint32_t v4;

    if ((a2->f0x5c_8 & 1) != 0 && (int32_t)a1->f0x4_32 >= 17) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae68));
                v4 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_14650f590::vf1()
{
    void *v1;
    uint64_t v2;

    sub_14034ff10(this, 1);
    this->sub_140b03910();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) == 4), 0)) {
        if ((uint8_t)sub_144f51b50(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            v2 = sub_1401e0da0(((struct s_1400016d0_33 *)(v1)));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    }
    return sub_145461e90(((struct s_1400016d0_33 *)(v1)), 1, 0);
}

void class_14650f590::sub_140b03910()
{
    uint8_t v1;

    v1 = *(uint8_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 48);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        this->sub_140b039a0(); return;
    }
    if (v1 == 3) {
        this->sub_140b03fe0(); return;
    }
    return;
}

struct class_14650f590 *class_14650f590::ctor_2()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f590_vtbl *)((void *)&g_14650f590));
    *(v256_u *)(((char *)((void *)this)) + 16) = v2;
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    this->f0x50_64 = 0xffffffff;
    this->f0x58_16 = 0;
    this->f0x5c_32 = (this->f0x5c_32 & 0xfffffee0) + 1;
    this->f0x70_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_8 = this->f0x98_8 & 0xf8;
    this->f0xa4_8 = 0;
    return this;
}

void class_14650f590::sub_140b039a0()
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v5;
    float v4;
    uint8_t local_c4[12];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_60;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140b03b00(16, ((struct s_1400016d0_33 *)(v1)));
    this->f0x10_32 = v2;
    sub_145156630((uint16_t)v2, 0);
    sub_1450b0600((uint16_t)this->f0x10_32, 0.6f);
    local_78 = 0;
    local_88 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
    sub_140b03b70((uint16_t)this->f0x10_32, &local_88, &local_78);
    *(uint64_u *)local_c4 = 0xffffffffffff;
    *(uint32_u *)&local_c4[8] = 0;
    local_98 = 0;
    v3 = atan2f(*(uint32_u *)(((char *)(v1)) + 68), *(uint32_u *)(((char *)(v1)) + 84));
    local_b8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_b8, local_a8);
    sub_140b03bf0((uint16_t)this->f0x10_32, local_a8, v3, v3, ((uint64_t)(&local_98)), ((uint64_t)(local_c4)));
    sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_60)));
    if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), ((struct s_1400095e0_35 *)(&local_60))) != 0) {
        v4 = as_f32(local_60);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x41a0000041a00000, 0x41a0000041a00000));
    } else {
        v5 = 0x41a00000;
    }
    sub_1405cc050((uint16_t)this->f0x10_32, v5);
    sub_140b03b30((uint16_t)this->f0x10_32);
    return;
}

int32_t sub_140b03b00(uint32_t a1, struct s_1450bc1b0_1 *a2)
{
    uint64_t v1;

    sub_144e70cc0();
    sub_144ee7210();
    v1 = sub_140b03d10(a1, a2);
    *(uint8_t *)&g_14800a390 = 1;
    return v1;
}

void sub_140b03b30(uint16_t a1)
{
    uint64_t v1;
    struct s_140b03b30_32 *v2;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = (struct s_140b03b30_32 *)sub_144ee7160((uint16_t)v1);
        v2->f0x114_32 = 3;
        v2->f0xf80_8 = 1;
    }
    return;
}

void sub_140b03b70(uint16_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_140b03b70_32 *v2;
    uint128_t v3, v4;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = (struct s_140b03b70_32 *)sub_144ee7160((uint16_t)v1);
        v2->f0x10c_32 = 1;
        v3 = sub_145158010(((struct s_140280d40_32 *)(v2)));
        v4 = v_fmax_x86_32x4(v_fadd32x4(pshufb(v3, u128(0x302010080808080, 0x302010003020100)), *(uint128_u *)a2), 0);
        *(uint128_t *)(((char *)((void *)v2)) + 80) = v4;
        v2->f0x5c_f32 = as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        *(uint128_t *)(((char *)((void *)v2)) + 96) = *(uint128_t *)a3;
    }
    return;
}

void sub_140b03bf0(uint16_t a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v7;
    struct s_140b03bf0_33 *v2;
    uint64_t v3;
    struct s_140b03bf0_32 *v4;
    uint128_t v6;
    struct s_1452dfd90_0 *v8;

    v1 = (void *)a5;
    v2 = (struct s_140b03bf0_33 *)a6;
    v3 = sub_144ee71a0(a1);
    if ((int32_t)v3 < 0) {
        return;
    }
    sub_144ee7210();
    v4 = (struct s_140b03bf0_32 *)sub_144ee7160((uint16_t)v3);
    *(uint128_t *)v4 = *(uint128_t *)a2;
    v4->f0xf38_32 = v2->f0x8_32;
    v4->f0xf30_64 = v2->f0x0_64;
    v5 = ((char *)((void *)v4)) + 16;
    *(uint128_t *)v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)v1;
    v7 = ((char *)((void *)v4)) + 48;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v7, v6), u128(0x3f1d89d93f1d89d9, 0x3f1d89d93f1d89d9), v6);
    *(uint128_t *)(((char *)((void *)v4)) + 112) = *(uint128_t *)v5;
    v4->f0x90_32 = as_u32(a3);
    v4->f0x94_32 = as_u32(a4);
    if (__builtin_expect(!!(v4->f0xf40_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)v4->f0xf40_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452dfd90(v8, ((char *)((void *)v4)) + 3904);
        }
        v4->f0xf40_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

int32_t sub_140b03d10(uint32_t a1, struct s_1450bc1b0_1 *a2)
{
    struct s_140b03d10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9, *v10;
    struct s_140b03d10_33 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14800a290));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)(((char *)(v10)) + 1632) = 0;
            *(uint32_u *)(((char *)(v10)) + 1776) = 0;
            *(uint32_u *)(((char *)(v10)) + 1908) = 0;
            *(uint32_u *)(((char *)(v10)) + 2688) = 0;
            *(uint32_u *)(((char *)(v10)) + 3088) = 0;
            *(uint32_u *)(((char *)(v10)) + 3872) = 0;
            *(uint64_u *)(((char *)(v10)) + 3888) = 0xffffffffffff;
            *(uint32_u *)(((char *)(v10)) + 3896) = 0;
            *(uint64_u *)(((char *)(v10)) + 3904) = 0;
            *(uint64_u *)(((char *)(v10)) + 3920) = 0;
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14800a290));
            v12 = (uint32_t)(((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32) | (a1 << 24);
            *(uint32_u *)(((char *)(v10)) + 264) = v12;
            *(uint8_t *)(((char *)(v10)) + 3953) = 1;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v10)) + 3912)), a2);
            sub_140b03e40(((struct s_140b03e40_0 *)(v10)));
            return v12;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140b03e40(struct s_140b03e40_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint8_t v2;

    a1->f0x80_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 132) = *(v256_t *)&g_14616c2a0;
    *(v256_u *)(((char *)((void *)a1)) + 164) = v256(0x4020000040200000, 0x4020000040200000, 0x4020000040200000, 0x4020000040200000);
    *(v256_u *)(((char *)((void *)a1)) + 196) = *(v256_t *)&g_14616c2c0;
    a1->f0xf4_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 228) = 0x3dcccccd3f99999a;
    *(uint64_u *)(((char *)((void *)a1)) + 236) = 0xbf8000003dcccccd;
    a1->f0x10c_64 = 0;
    a1->f0x114_32 = 3;
    if (__builtin_expect(!!(a1->f0xf40_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0xf40_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 3904);
        }
        a1->f0xf40_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3912)), 0);
    a1->f0xf30_64 = 0xffffffffffff;
    a1->f0xf38_32 = 0;
    a1->f0xf20_32 = 0;
    a1->f0xf6c_16 = 0xffff;
    a1->f0xf6e_8 = 0;
    a1->f0xf6f_16 = 255;
    a1->f0xf60_64 = 0;
    a1->f0xf58_64 = 0xffffffff;
    a1->f0xf73_8 = 1;
    a1->f0x660_32 = 0;
    a1->f0x6f0_32 = 0;
    a1->f0x774_32 = 0;
    a1->f0xa80_32 = 0;
    a1->f0xc10_32 = 0;
    a1->f0xf78_8 = 0;
    a1->f0xf74_32 = 0;
    a1->f0xf83_32 = 0;
    a1->f0xf7c_64 = 0;
    v2 = *(uint8_t *)&g_146ac2680 ^ 1;
    *(uint8_t *)&g_146ac2680 = v2;
    a1->f0xf72_8 = v2;
    return;
}

void class_14650f590::sub_140b03fe0()
{
    void *v1, *v2, *v7;
    uint32_t v3, v8, v9, v11, v14, v16, v21, v22;
    struct s_140b03fe0_32 *v4;
    uint64_t v5, v13, v18, v19;
    struct s_140b03fe0_35 *v6;
    uint16_t v10;
    struct s_140b03fe0_33 *v12;
    uint8_t v15, v23;
    uint128_t v17, v25, v26;
    bool v20, v24;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140b03fe0_32 *)sub_144fab120(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_144fb8930(v4) != 0) {
            v5 = 64;
        } else {
            v6 = (struct s_140b03fe0_35 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v3);
            if (__builtin_expect(!!(v6 == NULL || v6->f0xc_8 != 3), 1)) {
                v7 = (void *)v4->f0x1a0_64;
                if (__builtin_expect(!!(v7 == NULL), 1)) {
                    v5 = 1;
                } else {
                    v5 = ((uint64_t)(*(uint32_u *)v7 == 0xb905d604) << 1) + 2;
                }
            } else {
                v5 = 32;
            }
        }
    } else {
        v5 = 8;
    }
    v8 = this->f0x10_32;
    if (v8 != -1) {
        v9 = v3;
        v10 = v8;
    } else {
        v11 = (uint32_t)sub_140b03b00(v5, ((struct s_1400016d0_33 *)(v1)));
        this->f0x10_32 = v11;
        v9 = *(uint32_u *)v2;
        v10 = v11;
    }
    v12 = (struct s_140b03fe0_33 *)sub_145238d70(v9);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0xffffffffffff;
        v14 = 0;
    } else {
        v13 = v12->f0x58_64;
        v14 = v12->f0x60_32;
    }
    local_68 = 0;
    local_78 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
    sub_140b03b70(v10, &local_78, &local_68);
    sub_145156630((uint16_t)this->f0x10_32, 0);
    sub_1450b0540(this);
    sub_1450b01a0((uint16_t)this->f0x10_32);
    sub_140b042a0((uint16_t)this->f0x10_32, this->f0x68_8);
    if ((~*(uint32_u *)(((char *)(v1)) + 164) & 0x7ffe) == 0) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)(((char *)(v1)) + 160);
        v15 = (uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16);
    }
    sub_1405cbf90((uint16_t)this->f0x10_32, v15);
    sub_140b042d0((uint16_t)this->f0x10_32, 16);
    sub_140b042d0((uint16_t)this->f0x10_32, 4);
    *(uint64_u *)local_b8 = v13;
    *(uint32_u *)&local_b8[8] = v14;
    local_88 = 0;
    v17 = sub_140440d80(((struct s_1400016d0_33 *)(v1)));
    local_a8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_a8, local_98);
    sub_140b03bf0((uint16_t)this->f0x10_32, local_98, v17, v17, ((uint64_t)(&local_88)), ((uint64_t)(local_b8)));
    sub_1405cc050((uint16_t)this->f0x10_32, 7.0f);
    sub_1450b0260((uint16_t)this->f0x10_32, -1.0f);
    v18 = sub_1450b02a0(this->f0x8_64);
    sub_1450b01d0((uint16_t)this->f0x10_32, (uint8_t)v18);
    v19 = sub_144e52860(*(uint32_u *)v2);
    sub_1405cbfc0((uint16_t)this->f0x10_32, (uint8_t)v19);
    v20 = sub_145418fa0(*(uint32_u *)v2, 1) != 0;
    sub_1450b0200((uint16_t)this->f0x10_32, v20);
    v21 = *(uint32_u *)v2;
    if ((*(uint8_t *)(sub_144e59150(v21) + 43) & 2) != 0) {
        sub_140b03b30((uint16_t)this->f0x10_32);
        v22 = *(uint32_u *)v2;
    } else {
        v22 = v21;
    }
    v23 = (uint8_t)sub_144ed25d0(v22);
    v24 = v23 == 0;
    if (v23 != 0) {
        v25 = 0x43610000;
    } else {
        v25 = 0;
    }
    if (v24) {
        v26 = 0;
    } else {
        v26 = 0x41c80000;
    }
    sub_140b04340((uint16_t)this->f0x10_32, v25, v26); return;
}

void sub_140b042a0(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3957) = a2;
    }
    return;
}

void sub_140b042d0(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = ((uint64_t)(sub_144ee7160((uint16_t)v1)));
        v3 = sub_14520f580(a2);
        v4 = (uint32_t)sub_14520f580(255);
        *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2) + 184) = 0x40a00000;
        v5 = v2 + (v4 << 2) + 184;
        *(float_u *)v5 = f32_max_x86(*(float_u *)v5, 5.0f);
    }
    return;
}

void sub_140b04340(uint16_t a1, float a2, float a3)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(float_u *)(((char *)(sub_144ee7160((uint16_t)v1))) + 256) = a2;
        *(float_u *)(((char *)(sub_144ee7160((uint16_t)v1))) + 252) = a3;
    }
    return;
}
