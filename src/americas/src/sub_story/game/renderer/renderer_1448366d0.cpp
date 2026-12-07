#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/audio/audio_141cbd3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfaf0.h"

void sub_1448366d0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149e50418)));
    v1 = *(uint64_u *)&g_149e50420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e50420 = 0;
    return;
}

void sub_144836710(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149e50428)));
    v1 = *(uint64_u *)&g_149e50430;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e50430 = 0;
    return;
}

void sub_144836750(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149e50438)));
    v1 = *(uint64_u *)&g_149e50440;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e50440 = 0;
    return;
}

void sub_144836790(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149e50448)));
    v1 = *(uint64_u *)&g_149e50450;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e50450 = 0;
    return;
}

void sub_1448367d0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149e50458)));
    v1 = *(uint64_u *)&g_149e50460;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e50460 = 0;
    return;
}

struct class_14659e650 *sub_144836810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80f58));
}

struct class_14659e650 *sub_144836820(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80e88));
}

struct class_14659e650 *sub_144836830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80db0));
}

void *sub_144836840(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_144836880(v1);
    }
    return v1;
}

void sub_144836870(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144836880(a2); return;
}

void *sub_144836880(void *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x3f8000003f800000;
    return a1;
}

struct class_146681380 *sub_1448368a0(void)
{
    struct class_146681380 *v1;

    v1 = (struct class_146681380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146681380 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448368d0(uint64_t a1, struct class_146681380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681380 *)(a2))->ctor(); return;
}

struct class_146681380 *class_146681380::vf2()
{
    struct class_146681380 *v1;

    v1 = (struct class_146681380 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681380_vtbl *)((void *)&g_146681380));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

int8_t class_146681380::vf5(void *a2)
{
    uint128_t v1, v2;

    v1 = this->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if ((~v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (v_fcmp_uge32x4(*(uint128_t *)a2, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

int8_t class_146681380::vf6(void *a2, void *a3)
{
    *(uint128_t *)a2 = 0;
    *(uint128_t *)(((char *)(a3)) + 16) = pshufb((uint128_t)this->f0x8_32, u128(0x302010003020100, 0x8080808003020100));
    return 1;
}

struct class_14659e650 *class_146681380__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80d20));
}

struct class_146681330 *sub_1448369a0(void)
{
    struct class_146681330 *v1;

    v1 = (struct class_146681330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146681330 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448369d0(uint64_t a1, struct class_146681330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681330 *)(a2))->ctor(); return;
}

struct class_1466812e0 *sub_1448369e0(void)
{
    struct class_1466812e0 *v1;

    v1 = (struct class_1466812e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466812e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144836a10(uint64_t a1, struct class_1466812e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466812e0 *)(a2))->ctor(); return;
}

struct class_1466812e0 *class_1466812e0::ctor(uint64_t x1)
{
    this->vt = ((struct class_1466812e0_vtbl *)((void *)&g_1466812e0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    this->f0x18_32 = 0x3f800000;
    return this;
}

struct class_1466812e0 *class_1466812e0::vf2()
{
    struct class_1466812e0 *v1;

    v1 = (struct class_1466812e0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466812e0_vtbl *)((void *)&g_1466812e0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_32 = this->f0x18_32;
    }
    return v1;
}

float class_1466812e0::vf3(struct s_14169f970_2 *a2)
{
    uint32_t v1;

    a2->f0x8_64 = this->f0x8_64;
    a2->f0x10_64 = this->f0x10_64;
    v1 = this->f0x18_32;
    a2->f0x18_32 = v1;
    return as_f32(v1);
}

int8_t class_1466812e0::vf4(struct s_144836ab0_1 *a2)
{
    uint64_t v1, v15, v21;
    float v2, v3, v5, v6;
    bool v4, v7;
    uint128_t v8, v10, v11, v13, v14, v16, v17, v18, v19, v20;
    uint32_t v9, v12;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 0) {
        v2 = this->f0x8_f32;
        v3 = this->f0x10_f32;
        v4 = f32_unordered(v2, v3);
        if (f32_lessgreater(v2, v3) || v4) {
            return 0;
        }
        v5 = this->f0xc_f32;
        v6 = this->f0x14_f32;
        v7 = f32_unordered(v5, v6);
        if (__builtin_expect(!!(f32_lessgreater(v5, v6) || v7), 0)) {
            return 0;
        }
        *(uint128_t *)&a2->f0x10_64 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)this->f0x18_32, 0, 4, 2, 3), (uint128_t)as_u32(v6), 0, 1, 4, 3), (uint128_t)as_u32(v2), 0, 1, 2, 4);
    } else if ((uint32_t)v1 == 8) {
        v8 = this->f0x10_32;
        v9 = this->f0x14_32;
        v10 = this->f0x18_32;
        v11 = this->f0x8_32;
        v12 = this->f0xc_32;
        v13 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v13, v10, 0, 4, -1, -1);
        v15 = (uint64_t)v9 ^ 0x8000000080000000;
        *(uint128_t *)&a2->f0x10_64 = v_shuffle32x4(insert128(v14, v15, 64, 64), v13, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)v9, 0, 1, 4, 3), v13, 0, 1, 2, 4);
        v16 = v_shuffle32x4(v8, v10, 0, 4, 2, 3);
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)v9, 0, 1, 4, 3), v8, 0, 1, 2, 4);
        v17 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)(((char *)((void *)a2)) + 64) = v_shuffle32x4(insert128(v16, v15, 64, 64), v8, 0, 1, 2, 4);
        v18 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v11, v17, 0, 4, 2, 3);
        v21 = (uint64_t)v12 ^ 0x8000000080000000;
        *(uint128_t *)(((char *)((void *)a2)) + 80) = v_shuffle32x4(insert128(v19, v21, 64, 64), v18, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 96) = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)v12, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 112) = v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)v12, 0, 1, 4, 3), v11, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 128) = v_shuffle32x4(insert128(v20, v21, 64, 64), v11, 0, 1, 2, 4);
        a2->f0x90_32 = 1;
    } else {
        if (__builtin_expect(!!((uint32_t)v1 != 9), 0)) {
            return 0;
        }
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_64 = this->f0x10_64;
        a2->f0x18_32 = this->f0x18_32;
    }
    return 1;
}

int32_t class_1466812e0::vf5(void *a2)
{
    uint128_t xmm4;
    int64_t v1, v3;
    uint128_t v2, v4, v5, v6;

    v1 = this->f0x8_64;
    if ((~v_sext32to64x2((uint64_t)v_slt32x4((uint128_t)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & v_eq32x4(xmm4, xmm4) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v2)) || !(as_f32((uint32_t)(v1 >> 32)) > as_f32((uint32_t)v2))) {
        return 0;
    }
    v3 = this->f0x10_64;
    v4 = (uint128_t)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~v_sext32to64x2((uint64_t)v_slt32x4(v4, u128(0x7f8000007f800000, 0x7f8000007f800000))) & v_eq32x4(v4, v4) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)v2)) || !(as_f32((uint32_t)(v3 >> 32)) > as_f32((uint32_t)v2))) {
        return 0;
    }
    v5 = this->f0x18_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((~v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (v_fcmp_uge32x4(v2, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

int8_t class_1466812e0::vf6(void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = 0;
    v1 = v_fmax_x86_32x4((uint128_t)this->f0x8_64, (uint128_t)this->f0x10_64);
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)this->f0x18_32, 0, 4, 2, 3), v1, 0, 1, 5, 4);
    return 1;
}

int8_t class_1466812e0::vf7(struct s_14169f970_2 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a2->f0x8_64;
    v2 = v_shuffle64x2(v1, v1, 0, 0);
    v3 = this->f0x8_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = *(uint32_u *)a3;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v_fsub32x4(v2, v6), v_fadd32x4(v2, v6), 4, 5, 2, 3);
    if ((v_shuffle32x4(v_fcmp_ugt32x4(v7, v4), v_fcmp_ugt32x4(v4, v7), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = a2->f0x10_64;
        v9 = v_shuffle64x2(v8, v8, 0, 0);
        v10 = this->f0x10_64;
        v11 = v_shuffle64x2(v10, v10, 0, 0);
        v12 = v_shuffle32x4(v_fsub32x4(v9, v6), v_fadd32x4(v9, v6), 4, 5, 2, 3);
        if ((v_shuffle32x4(v_fcmp_ugt32x4(v12, v11), v_fcmp_ugt32x4(v11, v12), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = *(uint128_t *)a3;
            v14 = this->f0x18_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = a2->f0x18_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            return (~(v_fcmp_ole32x4(v_fsub32x4(v15, v13), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v15, v13))) & v_eq32x4(v17, v17)) == 0;
        }
    }
    return 0;
}

struct class_14659e650 *class_1466812e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80bf0));
}

struct class_146681290 *sub_144836df0(void)
{
    struct class_146681290 *v1;

    v1 = (struct class_146681290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146681290 *)(v1))->ctor();
    }
    return v1;
}

void sub_144836e20(uint64_t a1, struct class_146681290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681290 *)(a2))->ctor(); return;
}

struct class_146681290 *class_146681290::ctor()
{
    this->vt = ((struct class_146681290_vtbl *)((void *)&g_146681290));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    this->f0x20_64 = 0x3f8000003f800000;
    return this;
}

struct class_146681290 *class_146681290::vf2()
{
    struct class_146681290 *v1;

    v1 = (struct class_146681290 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681290_vtbl *)((void *)&g_146681290));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
        v1->f0x20_64 = this->f0x20_64;
    }
    return v1;
}

uint64_t class_146681290::vf3(struct s_1400095e0_35 *a2)
{
    uint64_t v1;

    v1 = this->f0x20_64;
    a2->f0x20_64 = v1;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return v1;
}

uint64_t class_146681290::vf5(void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, v1)) & 7) == 0) {
            v3 = this->f0x20_64;
            v4 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) == 0) {
                v5 = movemask32x4(v_fcmp_olt32x4(v2, v4));
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 3) == 0);
            }
        }
    }
    return 0;
}

int8_t class_146681290::vf6(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    *(uint128_t *)a2 = 0;
    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = this->f0x24_32;
    v10 = this->f0x20_32;
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    return 1;
}

uint64_t class_146681290::vf7(struct s_1400095e0_35 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v2, v1), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, v1))) & 7) != 0) {
        return 0;
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    v7 = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
    v8 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v6, v1), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, v1)));
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v8 & 3) == 0);
}

struct class_14659e650 *class_146681290__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80b28));
}

struct class_146681240 *sub_144837060(void)
{
    struct class_146681240 *v1;

    v1 = (struct class_146681240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146681240 *)(v1))->ctor();
    }
    return v1;
}

void sub_144837090(uint64_t a1, struct class_146681240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681240 *)(a2))->ctor(); return;
}

struct class_1466811a0 *sub_1448370a0(void)
{
    struct class_1466811a0 *v1;

    v1 = (struct class_1466811a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466811a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448370d0(uint64_t a1, struct class_1466811a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466811a0 *)(a2))->ctor(); return;
}

struct class_1466811a0 *class_1466811a0::ctor()
{
    this->vt = ((struct class_1466811a0_vtbl *)((void *)&g_1466811a0));
    this->f0x8_64 = 0x3f8000003f800000;
    return this;
}

struct class_1466811a0 *class_1466811a0::vf2()
{
    struct class_1466811a0 *v1;

    v1 = (struct class_1466811a0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466811a0_vtbl *)((void *)&g_1466811a0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

uint64_t sub_144837130(struct s_144837130_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
        return 0;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)a2, v2));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 3) == 0);
}

struct class_14659e650 *class_1466811a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80930));
}

struct class_146681150 *sub_144837190(void)
{
    struct class_146681150 *v1;

    v1 = (struct class_146681150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146681150 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448371c0(uint64_t a1, struct class_146681150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681150 *)(a2))->ctor(); return;
}

void sub_1448371d0(uint64_t a1, struct class_146681100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146681100 *)(a2))->ctor(); return;
}

void sub_1448371e0(struct s_1448371e0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v4, v5, v7, v8, v12;
    struct s_1448371e0_32 *v6;
    uint16_t v9, v13;
    struct s_1448371e0_33 *v14;
    uint8_t local_58[20];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 1) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 1) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_1448371e0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837285;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x400000000000000) goto continue_144837285;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_58 = a2;
                *(uint32_u *)&local_58[8] = v11;
                *(uint32_u *)&local_58[12] = v10;
                *(uint32_u *)&local_58[16] = a3;
                VCALL(v14, 15)(v14, local_58);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_144837285:
        v6 = (struct s_1448371e0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_144837340(struct s_144837340_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v11, v12;
    struct s_144837340_32 *v6;
    uint16_t v9, v13;
    struct s_144837340_33 *v14;
    uint8_t local_58[24];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 2) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_144837340_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_1448373e5;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x800000000000000) goto continue_1448373e5;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_58 = a2;
                *(uint64_u *)&local_58[8] = v11;
                *(uint32_u *)&local_58[16] = v10;
                *(uint32_u *)&local_58[20] = a3;
                VCALL(v14, 14)(v14, local_58);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_1448373e5:
        v6 = (struct s_144837340_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_1448374a0(struct s_1448374a0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v4, v5, v7, v8, v12;
    struct s_1448374a0_32 *v6;
    uint16_t v9, v13;
    struct s_1448374a0_33 *v14;
    uint8_t local_58[20];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 3) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 3) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_1448374a0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837545;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0xc00000000000000) goto continue_144837545;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_58 = a2;
                *(uint32_u *)&local_58[8] = v11;
                *(uint32_u *)&local_58[12] = v10;
                *(uint32_u *)&local_58[16] = a3;
                VCALL(v14, 13)(v14, local_58);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_144837545:
        v6 = (struct s_1448374a0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_144837600(struct s_144837600_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v11, v12;
    struct s_144837600_32 *v6;
    uint16_t v9, v13;
    struct s_144837600_33 *v14;
    uint8_t local_58[24];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 4) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_144837600_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_1448376a5;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x1000000000000000) goto continue_1448376a5;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_58 = a2;
                *(uint64_u *)&local_58[8] = v11;
                *(uint32_u *)&local_58[16] = v10;
                *(uint32_u *)&local_58[20] = a3;
                VCALL(v14, 12)(v14, local_58);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_1448376a5:
        v6 = (struct s_144837600_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_144837760(struct s_144837760_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v11, v12;
    struct s_144837760_32 *v6;
    uint16_t v9, v13;
    struct s_144837760_33 *v14;
    uint8_t local_60[24];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 6) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 6) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_144837760_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837809;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x1800000000000000) goto continue_144837809;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff) {
            return;
        }
        if (a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_60 = a2;
                *(uint64_u *)&local_60[8] = v11;
                *(uint32_u *)&local_60[16] = v10;
                *(uint32_u *)&local_60[20] = a3;
                VCALL(v14, 10)(v14, local_60);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_144837809:
        v6 = (struct s_144837760_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_1448378c0(struct s_1448378c0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v10, v11, v12;
    struct s_1448378c0_32 *v6;
    uint16_t v9, v13;
    struct s_1448378c0_33 *v14;
    uint8_t local_60[24];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 7) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 7) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_1448378c0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837968;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x1c00000000000000) goto continue_144837968;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = ((uint64_t)a3 << 32) | (v8 >> 62);
        v11 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        for (;;) {
            v12 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v13 = *(uint16_u *)(v12 + 8);
            v14 = ((struct s_140108a20_32 *)(*(ptr_u *)v12));
            if ((v14->f0x10_8 & a4) != 0) {
                *(uint64_u *)local_60 = a2;
                *(uint64_u *)&local_60[8] = v11;
                *(uint64_u *)&local_60[16] = v10;
                VCALL(v14, 9)(v14, local_60);
            }
            if (v13 == 0xffff) {
                return;
            }
            v9 = v13;
        }
    continue_144837968:
        v6 = (struct s_1448378c0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_144837a20(struct s_144837a20_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v11, v15;
    struct s_144837a20_32 *v6;
    uint16_t v9, v12;
    struct s_144837a20_33 *v13;
    uint128_t v14;
    uint8_t local_90[24];
    uint8_t local_78[40];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 9) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 9) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_144837a20_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837ac5;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x2400000000000000) goto continue_144837ac5;
        *(uint128_u *)&local_90[8] = *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        if (a1->f0x50_32 == 0) {
            return;
        }
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff) {
            return;
        }
        v10 = v8 >> 62;
        for (;;) {
            v11 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v12 = *(uint16_u *)(v11 + 8);
            v13 = ((struct s_140108a20_32 *)(*(ptr_u *)v11));
            if ((v13->f0x10_8 & a4) != 0) {
                v14 = *(uint128_u *)local_90;
                v15 = *(uint64_u *)&local_90[16];
                *(uint64_u *)local_78 = a2;
                *(uint64_u *)&local_78[24] = v15;
                *(uint128_u *)&local_78[8] = v14;
                *(uint32_u *)&local_78[32] = v10;
                *(uint32_u *)&local_78[36] = a3;
                VCALL(v13, 7)(v13, local_78);
            }
            if (__builtin_expect(!!(v12 == 0xffff), 0)) {
                return;
            }
            v9 = v12;
        }
    continue_144837ac5:
        v6 = (struct s_144837a20_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

void sub_144837ba0(struct s_144837ba0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v11, v15;
    struct s_144837ba0_32 *v6;
    uint16_t v9, v12;
    struct s_144837ba0_33 *v13;
    uint128_t v14;
    uint8_t local_90[24];
    uint8_t local_78[40];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xa) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 0xa) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_144837ba0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_144837c45;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x2800000000000000) goto continue_144837c45;
        *(uint128_u *)&local_90[8] = *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        if (a1->f0x50_32 == 0) {
            return;
        }
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff) {
            return;
        }
        v10 = v8 >> 62;
        for (;;) {
            v11 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v12 = *(uint16_u *)(v11 + 8);
            v13 = ((struct s_140108a20_32 *)(*(ptr_u *)v11));
            if ((v13->f0x10_8 & a4) != 0) {
                v14 = *(uint128_u *)local_90;
                v15 = *(uint64_u *)&local_90[16];
                *(uint64_u *)local_78 = a2;
                *(uint64_u *)&local_78[24] = v15;
                *(uint128_u *)&local_78[8] = v14;
                *(uint32_u *)&local_78[32] = v10;
                *(uint32_u *)&local_78[36] = a3;
                VCALL(v13, 6)(v13, local_78);
            }
            if (__builtin_expect(!!(v12 == 0xffff), 0)) {
                return;
            }
            v9 = v12;
        }
    continue_144837c45:
        v6 = (struct s_144837ba0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

int8_t class_1466810b0::vf6(void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = 0;
    v1 = this->f0x8_32;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return 1;
}

int8_t class_146681100::vf6(void *a2, void *a3)
{
    uint64_t v1;

    *(uint128_t *)a2 = 0;
    v1 = this->f0x8_64;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 3, 5, 7)), v1, 64, 64), (uint128_t)v1, 2, 0, 4, 4);
    return 1;
}

uint64_t sub_144837d70(struct s_144837d70_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;

    v1 = a1->f0xc_64;
    v2 = a1->f0x8_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v4 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)a2, v3));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
}

int8_t class_146681150::vf6(struct s_140025f40_2 *a2, void *a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_max_x86(this->f0x8_f32, this->f0xc_f32));
    a2->f0x4_f32 = (this->f0xc_f32 - this->f0x8_f32) * 0.5f;
    *(uint128_t *)a2 = 0;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(f32_fma(0.5f, this->f0xc_f32 + this->f0x8_f32, this->f0x10_f32)), 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return 1;
}

uint64_t sub_144837e30(struct s_144837e30_0 *a1, struct s_144837e30_1 *a2, void *a3)
{
    uint64_t v1, v6;
    uint128_t v2, v3, v4, v5, v7;
    uint32_t v8;

    v1 = a2->f0xc_64;
    v2 = a2->f0x8_32;
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x8_32;
    v5 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v6 = a1->f0xc_64;
    v7 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    v8 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v7, v3), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v7, v3)));
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v8 & 7) == 0);
}

int8_t class_146681330::vf5(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint32_t v9;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v7 = *(uint128_t *)(((char *)((void *)this)) + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v8 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v9 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v9 & 7) != 0) {
        return 0;
    }
    v10 = v_fsub32x4(v2, v1);
    v11 = *(uint128_t *)a2;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v16 = v_fsub32x4(v5, v1), v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = rsqrtps(v19), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v21 = v_fsub32x4(v6, v5), v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v25 = rsqrtps(v24), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v26 = v_fsub32x4(v3, v2), v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v30 = rsqrtps(v29), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v31 = v_fsub32x4(v6, v2), v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v35 = rsqrtps(v34), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v36 = v_fsub32x4(v7, v6), v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v40 = rsqrtps(v39), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v41 = v_fsub32x4(v4, v3), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v45 = rsqrtps(v44), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v46 = v_fsub32x4(v7, v3), v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v50 = rsqrtps(v49), (v_fcmp_uge32x4(v11, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v51 = v_fsub32x4(v8, v7), v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v55 = rsqrtps(v54), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v56 = v_fsub32x4(v5, v4), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v60 = rsqrtps(v59), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) && (v61 = v_fsub32x4(v8, v4), v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7), v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v65 = rsqrtps(v64), (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
        v66 = v_fsub32x4(v1, v8);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        return (v_fcmp_uge32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

int8_t sub_144838400(void *a1)
{
    uint8_t v1;

    v1 = 255;
    if (*(uint8_t *)a1 == 82 && *(uint8_t *)(((char *)(a1)) + 1) == 73 && *(uint8_t *)(((char *)(a1)) + 2) == 71) {
        v1 = *(uint8_t *)(((char *)(a1)) + 3);
    }
    return v1;
}

void *sub_144838420(void *a1, uint32_t a2)
{
    uint32_t v1, v5, v17;
    bool v2;
    uint64_t v3, v6, v8, v10, v12, v13, v15, v18, v20, v21, v22;
    void *v4, *v7, *v9, *v14, *v16, *v19, *v23;
    struct s_144838420_32 *v11;

    if (*(uint32_u *)a1 != 0x30474952) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + 16);
    v2 = v1 == 0;
    if (v2) {
        return NULL;
    }
    v3 = 0;
    for (;;) {
        v4 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 20);
        if (*(uint32_u *)v4 == 0x74d00508) {
            v5 = *(uint32_u *)(((char *)(v4)) + 8);
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            v5 = 0;
            break;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v6 << 2) + 20);
        if (*(uint32_u *)v7 == 0x74d00508) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            v7 = NULL;
            break;
        }
    }
    v8 = v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 12;
    if (v5 != 0) {
        v9 = ((char *)(a1)) + 8;
        v10 = 0;
        do {
            v11 = (struct s_144838420_32 *)(v8 + (v10 << 3));
            if (v11->f0x0_32 != a2) goto continue_14483849e;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(a1)) + (v12 << 2) + 20);
                if (*(uint32_u *)(((char *)(a1)) + v13) == 0x6257c371) break;
                v12 = v12 + 1;
                if (__builtin_expect(!!(v1 == v12), 0)) {
                    return NULL;
                }
            }
            v14 = ((char *)(v9)) + v13;
            return ((char *)(v14)) + v11->f0x4_16;
        continue_14483849e:
            v10 = v10 + 1;
        } while (v5 != v10);
    }
    if (v2) {
        return NULL;
    }
    v15 = 0;
    for (;;) {
        v16 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v15 << 2) + 20);
        if (__builtin_expect(!!(*(uint32_u *)v16 == 0x83fe59f6), 0)) {
            v17 = *(uint32_u *)(((char *)(v16)) + 8);
            break;
        }
        v15 = v15 + 1;
        if (v1 == v15) {
            v17 = 0;
            break;
        }
    }
    v18 = 0;
    for (;;) {
        v19 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v18 << 2) + 20);
        if (*(uint32_u *)v19 == 0x83fe59f6) break;
        v18 = v18 + 1;
        if (v1 == v18) {
            v19 = NULL;
            break;
        }
    }
    v20 = v19 == NULL ? (uint64_t)v19 : (uint64_t)v19 + 12;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return NULL;
    }
    v21 = 0;
    for (;;) {
        v11 = (struct s_144838420_32 *)(v20 + (v21 << 3));
        if (v11->f0x0_32 == a2) break;
        v21 = v21 + 1;
        if (__builtin_expect(!!(v17 == v21), 1)) {
            return NULL;
        }
    }
    v22 = 0;
    for (;;) {
        v23 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v22 << 2) + 20);
        if (*(uint32_u *)v23 == 0xc0695aea) break;
        v22 = v22 + 1;
        if (v1 == v22) {
            return NULL;
        }
    }
    v14 = ((char *)(v23)) + 8;
    return ((char *)(v14)) + v11->f0x4_16;
}

void *sub_144838580(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v17;
    bool v2;
    uint64_t v3, v6, v8, v10, v12, v13, v15, v18, v20, v21, v22;
    void *v4, *v7, *v9, *v14, *v16, *v19, *v23;
    struct s_144838580_32 *v11;

    if (*(uint32_u *)a1 != 0x30474952) {
        return NULL;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + 16);
    v2 = v1 == 0;
    if (v2) {
        return NULL;
    }
    v3 = 0;
    for (;;) {
        v4 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 20);
        if (*(uint32_u *)v4 == 0x74d00508) {
            v5 = *(uint32_u *)(((char *)(v4)) + 8);
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            v5 = 0;
            break;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v6 << 2) + 20);
        if (*(uint32_u *)v7 == 0x74d00508) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            v7 = NULL;
            break;
        }
    }
    v8 = v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 12;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v9 = ((char *)(a1)) + 8;
        v10 = 0;
        do {
            v11 = (struct s_144838580_32 *)(v8 + (v10 << 3));
            if (v11->f0x0_32 != a2) goto continue_1448385fd;
            if (__builtin_expect(!!(a3 != -1 && v11->f0x6_16 != a3), 0)) {
                return NULL;
            }
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(((char *)(a1)) + (v12 << 2) + 20);
                if (*(uint32_u *)(((char *)(a1)) + v13) == 0x6257c371) break;
                v12 = v12 + 1;
                if (v1 == v12) {
                    return NULL;
                }
            }
            v14 = ((char *)(v9)) + v13;
            return ((char *)(v14)) + v11->f0x4_16;
        continue_1448385fd:
            v10 = v10 + 1;
        } while (v5 != v10);
    }
    if (v2) {
        return NULL;
    }
    v15 = 0;
    for (;;) {
        v16 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v15 << 2) + 20);
        if (*(uint32_u *)v16 == 0x83fe59f6) {
            v17 = *(uint32_u *)(((char *)(v16)) + 8);
            break;
        }
        v15 = v15 + 1;
        if (v1 == v15) {
            v17 = 0;
            break;
        }
    }
    v18 = 0;
    for (;;) {
        v19 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v18 << 2) + 20);
        if (*(uint32_u *)v19 == 0x83fe59f6) break;
        v18 = v18 + 1;
        if (v1 == v18) {
            v19 = NULL;
            break;
        }
    }
    v20 = v19 == NULL ? (uint64_t)v19 : (uint64_t)v19 + 12;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return NULL;
    }
    v21 = 0;
    for (;;) {
        v11 = (struct s_144838580_32 *)(v20 + (v21 << 3));
        if (v11->f0x0_32 == a2) break;
        v21 = v21 + 1;
        if (v17 == v21) {
            return NULL;
        }
    }
    if (a3 != -1 && v11->f0x6_16 != a3) {
        return NULL;
    }
    v22 = 0;
    for (;;) {
        v23 = ((char *)(a1)) + *(uint32_u *)(((char *)(a1)) + (v22 << 2) + 20);
        if (*(uint32_u *)v23 == 0xc0695aea) break;
        v22 = v22 + 1;
        if (v1 == v22) {
            return NULL;
        }
    }
    v14 = ((char *)(v23)) + 8;
    return ((char *)(v14)) + v11->f0x4_16;
}

void sub_144838710(struct s_144838710_0 *a1)
{
    uint16_t v1, v11;
    void *v2, *v5, *v8, *v12, *v15, *v18;
    uint64_t v3, v4, v13, v14;
    uint32_t v6, v7, v9, v10, v17, v19, v20;
    int32_t v16;

    v1 = a1->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)v5;
            if (__builtin_expect(!!(v6 != 0x1856a200), 0)) {
                if (!(v6 != 0x74893be4)) {
                    v7 = 0x98e1750c;
                } else {
                    if (v6 != 0x50032cdc) {
                        if (v6 != 0x1166164) {
                            v7 = v6;
                        } else {
                            v7 = 0xf791a95f;
                        }
                    } else {
                        v7 = 0x7aaa9f60;
                    }
                }
            } else {
                v7 = 0x2deefadd;
            }
            *(uint32_u *)v5 = v7;
            v8 = ((char *)(v5)) + 8;
            v9 = *(uint32_u *)v8;
            if (__builtin_expect(!!(v9 != 0x74893be4), 0)) {
                if (v9 != 0x1166164) {
                    if (v9 == 0x1856a200) {
                        v10 = 0x2deefadd;
                    } else if (v9 != 0x50032cdc) {
                        v10 = v9;
                    } else {
                        v10 = 0x7aaa9f60;
                    }
                } else {
                    v10 = 0xf791a95f;
                }
            } else {
                v10 = 0x98e1750c;
            }
            *(uint32_u *)v8 = v10;
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    v11 = a1->f0x1c_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x10_64;
    v13 = (uint32_t)v11 << 4;
    v14 = 0;
    for (;;) {
        v15 = ((char *)(v12)) + v14;
        v16 = *(uint32_u *)v15;
        if (__builtin_expect(!!(v16 > 1342385371), 0)) {
            if (v16 == 1342385372) {
                v17 = 0x7aaa9f60;
            } else if (v16 == 1955150820) {
                v17 = 0x98e1750c;
            } else {
                v17 = v16;
            }
        } else if (v16 == 18243940) {
            v17 = 0xf791a95f;
        } else if (v16 != 408330752) {
            v17 = v16;
        } else {
            v17 = 0x2deefadd;
        }
        *(uint32_u *)v15 = v17;
        v18 = ((char *)(v15)) + 8;
        v19 = *(uint32_u *)v18;
        if (v19 != 0x74893be4) {
            if (v19 != 0x1166164) {
                if (__builtin_expect(!!(v19 == 0x1856a200), 1)) {
                    v20 = 0x2deefadd;
                } else if (v19 != 0x50032cdc) {
                    v20 = v19;
                } else {
                    v20 = 0x7aaa9f60;
                }
            } else {
                v20 = 0xf791a95f;
            }
        } else {
            v20 = 0x98e1750c;
        }
        *(uint32_u *)v18 = v20;
        v14 = v14 + 16;
        if (v13 == v14) break;
    }
    return;
}

int8_t sub_1448388c0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_149e50420;
    v3 = (uint32_t)sub_145bcfaf0(*(uint32_u *)&g_149e50418, v2, a4);
    if (v3 == -1) {
        *(uint32_u *)v1 = 0;
    } else {
        v4 = (v3 & 0xf) << 4;
        ((fn_t)*(uint64_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + v4 + 24))(a1, v1, v4);
    }
    return v3 != -1;
}

int8_t sub_144838930(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144838930_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144838930_32 *)a5;
    v2 = *(ptr_u *)&g_149e50430;
    v3 = (uint32_t)sub_145bcfaf0(*(uint32_u *)&g_149e50428, v2, a4);
    if (v3 == -1) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    } else {
        v4 = (v3 & 0xf) << 4;
        ((fn_t)*(uint64_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + v4 + 24))(a1, v1, v4);
    }
    return v3 != -1;
}

int8_t sub_1448389b0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1448389b0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1448389b0_32 *)a5;
    v2 = *(ptr_u *)&g_149e50440;
    v3 = (uint32_t)sub_145bcfaf0(*(uint32_u *)&g_149e50438, v2, a4);
    if (v3 == -1) {
        v1->f0x0_64 = 0x3f800000;
        v1->f0x8_32 = 0;
    } else {
        v4 = (v3 & 0xf) << 4;
        ((fn_t)*(uint64_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + v4 + 24))(a1, v1, v4);
    }
    return v3 != -1;
}

int8_t sub_144838a30(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_149e50450;
    v3 = (uint32_t)sub_145bcfaf0(*(uint32_u *)&g_149e50448, v2, a4);
    if (v3 == -1) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    } else {
        v4 = (v3 & 0xf) << 4;
        ((fn_t)*(uint64_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + v4 + 24))(a1, v1, v4);
    }
    return v3 != -1;
}

int8_t sub_144838ab0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144838ab0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144838ab0_32 *)a5;
    v2 = *(ptr_u *)&g_149e50460;
    v3 = (uint32_t)sub_145bcfaf0(*(uint32_u *)&g_149e50458, v2, a4);
    if (v3 == -1) {
        v1->f0x0_64 = 0x3f8000003f800000;
        v1->f0x8_32 = 0x3f800000;
    } else {
        v4 = (v3 & 0xf) << 4;
        ((fn_t)*(uint64_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 272 + v4 + 24))(a1, v1, v4);
    }
    return v3 != -1;
}
