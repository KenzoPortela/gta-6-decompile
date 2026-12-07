#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1408b7bc0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab060.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/system/system_140c929a0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142515780.h"
#include "americas/src/sub_story/game/vfx/vfx_142515810.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b210.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_142789d10.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/task/ai_143507540.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/control/control_145352040.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa700.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa720.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab90.h"

void sub_140c91500(uint64_t a1)
{
    struct s_140c91530_0 *v1;

    v1 = (struct s_140c91530_0 *)sub_1451cada0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140c91530(v1); return;
}

void sub_140c91530(struct s_140c91530_0 *a1)
{
    sub_140c91560((void *)a1 + 5520, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1453520d0(a1->f0x8_64, 1); return;
}

void sub_140c91560(struct s_140c915a0_0 *a1, struct s_140c91560_1 *a2)
{
    sub_140c91700(a1, a2->f0x9c_32);
    sub_140c91c00(a1, a2);
    sub_140c915a0(a1, a2); return;
}

void sub_140c915a0(struct s_140c915a0_0 *a1, struct s_140c915a0_1 *a2)
{
    int64_t v1, v4;
    struct s_140c919f0_0 *v2;
    struct s_140c915a0_32 *v3, *v6, *v8;
    uint128_t v5, v7;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140c919f0_0 *)sub_1454739b0(v1 + 5136, 0);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (__builtin_expect(!!(a1->f0x28_64 == 0), 0)) {
                v3 = (struct s_140c915a0_32 *)sub_144f97130(24);
                sub_1408e4d10(v3, 0.0f, 0.0f, 0.0f);
                a1->f0x28_64 = (uint64_t)v3;
                v3->f0x8_32 = 0x41700000;
            }
            v4 = sub_140c916d0(a2->f0x9c_32);
            v5 = sub_140c91940(v2, 0.0, (uint8_t)v4, a2, 0);
            v6 = (struct s_140c915a0_32 *)a1->f0x28_64;
            if (__builtin_expect(!!(*(uint8_t *)&g_149e42252 == 1), 0)) {
                v6->f0x8_32 = (uint32_t)~(int32_t)-(int32_t)(v6->f0x0_f32 < as_f32((uint32_t)v5)) & 0x41700000;
            }
            v6->f0x10_32 = v5;
            ((void (*)(FD_ANYARGS))sub_140c916b0)(a2,   &v7);
            sub_140c920b0(v6, v7); return;
        }
    }
    v8 = (struct s_140c915a0_32 *)a1->f0x28_64;
    if (v8 != NULL) {
        v8->f0x10_32 = 0;
        v8->f0x0_64 = 0;
    }
    return;
}

void sub_140c916b0(void *a1)
{
    return;
}

int8_t sub_140c916d0(uint32_t a1)
{
    struct s_140c916d0_32 *v1;
    struct s_140c916d0_33 *v2;

    v1 = (struct s_140c916d0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c916d0_33 *)v1->f0x1e68_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2->f0x10_8;
        }
    }
    return 0;
}

void sub_140c91700(struct s_140c91700_0 *a1, uint32_t a2)
{
    uint64_t v1;
    float v2, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_140c91820_0 *v3;
    uint128_t v4, v5;
    bool v12, v15;

    v1 = sub_144f3a1d0(a2);
    if (v1 == 0) {
        v2 = 1.0f;
    } else {
        v3 = (struct s_140c91820_0 *)sub_1454739b0(v1 + 5136, 0);
        if (v3 == NULL) {
            v2 = 1.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_140c918b0)(v3,   &v4);
            ((void (*)(FD_ANYARGS))sub_140c91820)(v3,   &v5);
            if (as_f32((uint32_t)v4) > 0.0f) {
                v6 = as_f32((uint32_t)v4) * a1->f0x18_f32;
                v7 = v6;
                if (v6 == 0.0f) {
                    a1->f0x18_f32 = f32_min_x86(v7, as_f32((uint32_t)v4)) / as_f32((uint32_t)v4);
                    return;
                }
                v8 = *(float_u *)&g_14a943774;
                if (!(0.0f > v6)) {
                    if (!(v6 > 0.0f)) {
                        a1->f0x18_f32 = f32_min_x86(v7, as_f32((uint32_t)v4)) / as_f32((uint32_t)v4);
                        return;
                    }
                    v9 = f32_fma(-v8, as_f32((uint32_t)v5), v6);
                    if (!(0.0f > v9)) {
                        v7 = v9;
                        a1->f0x18_f32 = f32_min_x86(v7, as_f32((uint32_t)v4)) / as_f32((uint32_t)v4);
                        return;
                    }
                } else {
                    v10 = f32_fma(v8, as_f32((uint32_t)v5), v6);
                    v7 = v10;
                    if (!(v10 > 0.0f)) {
                        a1->f0x18_f32 = f32_min_x86(v7, as_f32((uint32_t)v4)) / as_f32((uint32_t)v4);
                        return;
                    }
                }
                v7 = 0.0f;
                a1->f0x18_f32 = f32_min_x86(v7, as_f32((uint32_t)v4)) / as_f32((uint32_t)v4);
                return;
            }
            v2 = as_f32((uint32_t)v5);
        }
    }
    v11 = a1->f0x18_f32;
    v12 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v12) {
        return;
    }
    v13 = *(float_u *)&g_14a943774;
    if (0.0f > v11) {
        v14 = f32_fma(v13, v2, v11);
        v15 = !(v14 > 0.0f);
    } else {
        if (!(v11 > 0.0f)) {
            return;
        }
        v14 = f32_fma(-v13, v2, v11);
        v15 = !(0.0f > v14);
    }
    a1->f0x18_f32 = v14;
    if (v15) {
        return;
    }
    a1->f0x18_32 = 0;
    return;
}

void sub_140c91820(struct s_140c91820_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(local_40, 0xf2e05687);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, local_40, local_68) == 0);
    return;
}

void sub_140c918b0(struct s_140c918b0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(local_40, 0xfe789124);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, local_40, local_68) == 0);
    return;
}

float sub_140c91940(struct s_140c919f0_0 *a1, float a2, uint8_t a3, struct s_140c91940_3 *a4, uint8_t a5)
{
    bool v1;
    struct s_140c91940_32 *v2;
    void *v3;
    float v4, v6;
    uint128_t v5;

    v1 = a4 == NULL;
    if (__builtin_expect(!!((v1 | (a5 ^ 1)) == 0), 0)) {
        v2 = (struct s_140c91940_32 *)sub_144f3a1d0(a4->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x15b8_64;
            if (v3 != NULL) {
                v4 = *(float_u *)v3;
                if (v4 >= 0.0f) {
                    return v4;
                }
            }
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(a1,   &v5);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = sub_143507540(a1, a4);
    }
    if (*(uint8_t *)&g_149e42252 != 0) {
        v6 = a2;
    } else {
        v6 = a2 * a2;
    }
    if (!v1) {
        v5 = sub_140c91b00(a4->f0x9c_32, v5);
    }
    return as_f32((uint32_t)v5) * (1.0f - v6);
}

int32_t sub_140c919f0(struct s_140c919f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_68[36];
    uint8_t local_40[24];

    v1 = (uint32_t)sub_140c91ab0(a1->f0x348_64);
    if (__builtin_expect(!!(v1 == 4), 1)) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_142515810)(a1,   &v3);
    } else {
        if (v1 != 3) goto L_b2;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_142515780)(a1,   &v3);
    }
    if (f32_lessgreater(as_f32((uint32_t)v3), -1.0f) || f32_unordered(as_f32((uint32_t)v3), -1.0f)) {
        return v2;
    }
L_b2:
    sub_1405fd8f0(local_40, 0xc580a49f);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v2 = sub_145334830(a1, local_40, local_68);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return v2;
}

int32_t sub_140c91ab0(void *a1)
{
    struct s_140c91ab0_32 *v1;
    uint32_t v2;
    struct s_140c91ab0_33 *v3;
    struct s_140c91ab0_34 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140c91ab0_32 *)VCALL(a1, 11)(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_140c91ab0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_140c91ab0_34 *)v3->f0x10a8_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0xc58_32;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

uint128_t sub_140c91b00(uint32_t a1, uint128_t a2)
{
    struct s_140c91b00_32 *v1;
    float v2, v5, v7, v8;
    bool v3;
    uint128_t v4, v6, v9;

    v1 = (struct s_140c91b00_32 *)sub_140c91bb0(a1);
    if (v1 == NULL) {
        return a2;
    }
    v2 = v1->f0x74_f32;
    v3 = f32_unordered(v2, 1.0f);
    if (f32_lessgreater(v2, 1.0f) || v3) {
        v4 = (uint128_t)as_u32(f32_min_x86(v2 * as_f32((uint32_t)a2), *(float_u *)&g_1490995c4));
    } else {
        v4 = a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149e42252 != 1), 1)) {
        a2 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), *(float_u *)&g_1490995c4)), 0, 32);
        return a2;
    }
    v5 = v1->f0x78_f32;
    if (v1->f0x18_8 != 0) {
        v6 = v1->f0x14_32;
    } else {
        v6 = 0x3f800000;
    }
    v7 = f32_fma(v5, -0.5f, as_f32((uint32_t)v6));
    v8 = v7 + v7;
    v9 = ~insert128(v6, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * 7.0f), 0, 32);
    v4 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)a2))), 0, 32);
    a2 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), *(float_u *)&g_1490995c4)), 0, 32);
    return a2;
}

void *sub_140c91bb0(uint32_t a1)
{
    uint16_t v1;
    struct s_140c91bb0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 22) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x168_64 + v2->f0x160_64);
        }
    }
    return NULL;
}

void sub_140c91c00(struct s_140c91c00_0 *a1, struct s_140c91c00_1 *a2)
{
    int32_t v1, v7, v11, v17, v18;
    uint64_t v2, v4;
    uint8_t v3;
    struct s_140c91820_0 *v5;
    struct s_140b1cbb0_0 *v6;
    struct s_140c91c00_32 *v8;
    struct s_140c91c00_33 *v9;
    struct s_140c91c00_34 *v10;
    uint128_t v12, v13, v14, v19, v20, v22, v23;
    float v15, v16, v21;
    uint8_t local_98[17];
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else if ((*(uint8_t *)(v2 + 90) & 0x10) != 0) {
        v3 = 1;
    } else {
        v3 = (*(uint8_t *)(v2 + 230) & 0x10) >> 4;
    }
    v4 = sub_144f3a1d0(v1);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140c91820_0 *)sub_1454739b0(v4 + 5136, 0);
    }
    v6 = (struct s_140b1cbb0_0 *)sub_140c91f30(a1);
    if (__builtin_expect(!!(v3 != 0), 1)) {
        a1->f0x3c_64 = 0x3f800000;
        sub_140c91f00(v6); return;
    }
    v7 = a2->f0x9c_32;
    if (((v5 != NULL) & (uint8_t)sub_144e52860(v7)) == 0) {
        a1->f0x3c_64 = 0x3f800000;
        sub_140c91f00(v6); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140c91fc0(a2) == 0), 1)) {
        return;
    }
    v8 = (struct s_140c91c00_32 *)sub_144da6540(v7);
    if (v8 != NULL) {
        v9 = (struct s_140c91c00_33 *)v8->f0x10b0_64;
        if (v9 != NULL) {
            v10 = (struct s_140c91c00_34 *)v9->f0xf70_64;
            if (v10 == NULL || v10->f0x30_8 != 3) {
                v10 = (struct s_140c91c00_34 *)v9->f0x4e0_64;
                if (v10 == NULL || v10->f0x30_8 != 3) {
                    v11 = a1->f0x40_32;
                    v10 = (struct s_140c91c00_34 *)v9->f0xf80_64;
                    if (v10 == NULL || v10->f0x30_8 != 3) goto L_b16;
                }
            }
            class_1462e6510__vf39((struct class_1462e6510 *)a2, local_98);
            class_1462e6510__vf39((struct class_1462e6510 *)v10, &local_78);
            v12 = v_fsub32x4(*(uint128_t *)local_98, local_78);
            a1->f0x30_32 = 0;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            goto L_b21;
        }
    }
    v11 = a1->f0x40_32;
L_b16:
    v17 = *(uint32_u *)&g_14a943768;
    v18 = a1->f0x30_32;
    if (v18 == 0) {
        a1->f0x30_32 = v17 + 300;
    } else if (v17 >= v18) {
        v11 = 0;
    }
L_b21:
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0x3f0000003f800000;
    *(uint8_t *)&local_98[16] = 0;
    sub_140c922b0(a1, a2, v5, local_98);
    if (__builtin_expect(!!(*(uint8_t *)&g_149e42252 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140c91820)(v5,   &v19);
        sub_1456fa700(v6, v19);
        v20 = sub_140b1cbb0(v6);
        v21 = *(float_u *)&local_98[4];
        if (!(as_f32((uint32_t)v20) > v21)) {
            v22 = (uint128_t)as_u32(v21);
        } else {
            sub_14575ab90(v6, v21);
            v22 = (uint128_t)as_u32(v21);
        }
    } else {
        v22 = *(uint32_u *)&local_98[4];
    }
    sub_140c92090(v6, v22);
    if (__builtin_expect(!!(a1->f0x48_8 == 1), 0)) {
        sub_14575ab90(v6, v22);
        a1->f0x48_8 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140c916b0)(a2,   &v23);
    sub_140c92200(v6, v23);
    a1->f0x3c_32 = *(uint32_u *)&local_98[8];
    a1->f0x40_32 = v11;
    return;
}

void sub_140c91f00(struct s_140c91f00_0 *a1)
{
    struct s_140c91f00_32 *v1;

    if (__builtin_expect(!!(a1->f0x14_8 == 1), 0)) {
        a1->f0x8_64 = 0x3f8000003f800000;
        return;
    }
    v1 = (struct s_140c91f00_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x10_32 = 0x3f800000;
        v1->f0x0_64 = 0x3f800000;
    }
    return;
}

void *sub_140c91f30(struct s_140c91f30_0 *a1)
{
    struct s_140c91f30_32 *v1, *v2;

    v1 = (struct s_140c91f30_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (*(uint8_t *)&g_149e42252 == v1->f0x14_8) {
            return (void *)v1;
        }
        sub_142c8ae00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x20_64 = 0;
    }
    v2 = (struct s_140c91f30_32 *)sub_144f97130(24);
    sub_1456fa720(v2, *(uint8_t *)&g_149e42252);
    a1->f0x20_64 = (uint64_t)v2;
    sub_1456fa700(v2, 15.0f);
    sub_1413f9c30(a1->f0x20_64);
    return (void *)a1->f0x20_64;
}

int8_t sub_140c91fc0(struct s_140c91fc0_0 *a1)
{
    uint32_t v1;
    struct s_140c91fc0_32 *v2;
    struct s_140c91fc0_33 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140c91fc0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x1e68_64 == 0), 1)) {
        v3 = (struct s_140c91fc0_33 *)sub_144e58980(v1);
        if (__builtin_expect(!!(v3 == NULL || v3->f0x30_8 != 2), 0)) {
            v4 = 0;
        } else {
            v5 = sub_140c92020(v3->f0x9c_32, a1);
            v4 = v5 != 0;
        }
    } else {
        v4 = 1;
    }
    return v4;
}

uint64_t sub_140c92020(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(sub_144eb3780(a1), a2);
    return sub_140c92050(a1, (uint32_t)v1);
}

uint64_t sub_140c92050(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14518cf10(a1);
    if (__builtin_expect(!!(((a2 == -1) | (v1 == 0)) == 0), 0)) {
        return sub_140c92250(v1 + 24, a2);
    }
    return 0;
}

void sub_140c92090(struct s_140c92090_0 *a1, float a2)
{
    struct s_140c92090_32 *v1;

    if (a1->f0x14_8 == 1) {
        a1->f0x8_32 = as_u32(a2);
        return;
    }
    v1 = (struct s_140c92090_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_32 = as_u32(a2);
    }
    return;
}

void sub_140c920b0(struct s_140c920b0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = v1 - v2;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) || (v4 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)))), 0)) {
        v5 = a1->f0x8_f32;
        if (__builtin_expect(!!(1e-6f > v5), 0)) {
            a1->f0x0_f32 = v2;
            a1->f0x4_32 = 0;
        } else {
            v6 = a1->f0xc_f32;
            if (__builtin_expect(!!(v6 > 1.000001f), 0)) {
                sub_14254b210(a1, (void *)a1 + 4, v5, v6, v2, a2);
            } else if (0.999999f > v6) {
                sub_14254b2f0(a1, (void *)a1 + 4, v5, v6, v2, a2);
            } else {
                v7 = f32_fma(v5, v3, a1->f0x4_f32);
                v8 = v5 * as_f32(as_u32(a2) ^ 0x80000000);
                v9 = f32_fma(v8 * v8, 0.5f, v8 + 1.0f);
                v10 = f32_fma(v7, a2, v3) * v9;
                a1->f0x0_f32 = v10 + v2;
                a1->f0x4_f32 = f32_fma(v9, v7, -(v10 * v5));
            }
        }
    } else {
        a1->f0x0_f32 = v2;
    }
    return;
}

void sub_140c92200(struct s_140c92200_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4;
    bool v5;
    struct s_140c920b0_0 *v6;

    if (a1->f0x14_8 == 1) {
        v1 = a1->f0x8_f32;
        v2 = a1->f0xc_f32;
        v3 = a1->f0x10_f32;
        if (!(v1 > v2)) {
            if (__builtin_expect(!!(!(v2 > v1)), 1)) {
                return;
            }
            v4 = f32_fma(-v3, as_f32((uint32_t)a2), v2);
            v5 = !(v1 > v4);
        } else {
            v4 = f32_fma(v3, as_f32((uint32_t)a2), v2);
            v5 = !(v4 > v1);
        }
        a1->f0xc_f32 = v4;
        if (!v5) {
            a1->f0xc_f32 = v1;
            return;
        }
    } else {
        v6 = (struct s_140c920b0_0 *)a1->f0x0_64;
        if (v6 != NULL) {
            sub_140c920b0(v6, a2); return;
        }
    }
    return;
}

void *sub_140c92250(struct s_140c92250_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v8;
    uint32_t v6;

    v1 = a1->f0xa8_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 8);
        if (v4 == NULL) goto continue_140c922a1;
        v5 = v2 + (v3 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_140c922a1;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        do {
            if (*(uint8_t *)(v7 + v8) == a2) {
                return v4;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_140c922a1:
        v3 = v3 + 1;
    } while (v3 != (uint64_t)v1);
    return NULL;
}

void sub_140c922b0(struct s_140c922b0_0 *a1, struct s_140c922b0_1 *a2, struct s_140c922b0_2 *a3, struct s_140c922b0_3 *a4)
{
    struct s_140c922b0_32 *v1;
    struct s_140c922b0_33 *v2;
    struct s_140c922b0_34 *v3;
    uint8_t v4;
    void *v5;
    struct s_1405cbb50_1 *v6;
    uint128_t v7, v11, v14, v17, v34, v38, v41, v42;
    uint16_t v8;
    float v9, v10, v12, v13, v15, v16, v18, v19, v26, v29, v30, v31, v32, v39, v43, v44, v45, v46, v47,
        v48, v49;
    uint32_t v20, v22, v23;
    uint64_t v21, v40;
    struct s_140c922b0_36 *v24;
    bool v25, v28, v33;
    struct s_140c922b0_37 *v27;
    struct s_140c922b0_38 *v35;
    struct s_140c922b0_39 *v36;
    struct s_1410a7520_1 *v37;

    v1 = (struct s_140c922b0_32 *)a3->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c922b0_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_140c922b0_34 *)sub_14504fd60(a2->f0x9c_32);
    v4 = 1;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v5 = NULL;
    } else {
        v6 = (struct s_1405cbb50_1 *)v3->f0x78_64;
        v5 = (void *)sub_1405cbb50(v3->f0x70_64, v6);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 24))(v5, v6)   != 0) {
                a4->f0x4_32 = 0x3f800000;
                v4 = 0;
                v7 = 0;
                goto L_b8;
            }
            v4 = 0;
        }
    }
    v8 = *(uint32_u *)(v2->f0x10_64 + 844);
    v9 = as_f32((uint32_t)sub_140c928a0(a1, a2, a3));
    a4->f0x4_f32 = v9;
    if ((v8 >> 9) & 1) {
        if (v4 != 0) {
            v7 = 0;
            v10 = 1.0f - v9;
            a4->f0x4_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v7)), 0, 32), v7, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
            goto L_b8;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_140c92780)(a2->f0x9c_32, a3,   &v11);
        v12 = as_f32((uint32_t)v11) * a4->f0x4_f32;
        a4->f0x4_f32 = v12;
        v13 = v12 * as_f32((uint32_t)sub_140c927c0((uint8_t)a1->f0xc_16, a1->f0x10_64, a2->f0x9c_32));
        a4->f0x4_f32 = v13;
        a4->f0x4_f32 = v13 * as_f32((uint32_t)sub_140c92850(a1->f0x10_64, a2->f0x9c_32));
        ((void (*)(FD_ANYARGS))sub_140c92800)(a1,   &v14);
        v15 = as_f32((uint32_t)v14) * a4->f0x4_f32;
        a4->f0x4_f32 = v15;
        if (v4 != 0) {
            v7 = 0;
            v16 = 1.0f - v15;
            a4->f0x4_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v7)), 0, 32), v7, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32));
            goto L_b8;
        }
    }
    v17 = VCALL(v5, 25)(v5);
    a4->f0x4_f32 = as_f32((uint32_t)v17) * a4->f0x4_f32;
    v7 = insert128(0x3f800000, as_u32(1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 25))(v5))), 0, 32);
    v18 = a4->f0x4_f32;
    v19 = 1.0f - v18;
    a4->f0x4_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v7)), 0, 32), v7, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32));
L_b8:
    v20 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140c916d0(v20) != 0), 0)) {
        v21 = sub_14094d6b0(v20);
        v22 = a2->f0x9c_32;
        if ((uint8_t)v21 == 0) {
            v23 = v22;
        } else if (sub_144e58980(v22) != 0) {
            v23 = v22;
        } else {
            a4->f0x4_f32 = a4->f0x4_f32 * 0.5f;
            v23 = a2->f0x9c_32;
        }
    } else {
        v23 = v20;
    }
    v24 = (struct s_140c922b0_36 *)sub_144f3a1d0(v23);
    v25 = v24 == NULL;
    if (!v25) {
        v26 = a4->f0x4_f32 * a3->f0x105c_f32;
        a4->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v7)), v7, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32));
        v23 = a2->f0x9c_32;
    }
    v27 = (struct s_140c922b0_37 *)sub_140c91bb0(v23);
    v28 = v27 == NULL;
    if (v28) {
        v29 = 0.0f;
    } else {
        v29 = as_f32((uint32_t)sub_140c929a0(v27));
    }
    v30 = a4->f0x4_f32;
    v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
    if (*(uint8_t *)&g_149e42252 == 1) {
        v31 = v30 * v31;
    }
    v32 = v30 - v31;
    a4->f0x4_f32 = v32;
    v33 = v4 == 0;
    if (__builtin_expect(!!(v33), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 26))(v5, v30)   == 0) {
            v34 = a4->f0x4_32;
        } else {
            v34 = VCALL(v5, 27)(v5);
        }
    } else {
        v34 = (uint128_t)as_u32(v32);
    }
    a4->f0x4_32 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < as_f32((uint32_t)v7)), 0, 32), v7, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v34))), 0, 32));
    a4->f0x8_32 = 0x3f800000;
    if (__builtin_expect(!!(!v25), 0)) {
        if ((uint8_t)sub_1405fdc00(v24->f0x1420_64) != 0) {
            v35 = (struct s_140c922b0_38 *)sub_1454739b0((void *)v24 + 5136, 1);
            if (v35 != NULL) {
                v36 = (struct s_140c922b0_39 *)v35->f0x28_64;
                if (v36 != NULL && v36->f0x28_64 != 0) {
                    if (sub_1450ab140(v35, 0xffffffff, 0) != 0) {
                        v37 = (struct s_1410a7520_1 *)sub_1450ab140(v35, 0xffffffff, 0);
                        ((void (*)(FD_ANYARGS))sub_143508620)(v2->f0x10_64, *(uint64_u *)(v35->f0x28_64 + 40), v37,   &v38);
                        a4->f0x8_f32 = as_f32((uint32_t)v38) * a4->f0x8_f32;
                    }
                }
            }
        }
    }
    if (!v28) {
        a4->f0x8_f32 = f32_max_x86(a4->f0x4_f32, a4->f0x8_f32 * v27->f0x70_f32);
    }
    if (v33 || *(uint8_t *)&g_1492de8c5 != 1) {
        v39 = a4->f0x8_f32;
        a4->f0x8_32 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145158560(a2->f0x9c_32, 1, 0) == 0), 1)) {
        v39 = a4->f0x8_f32;
        a4->f0x8_32 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32);
        return;
    }
    v40 = sub_140aab190(a2->f0x9c_32);
    if (v40 == 0) {
        v39 = a4->f0x8_f32;
        a4->f0x8_32 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32);
        return;
    }
    v41 = sub_1451586a0(1);
    ((__regs_t (*)(FD_ANYARGS))sub_142789d10)(*(uint64_u *)v40,   &v42);
    v43 = 1.0f - as_f32((uint32_t)v41);
    if (v43 != 0.0f) {
        v44 = as_f32((uint32_t)v42) - as_f32((uint32_t)v41);
        if (v44 != 0.0f) {
            v45 = v44 / v43;
            if (__builtin_expect(!!(!(0.0f > v45)), 1)) {
                v46 = f32_min_x86(1.0f, v45);
                v47 = *(float_u *)&g_1492de8a4;
                if (v46 > 0.0f) {
                    v48 = *(float_u *)&g_1492de8a8;
                    v49 = f32_fma(v48 - v47, v46, v47);
                    if (!(v48 > v47)) {
                        v47 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v49 < v48), 0, 32), (uint128_t)as_u32(v48), (uint128_t)as_u32(f32_min_x86(v47, v49))));
                    } else {
                        v47 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v49 < v47), 0, 32), (uint128_t)as_u32(v47), (uint128_t)as_u32(f32_min_x86(v48, v49))));
                    }
                }
            } else {
                v47 = *(float_u *)&g_1492de8a4;
            }
        } else {
            v47 = *(float_u *)&g_1492de8a4;
        }
    } else {
        v47 = *(float_u *)&g_1492de8a4;
    }
    a4->f0x4_64 = v_fmul32x4((uint128_t)a4->f0x4_64, v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0));
    v39 = a4->f0x8_f32;
    a4->f0x8_32 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32);
    return;
}

void sub_140c92780(uint32_t a1, struct s_14254cd10_0 *a2)
{
    struct s_140c92780_32 *v1;
    struct s_140c92780_33 *v2;

    v1 = (struct s_140c92780_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140c92780_33 *)v1->f0x10b8_64;
        if (v2 != NULL && (v2->f0x14_8 & 3) != 0) {
            sub_14254cd10(a2); return;
        }
    }
    return;
}

float sub_140c927c0(uint8_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1 & 8) != 0), 0)) {
        v1 = sub_140a9a810(a2);
        v2 = *(uint32_u *)(v1 + ((uint32_t)((uint8_t)sub_144e238f0(a3) ^ 1) << 6) + 12);
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}

void sub_140c92800(struct s_140c92800_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144e76200();
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0), 0)) {
        sub_140a9a810(a1->f0x10_64);
    }
    return;
}

float sub_140c92850(uint64_t a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1408b7bc0(a2) != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_143508680)(a2,   &v1);
        v2 = as_u32(as_f32((uint32_t)v1) * *(float_u *)(sub_140a9a810(a1) + 20));
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}

uint128_t sub_140c928a0(struct s_140c928a0_0 *a1, struct s_140c928a0_1 *a2, struct s_140c928a0_2 *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t v4, v6;
    struct s_140c928a0_34 *v5;
    uint32_t v7;
    float v8;

    v1 = sub_140c916d0(a2->f0x9c_32);
    v2 = *(ptr_u *)(*(uint64_u *)(a3->f0x28_64 + 40) + 104);
    if ((uint8_t)v1 != 0) {
        if (*(uint8_t *)(v2 + 73) == 0) {
            return sub_140b1d370(a3);
        }
    } else if (*(uint8_t *)(v2 + 72) == 0) {
        return sub_140b1d370(a3);
    }
    v3 = a1->f0x10_64;
    ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a3,   &v4);
    if (a1->f0x18_f32 > 0.0f) {
        v5 = (struct s_140c928a0_34 *)sub_140a9a810(v3);
        ((int32_t (*)(FD_ANYARGS))sub_140b1d720)(a3,   &v6);
        v7 = *(uint32_u *)(sub_144d9f7c0(a2->f0x9c_32) + 20);
        if ((uint8_t)sub_144f14c70(v7, 1) == 0) {
            v8 = as_f32((uint32_t)v6);
        } else {
            v8 = as_f32((uint32_t)v6) * v5->f0x0_f32 * v5->f0x4_f32;
        }
        v4 = insert128(v4, as_u32(f32_fma(v8 - as_f32((uint32_t)v4), a1->f0x18_f32, as_f32((uint32_t)v4))), 0, 32);
    }
    return v4;
}
