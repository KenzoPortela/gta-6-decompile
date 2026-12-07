#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/peds/peds_14081cef0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d74e20.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/frontend/frontend_14183b370.h"
#include "americas/src/sub_story/game/script/script_1426b84a0.h"
#include "americas/src/sub_story/game/script/script_1426b8540.h"
#include "americas/src/sub_story/game/script/script_1426b8560.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/scene/scene_14296c300.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef920.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145ecb0d0.h"

void *sub_140dbd340(struct s_140dbd340_0 *a1, void *a2, struct s_140dbd4c0_1 *a3, struct s_140dbd340_3 *a4, uint8_t a5)
{
    uint8_t v1, v4;
    void *v2, *v5, *v7;
    uint64_t v3, v9;
    int32_t v6;
    int64_t v8, v10;
    struct s_140dbd340_32 *v11;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_140dbd4e0(a1, a4);
    v4 = v3;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 83))(a4)   == 0), 0)) {
        v5 = ((char *)((void *)a1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = a1->f0x2fc_32;
        local_50 = (uint64_t)v5;
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        if (v6 >= 1) {
            v7 = ((char *)((void *)a1)) + 440;
            local_58 = (uint64_t)a2;
            local_59 = v3;
            local_48 = (uint64_t)v7;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v8 << 1) + 732) << 4) + 8);
                if (v9 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 84))(a4, v2, v9)   != 0) {
                        return NULL;
                    }
                }
                v8 = v8 + 1;
                sub_140004b40(((struct s_140004b40_0 *)(v5)));
                v10 = (int32_t)a1->f0x2fc_32;
                v4 = v3;
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
            } while (v8 < v10);
        }
    }
    if (v4 != 0) {
        return NULL;
    }
    v11 = (struct s_140dbd340_32 *)sub_140dbd5b0(((struct s_1405d5480_32 *)(a1)), a4, a2, v1);
    if (v11 == NULL) {
        return NULL;
    }
    if ((v11->f0x28_8 & 1) == 0) {
        sub_140dbd4c0(v11, a3);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v11, 106))(v11, a3)   != 0), 0)) {
            sub_140dbd880(v11, ((struct s_140dbd880_1 *)(v2)));
        }
    }
    VCALL(v11, 95)(v11, v2);
    return (void *)v11;
}

void sub_140dbd4c0(struct s_140dbd4c0_0 *a1, struct s_140dbd4c0_1 *a2)
{
    a1->f0x28_8 = a1->f0x28_8 | 1;
    a1->f0x94_32 = a2->f0x0_32;
    a1->f0x30_32 = a2->f0x4_32;
    a1->f0x2c_32 = a2->f0x8_32;
    return;
}

int8_t sub_140dbd4e0(struct s_140dbd4e0_0 *a1, struct s_140dbd4e0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140dbd540(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2) == 0) {
        if ((uint8_t)sub_1451d0330(a1->f0x8_64, (uint8_t)a1->f0x10_32) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2)   != 0), 1)) {
        return 0;
    }
    v1 = sub_140dbf020(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140dbf020_1 *)(a2)));
    return (uint8_t)v1 ^ 1;
}

int8_t sub_140dbd540(struct s_140dbd540_0 *a1, void *a2)
{
    struct s_140dbd540_32 *v1;
    struct s_140dbd540_33 *v2;
    uint32_t v3;
    struct s_140dbd540_34 *v4;

    v1 = (struct s_140dbd540_32 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140dbd540_33 *)sub_144fa1860(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xfe4_32;
        if (v3 != 0) {
            v4 = (struct s_140dbd540_34 *)sub_144fa1860(v1->f0x9c_32);
            if (v4 != NULL) {
                return v3 == v4->f0xfe4_32;
            }
        }
    }
    return 0;
}

int32_t sub_140dbd5a0(struct s_140dbd7d0_0 *a1, uint64_t a2, struct s_140dbd7d0_1 *a3)
{
    return sub_140dbd7d0(a1, a3);
}

struct s_140dbd5b0_16 *sub_140dbd5b0(struct s_140dbd5b0_0 *a1, struct s_140dbd5b0_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140dbd5b0_16 *v4;
    bool v5;

    v1 = ((char *)((void *)a1)) + 768;
    v2 = ((char *)((void *)a1)) + 432;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v3 = VCALL(a2, 3)(a2);
    a1->f0x1ad_8 = a1->f0x1ad_8 | ((uint32_t)v3 == 442);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v4 = (struct s_140dbd5b0_16 *)((struct class_14651fbb0 *)((struct class_14651fbb0 *)v2))->vf1(a2, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v5 = v4 == NULL;
    *(uint32_u *)a3 = v5 ? (uint32_t)11 : 1;
    if (!v5) {
        v4->f0x28_8 = v4->f0x28_8 & 0xbf;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

int8_t sub_140dbd650(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 134);
    return v1;
}

int32_t sub_140dbd670(struct s_140dbd670_0 *a1, uint64_t a2, struct s_140dbd670_2 *a3)
{
    struct s_144fe0120_0 *v1;
    struct s_144fe0120_1 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a3->f0x10_32 != a1->f0x10_32), 1)) {
        return 0;
    }
    v1 = (struct s_144fe0120_0 *)sub_145245780(a1);
    v2 = (struct s_144fe0120_1 *)VCALL(a3, 58)(a3);
    if (v1 != NULL && v2 != NULL) {
        v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(v1, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_140dbd6d0(struct class_1467149b0 *a1)
{
    struct s_140dbd6d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140dbd6d0_32 *)a1->vt->vf147__purecall(a1);
    if (__builtin_expect(!!(v1->f0x89_8 == 1), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x94_32 = v2;
        v1 = (struct s_140dbd6d0_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

uint64_t class_146262dd0__vf147(void)
{
    return (uint64_t)&g_1477b33a8;
}

void *class_146209ce0::vf58()
{
    struct s_140dbd710_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v8, v9;
    uint32_t v4, v6;
    struct s_140dbd710_34 *v7;
    struct s_140dbd710_33 *v10;

    v1 = (struct s_140dbd710_32 *)class_146209ce0__vf57(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        return (void *)v1;
    }
    if (__builtin_expect(!!(v2 == 4), 1)) {
        v3 = v1->f0x9c_32;
    } else {
        if (v2 != 2) {
            return NULL;
        }
        v4 = v1->f0x9c_32;
        v5 = sub_144eb3780(v4);
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (struct s_140dbd710_34 *)sub_14503f360(((struct s_1404e0980_0 *)(v5 + 64)));
            if (v7 != NULL) {
                v8 = sub_144f3aef0(v7->f0x9c_32);
                if (v8 == 0) {
                    v6 = v4;
                } else {
                    v9 = sub_1450e52e0(((void *)(v8 + 16)), 281);
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 25)   < 2500) {
                        return (void *)v7;
                    }
                    v6 = v1->f0x9c_32;
                }
            } else {
                v6 = v4;
            }
        }
        v3 = v6;
    }
    v10 = (struct s_140dbd710_33 *)sub_1450bb780(v3);
    if (v10 != NULL && (v10->f0x10_8 & 4) != 0) {
        return *(ptr_u *)&g_14ab56e38;
    }
    return NULL;
}

int32_t sub_140dbd7d0(struct s_140dbd7d0_0 *a1, struct s_140dbd7d0_1 *a2)
{
    uint32_t v1;
    struct s_144fe0120_1 *v2;
    struct s_144fe0120_0 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0), 0)) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(a1->f0x10_32 != a2->f0x10_32), 1)) {
            return 0;
        }
        v2 = (struct s_144fe0120_1 *)VCALL(a1, 58)(a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_144fe0120_0 *)VCALL(a2, 58)(a2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = VCALL(a1, 62)(a1);
        if (v4 != 0) {
            if (VCALL(a2, 62)(a2)   == v4) {
                v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_144fe0120(v3, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_140dbd880(struct s_140dbd880_0 *a1, struct s_140dbd880_1 *a2)
{
    struct s_140dbd9b0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140dbd9b0_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 98))(a1, v1)   == 0) {
        return;
    }
    sub_144f2b0e0(&local_48);
    v2 = local_48;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v3 = v_fsub32x4(local_58, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
    v9 = v_fneg32x4(v8);
    v10 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v8, v9), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if (*(uint32_u *)(a2->f0x20_64 + 456) == 0) {
            return;
        }
    }
    sub_140dbd9b0(v1, a1->f0x30_32, v10);
    return;
}

void sub_140dbd9b0(struct s_140dbd9b0_0 *a1, uint32_t a2, float a3)
{
    if (a1->f0xdac_32 - 1 >= a2) {
        a1->f0xdac_32 = a2;
    }
    if (a3 > a1->f0xda8_f32) {
        a1->f0xda8_f32 = a3;
    }
    return;
}

int8_t sub_140dbd9e0(struct class_14626b050 *a1, struct s_140dbd9e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_145359a10(((char *)((void *)a2)) + 816);
    if (v1 != 0) {
        v1 = a1->vt->vf41(a1, a2->f0x8_64 & 0xfffffffffffffff0, v1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140dbda30(struct s_140dbda30_0 *a1, uint64_t a2, struct s_140dbda80_2 *a3)
{
    if (a1->f0x44_16 == 0xffff || a1->f0x46_16 == 0xffff) {
        VCALL(a1, 45)(a1, a2, 1);
    }
    return sub_140dbda80(a1, a2, a3);
}

uint64_t sub_140dbda80(struct s_140dbda80_0 *a1, uint64_t a2, struct s_140dbda80_2 *a3)
{
    uint16_t v1, v2;
    uint8_t local_1c[4];

    if (__builtin_expect(!!((uint8_t)sub_1403e33e0(a1->f0x3c_32) == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x44_16 != 0xffff), 1)) {
            v1 = a1->f0x46_16;
            if (v1 != -1) {
                sub_140dbdb00(((struct s_14006eb50_1 *)(local_1c)), (uint16_t)a3->f0xd0_32);
                v2 = *(uint16_u *)&local_1c[2];
                return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 <= v1);
            }
        }
    }
    return VCALL(a1, 40)(a1, a2, a3);
}

struct s_140dbdb00_0 *sub_140dbdb00(struct s_140dbdb00_0 *a1, uint16_t a2)
{
    a1->f0x0_16 = a2;
    a1->f0x2_16 = a2;
    return a1;
}

int32_t class_14626b050::vf98(struct s_140007210_32 *a2)
{
    uint32_t v1, v4, v6;
    struct s_140dbdb10_33 *v2;
    struct s_140dbdb10_34 *v3;
    struct s_140dbdb10_35 *v5;

    v1 = *(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (((uint32_t)*(uint16_u *)(sub_144fa1860(v1) + 3712) & 0x1040) != 0) {
        return 0;
    }
    v2 = (struct s_140dbdb10_33 *)sub_144e23bb0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x10) != 0) {
        return 0;
    }
    v3 = (struct s_140dbdb10_34 *)sub_144f03110(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return sub_140dbd9e0(this, a2);
    }
    v4 = v3->f0x50_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            return 0;
        }
    }
    return sub_140dbd9e0(this, a2);
}

int8_t class_1462a8ca0::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v6, v7;
    struct s_140dbdbc0_32 *v4;
    uint8_t v8;
    uint128_t v9, v10, v11;

    if (a2->f0x10_32 != 260) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v1 == v5) {
        v8 = 1;
        v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 208), *(uint128_u *)(((char *)((void *)this)) + 208));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) || (this->f0x28_8 & 0x40) == 0) {
            return v8;
        }
    }
    return 0;
}

void class_146209ce0::vf95(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v6, v11, v12;
    struct s_140dbdca0_32 *v2;
    uint8_t v3, v4;
    struct s_140dbdca0_33 *v5;
    uint64_t v7, v16;
    struct s_140dbdca0_35 *v8, *v9;
    struct s_140dbdca0_34 *v10;
    void *v13, *v14, *v15;
    struct s_140dbdca0_36 *v17;
    float v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_1f8[24];
    uint8_t local_1d8[24];
    uint8_t local_1b8[84];
    uint64_t local_b8;
    uint8_t local_68[56];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140dbdca0_32 *)sub_144fa1860(v1);
    v4 = this->f0xb3_8;
    v3 = this->f0xe8_8;
    if ((((v3 & 4) >> 2) & v4) == 0) {
        if ((((v3 & 8) >> 3) & v4) == 0 && (((v3 & 0x40) >> 6) & v4) != 1) goto L_140dbdd08;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v1))) + 98) = 1;
L_140dbdd08:
    sub_140dbe8b0(this, a2);
    if (0.0f >= this->f0xf4_f32 + this->f0xf0_f32 && 0.0f >= this->f0x10c_f32) {
        return;
    }
    v5 = (struct s_140dbdca0_33 *)sub_1452f7180(this->f0xcc_32);
    v6 = this->f0xb8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v8 = NULL;
            v9 = NULL;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
            if (((v11 >> 17) & 0x3ff) != v6 >> 22) {
                v8 = NULL;
                v9 = NULL;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    v8 = NULL;
                    v9 = NULL;
                } else {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 == NULL) {
                        v9 = NULL;
                        v8 = NULL;
                    } else {
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v7 * v10->f0x8_32));
                        v9 = *(uint8_t *)(((char *)((void *)v8)) + 48) == 3 ? v8 : NULL;
                    }
                }
            }
        }
    }
    if (v5 == NULL) {
        return;
    }
    v14 = (void *)v5->f0x10_64;
    if ((*(uint8_t *)(((char *)(v14)) + 840) & 0x10) == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v14)) + 845) & 0x20) != 0 || v9 == NULL) {
        return;
    }
    if ((this->f0x180_8 & 2) != 0 || (v2->f0xe5f_8 & 0x20) != 0) {
        return;
    }
    v15 = ((char *)((void *)this)) + 200;
    *(uint64_u *)&local_1d8[16] = this->f0xd8_64;
    *(uint128_t *)local_1d8 = *(uint128_u *)v15;
    v16 = sub_140dbe130(v9->f0x9c_32, local_1d8);
    ((struct class_1462748a0 *)((struct class_1462748a0 *)local_1b8))->ctor_2(v8, a2, (uint8_t)v16);
    *(uint128_t *)local_1f8 = *(uint128_u *)v15;
    *(uint64_u *)&local_1f8[16] = this->f0xd8_64;
    sub_140dbdfa0(((struct class_1462748a0 *)(local_1b8)), ((struct s_140001830_35 *)(local_1f8)));
    sub_140871b90(((struct s_140871b90_0 *)(local_1b8)), ((struct s_14001cf20_0 *)(this->f0x88_64)));
    v17 = (struct s_140dbdca0_36 *)a2->f0x20_64;
    v18 = as_f32((uint32_t)sub_140dbdfc0(v17->f0x1f8_32, v17->f0x264_32));
    if (v18 >= 0.0f) {
        *(float_u *)&local_1b8[76] = v18;
        *(float_u *)&local_1b8[80] = v18;
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1b8)), ((struct s_140057960_0 *)(local_68)));
    *(ptr_u *)local_1b8 = (void *)&g_1467149b0;
    v19 = (struct s_1450cb0e0_0 *)local_b8;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_b8);
    }
    local_b8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
    return;
}

struct s_140dbdf50_0 *sub_140dbdf50(struct s_140dbdf50_0 *a1)
{
    a1->f0x2c_64 = 0;
    sub_140dbdf70(((struct s_1400afd30_0 *)(a1)));
    return a1;
}

void sub_140dbdf70(struct s_140dbdf70_0 *a1)
{
    *(v256_u *)a1 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x28_64 = 0xffffffff;
    a1->f0x20_64 = 0xbf800000bf800000;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = a1->f0x34_8 & 0xc0;
    return;
}

void sub_140dbdfa0(struct class_1462748a0 *a1, struct s_140dbdfa0_1 *a2)
{
    a1->f0x140_64 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = *(uint128_u *)a2;
    return;
}

uint128_t sub_140dbdfc0(uint128_t a1, uint32_t a2)
{
    if ((uint8_t)sub_144ead9f0(a2) == 0) {
        a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), a1, u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    return a1;
}

void *sub_140dbe000(struct s_140871920_0 *a1, struct s_140dbe000_1 *a2)
{
    v256_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_48[56];

    if (__builtin_expect(!!((uint8_t)sub_140dbe080() != 0), 1)) {
        v1 = *(v256_u *)a2;
        *(v256_u *)&local_48[24] = *(v256_u *)(((char *)((void *)a2)) + 24);
        *(v256_u *)local_48 = v1;
        sub_140dbe1a0(a1, ((struct s_140dbe1a0_1 *)(local_48)));
        v2 = a2->f0x34_8;
        if (__builtin_expect(!!((v2 & 0x20) != 0), 1)) {
            if ((v2 & 1) != 0) {
                v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                return sub_140f5e040(a1, 0, v3);
            }
            v4 = (void *)sub_140dbe0a0(a1);
            if (v4 != NULL) {
                return v4;
            }
        }
        v3 = 0;
        return sub_140f5e040(a1, 0, v3);
    }
    return NULL;
}

int8_t sub_140dbe080(void)
{
    return ~(*(uint8_t *)&g_1492c7409 | *(uint8_t *)&g_1492c7408) & 1;
}

uint64_t sub_140dbe0a0(struct s_140871920_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_140871920_16 *v4;

    v1 = atomic_add32((uint64_t)&g_1477b15bc, 1);
    v2 = v1 + 1;
    if (__builtin_expect(!!(v2 > 512), 0)) {
        v3 = atomic_add32((uint64_t)&g_1477b15bc, 0xffffffff);
        v4 = NULL;
    } else {
        v4 = (struct s_140871920_16 *)sub_140871920(a1);
        sub_140dbe0e0(v4);
    }
    return (uint64_t)v4;
}

void sub_140dbe0e0(void *a1)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)&g_149975b08;
        for (;;) {
            v2 = (uint32_t)v1 & 0x1ff;
            v3 = (v2 << 2) + (uint64_t)g_149975b10;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)&g_149975b08, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(g_149976310 + (v2 << 3)) = a1;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}

int32_t sub_140dbe130(uint32_t a1, void *a2)
{
    struct s_140dbe130_32 *v1;
    struct s_140dbe130_33 *v2;
    struct s_140dbe130_34 *v3;
    struct s_140dbe130_35 *v4;
    struct s_140dbe130_36 *v5;

    v1 = (struct s_140dbe130_32 *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140dbe130_33 *)v1->f0x10_64;
    v3 = (struct s_140dbe130_34 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)(a2)) + 8)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140dbe130_35 *)v3->f0x78_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140dbe130_36 *)v4->f0x28_64;
    if (v5 != NULL) {
        if ((*(uint8_t *)(v5->f0x10_64 + 840) & 4) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return sub_140dbe3f0(v3, 0x5af0ae77);
    }
    return 0;
}

void sub_140dbe1a0(struct s_140dbe1a0_0 *a1, struct s_140dbe1a0_1 *a2)
{
    struct s_140dbe1a0_32 *v1;
    uint8_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v15;
    int32_t v12;
    uint32_t v13;
    uint128_t v14;

    v1 = (struct s_140dbe1a0_32 *)VCALL(a1, 147)(a1);
    v2 = a2->f0x34_8;
    if ((v2 & 8) != 0) {
        v3 = v2;
    } else {
        sub_1426b84a0(((char *)((void *)a2)) + 4, ((char *)((void *)a2)) + 8, ((char *)((void *)a2)) + 12, ((char *)((void *)a2)) + 16, ((uint64_t)(((char *)((void *)a2)) + 32)));
        v3 = a2->f0x34_8;
    }
    sub_1426b8540(a1, (v3 & 2) >> 1);
    VCALL(a1, 152)(a1, a2->f0x0_32);
    a1->f0x28_8 = (a1->f0x28_8 & 0xdf) | ((a2->f0x34_8 << 3) & 0x20);
    v4 = a2->f0x4_f32;
    if (v4 >= 0.0f) {
        a1->f0x4c_f32 = v4;
    }
    v5 = a2->f0x8_f32;
    if (v5 >= 0.0f) {
        a1->f0x50_f32 = v5;
    }
    v6 = a2->f0xc_f32;
    if (v6 >= 0.0f) {
        a1->f0x58_f32 = v6;
    }
    v7 = a2->f0x10_f32;
    if (v7 >= 0.0f) {
        a1->f0x5c_f32 = v7;
    }
    v8 = a2->f0x14_f32;
    if (v8 >= 0.0f) {
        a1->f0x60_f32 = v8;
    }
    v9 = a2->f0x18_f32;
    if (v9 >= 0.0f) {
        a1->f0x64_f32 = v9;
    }
    v10 = a2->f0x1c_f32;
    if (v10 >= 0.0f) {
        a1->f0x68_f32 = v10;
    }
    v11 = a2->f0x20_f32;
    if (v11 >= 0.0f) {
        sub_140872740(a1, v11);
    }
    v12 = a2->f0x28_32;
    if (v12 >= 0) {
        a1->f0x6c_16 = v12;
    }
    sub_1408726c0(((struct s_140201750_32 *)(a1)), a2->f0x2c_32);
    sub_140872720(a1, (a2->f0x34_8 & 0x10) >> 4);
    v13 = a2->f0x30_32;
    sub_1426b8560(((struct s_1402720a0_2 *)(a1)), v13);
    sub_14110ab80(((struct s_1402c6290_65 *)(a1)), a2->f0x24_32);
    v14 = VCALL(a1, 124)(a1, v13);
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 118))(a1)) > as_f32((uint32_t)v14)) {
        sub_140872740(a1, v14);
    }
    if ((a2->f0x34_8 & 2) != 0) {
        v15 = a2->f0x0_f32;
        if (v15 != 0.0f) {
            a1->f0xfc_f32 = f32_max_x86(a1->f0xfc_f32, 1.0f);
        }
    }
    a1->f0xf8_f32 = a1->f0xf8_f32 + v1->f0x14_f32;
    return;
}

struct class_1462748a0 *class_1462748a0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462748a0_vtbl *)((void *)&g_1462748a0));
    this->f0x130_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_8 = a4;
    this->f0x10_32 = 201;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

int32_t sub_140dbe3f0(struct s_140dbe3f0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_145220bc0_0 *v1;
    struct s_140dbe3f0_32 *v2;
    uint32_t v3, v7, v10, v13, v16, v18, v19, v20, v23, v24, v26, v27, v29, v30, v33, v39, v41, v42, v43,
        v44, v50, v51, v52, v58, v60, v61, v62;
    void *v4, *v5, *v8, *v9, *v14, *v15;
    struct s_140dbe3f0_33 *v6;
    struct s_140dbe3f0_34 *v11;
    uint64_t v12, v17, v21, v22, v25, v28, v31, v32, v36, v37, v38, v45, v47, v48, v49, v55, v56, v57,
        v63, v64;
    struct s_140dbe3f0_35 *v34;
    struct s_140dbe3f0_36 *v35;
    struct s_140dbe3f0_37 *v40;
    struct s_140dbe3f0_39 *v46;
    struct s_140dbe3f0_40 *v53;
    struct s_140dbe3f0_41 *v54;
    struct s_140dbe3f0_42 *v59;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    if (__builtin_expect(!!((uint8_t)sub_1432ef920(((struct s_1400b2bd0_32 *)(a1->f0x78_64)), a2) != 0), 0)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if (__builtin_expect(!!((uint8_t)sub_145220bc0(v1, ((struct class_146300e48 *)(local_c8))) == 0), 1)) {
            return 0;
        }
        v2 = (struct s_140dbe3f0_32 *)sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8])));
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x8_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
        do {
            v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
            v7 = *(uint32_u *)v4;
            if (__builtin_expect(!!(v6->f0x20_8 != 1 || v6->f0x21_8 == 1), 0)) {
                v8 = (void *)v6->f0x18_64;
                v9 = *(ptr_u *)&g_14ab83ec0;
                v10 = *(uint32_u *)v8;
                v11 = ((struct s_140049890_34 *)(((char *)(v9)) + v10));
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) != v7) {
                    v12 = 4;
                    do {
                        v13 = *(uint32_u *)(((char *)(v8)) + v12);
                        v11 = ((struct s_140049890_34 *)(((char *)(v9)) + v13));
                        v12 = v12 + 4;
                    } while (*(uint32_u *)((v13 != 0 ? (uint64_t)v11 : (uint64_t)v13) + 32) != v7);
                }
            } else {
                v14 = (void *)v6->f0x18_64;
                v16 = v6->f0x14_32 - 1;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v17 = v16 >> 1;
                v18 = *(uint32_u *)(((char *)(v14)) + (v17 << 2));
                v11 = ((struct s_140049890_34 *)(((char *)(v15)) + v18));
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                v20 = v19;
                v21 = 0;
                v22 = v16;
                while (v20 != v7) {
                    if (v20 > v7) {
                        v22 = (uint32_t)v17 - 1;
                    } else {
                        v21 = (uint32_t)v17 + 1;
                    }
                    v17 = (uint32_t)(v21 + v22) >> 1;
                    v23 = *(uint32_u *)(((char *)(v14)) + (v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v15)) + v23));
                    v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v11 : (uint64_t)v23) + 32);
                    v20 = v24;
                }
            }
            v25 = sub_1432eede0(((struct s_140531b60_38 *)(v11->f0x19_8 == 0 ? 0 : (uint64_t)v11)), a2);
            v26 = v25;
            if ((uint8_t)v25 != 0) {
                return v26;
            }
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        return v26;
    }
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
    v27 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_178[32] = 0xffffffff;
    *(uint64_u *)&local_178[40] = 2;
    if (v27 != 0) {
        if (v27 > 2) {
            *(uint32_u *)&local_178[40] = v27;
        } else if (v27 == 2) {
            local_148 = local_b8;
            goto L_b25;
        }
        memcpy(&local_148, &local_b8, (uint64_t)v27 << 3);
    L_b25:
        *(uint32_u *)&local_178[44] = v27;
    }
    v28 = *(uint64_u *)&local_99[73];
    if (v28 == 0) {
        v29 = 0;
        v30 = v27;
        v31 = 0xffffffff;
    } else {
        ((fn_t)v28)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
        v29 = *(uint32_u *)&local_178[36];
        v30 = *(uint32_u *)&local_178[44];
        v31 = *(uint32_u *)&local_178[32];
    }
    v32 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_138[88] = v28;
    *(uint64_u *)&local_138[96] = v32;
    if (v29 < v30) {
        for (;;) {
            v33 = v31 + 1;
            *(uint32_u *)&local_178[32] = v33;
            if ((int32_t)v31 >= -1) {
                v34 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v29 << 3) + 48)));
                if (v34 != NULL && v33 < v34->f0x10_16) {
                    v35 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v34->f0x8_64 + ((uint64_t)v33 << 3))));
                    if (v35 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0x1aca70e)   != 0) {
                            v36 = *(uint64_u *)&local_138[80];
                            if (v36 == 0) break;
                            if (__builtin_expect(!!(v36 != (uint64_t)sub_141210280), 0)) {
                                v37 = ((fn_t)v36)(local_138, v35);
                            } else {
                                v38 = *(uint64_u *)local_138;
                                if (__builtin_expect(!!(v38 != (uint64_t)sub_145220b80), 0)) {
                                    v37 = ((fn_t)v38)(v35);
                                } else {
                                    v37 = sub_145220b80(((struct s_140196dd0_0 *)(v35)));
                                }
                            }
                            if ((uint8_t)v37 != 0) break;
                        }
                    }
                }
            }
            v39 = *(uint32_u *)&local_178[36];
            v40 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v39 << 3) + 48)));
            if (v40 != NULL) {
                v41 = *(uint32_u *)&local_178[32];
                if (v41 < v40->f0x10_16) {
                    v29 = v39;
                    v31 = v41;
                    goto continue_b44;
                }
            }
            v42 = v39 + 1;
            *(uint32_u *)&local_178[36] = v42;
            *(uint32_u *)&local_178[32] = 0xffffffff;
            v29 = v42;
            v31 = 0xffffffff;
        continue_b44:
            if (v29 >= *(uint32_u *)&local_178[44]) break;
        }
        v29 = *(uint32_u *)&local_178[36];
        v31 = *(uint32_u *)&local_178[32];
    }
    v43 = *(uint32_u *)&local_c8[12];
    v44 = ~(uint32_t)v31 | (v29 ^ v43);
    if (v44 == 0) {
        v26 = 0;
    } else {
        v45 = v44;
        for (;;) {
            v46 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + ((uint64_t)v29 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v31 << 3))));
            VCALL(v46, 0)(v46, 0x1aca70e, v45);
            v47 = *(uint64_u *)&local_138[80];
            if (v47 != 0) {
                if (__builtin_expect(!!(v47 != (uint64_t)sub_141210280), 0)) {
                    ((fn_t)v47)(local_138, v46);
                } else {
                    v48 = *(uint64_u *)local_138;
                    if (__builtin_expect(!!(v48 != (uint64_t)sub_145220b80), 0)) {
                        ((fn_t)v48)(v46);
                    }
                }
            }
            v49 = sub_1432eede0(((struct s_140531b60_38 *)(v46->f0x48_64)), a2);
            v26 = v49;
            if ((uint8_t)v49 != 0) break;
            v31 = *(uint32_u *)&local_178[32];
            v50 = *(uint32_u *)&local_178[36];
            if (v50 >= *(uint32_u *)&local_178[44]) {
                v29 = v50;
                goto continue_b74;
            }
            v51 = v50;
            for (;;) {
                v52 = v31 + 1;
                *(uint32_u *)&local_178[32] = v52;
                if ((int32_t)v31 >= -1) {
                    v53 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v51 << 3) + 48)));
                    if (v53 != NULL && v52 < v53->f0x10_16) {
                        v54 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v53->f0x8_64 + ((uint64_t)v52 << 3))));
                        if (v54 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 0))(v54, 0x1aca70e)   != 0) {
                                v55 = *(uint64_u *)&local_138[80];
                                if (v55 == 0) break;
                                if (__builtin_expect(!!(v55 != (uint64_t)sub_141210280), 0)) {
                                    v56 = ((fn_t)v55)(local_138, v54);
                                } else {
                                    v57 = *(uint64_u *)local_138;
                                    if (v57 != (uint64_t)sub_145220b80) {
                                        v56 = ((fn_t)v57)(v54);
                                    } else {
                                        v56 = sub_145220b80(((struct s_140196dd0_0 *)(v54)));
                                    }
                                }
                                if ((uint8_t)v56 != 0) break;
                            }
                        }
                    }
                }
                v58 = *(uint32_u *)&local_178[36];
                v59 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v58 << 3) + 48)));
                if (v59 != NULL) {
                    v60 = *(uint32_u *)&local_178[32];
                    if (v60 < v59->f0x10_16) {
                        v51 = v58;
                        v31 = v60;
                        goto continue_b69;
                    }
                }
                v61 = v58 + 1;
                *(uint32_u *)&local_178[36] = v61;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v51 = v61;
                v31 = 0xffffffff;
            continue_b69:
                if (v51 >= *(uint32_u *)&local_178[44]) break;
            }
            v29 = *(uint32_u *)&local_178[36];
            v31 = *(uint32_u *)&local_178[32];
        continue_b74:
            v62 = ~(uint32_t)v31 | (v29 ^ v43);
            if (v62 == 0) break;
            v45 = v62;
        }
    }
    v63 = *(uint64_u *)&local_138[96];
    if (v63 != 0) {
        ((fn_t)v63)(local_138);
    }
    v64 = *(uint64_u *)&local_99[81];
    if (v64 != 0) {
        ((fn_t)v64)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return v26;
}

void sub_140dbe8b0(struct class_146209ce0 *a1, struct s_140dbe8b0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v13, v16, v20, v21, v26, v28, v29, v33, v45, v46, v47, v54, v56, v57;
    uint64_t v3, v10, v18, v34, v37, v38, v40, v41;
    struct s_140dbe8b0_32 *v4;
    void *v7, *v30, *v58;
    struct s_140dbe8b0_33 *v8, *v12, *v17, *v22, *v39;
    uint8_t v9, v24, v43;
    struct s_140dbe8b0_39 *v11;
    struct s_140dbe8b0_41 *v14;
    struct s_140dbe8b0_45 *v15;
    struct s_140dbe8b0_42 *v19;
    bool v23, v25;
    struct s_140dbe8b0_44 *v27;
    struct s_140dbe8b0_46 *v31;
    struct s_140dbe8b0_47 *v32;
    struct class_1462b03e0 *v35;
    struct s_140871920_16 *v36;
    struct s_140dbe8b0_34 *v42;
    struct s_140dbe8b0_35 *v44;
    struct class_1462b03e0 *v48;
    struct s_140871920_16 *v49;
    struct s_140dbe8b0_36 *v50;
    struct s_140dbe8b0_37 *v51;
    struct s_140dbe8b0_40 *v52;
    struct s_140dbe8b0_38 *v53;
    struct s_140dbe8b0_43 *v55;
    struct s_140dbe8b0_1 *v59;
    struct s_1450cb0e0_0 *v60;
    uint8_t local_1b8[8];
    uint32_t local_1ac;
    uint8_t local_1a8[8];
    uint64_t local_a8;
    uint8_t local_78[56];

    if (__builtin_expect(!!((a1->f0xb3_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0xcc_32;
    sub_140019da0(v1, local_1a8);
    if (*(uint32_u *)local_1a8 != 0xcef2385b) {
        sub_140019da0(v1, local_1b8);
        if (*(uint32_u *)local_1b8 != 0x2335d2e1) {
            return;
        }
    }
    v2 = a1->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
    v9 = v8->f0x30_8;
    if ((v9 & 0xfe) != 2) {
        return;
    }
    v10 = sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(v9 != 2), 0)) {
        if (v9 != 3) {
            sub_140dbf850(15, a2);
            goto L_b35;
        }
        v11 = (struct s_140dbe8b0_39 *)sub_144dd7540(v8->f0x9c_32);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            sub_140dbf850(15, a2);
        } else if ((uint8_t)sub_14501bf10(v11) == 0) {
            sub_140dbf850(15, a2);
        } else {
            v12 = (struct s_140dbe8b0_33 *)v11->f0x898_64;
            sub_140dbf850(15, a2);
            if (v12 != NULL) goto L_b13;
        }
        v13 = v8->f0x9c_32;
        v14 = (struct s_140dbe8b0_41 *)sub_144f03110(v13);
        if (v14 == NULL) {
            v15 = (struct s_140dbe8b0_45 *)sub_144fa1860(v13);
            if (v15 == NULL || (v15->f0xe4c_8 & 1) == 0) goto L_b35;
            return;
        }
        v16 = v14->f0x50_32;
        if (v16 == 0x1ffff) {
            v17 = (struct s_140dbe8b0_33 *)sub_14296bb30(v14->f0x8_64);
            v18 = v13;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v16 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v17 = (struct s_140dbe8b0_33 *)sub_14296bb30(v14->f0x8_64);
                v18 = v13;
            } else if ((v21 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v17 = (struct s_140dbe8b0_33 *)sub_14296bb30(v14->f0x8_64);
                v18 = v13;
            } else {
                v18 = v19->f0x0_64;
                v17 = (struct s_140dbe8b0_33 *)sub_14296bb30(v14->f0x8_64);
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v22 = (struct s_140dbe8b0_33 *)(v18 + v20 * v19->f0x8_32);
                    v23 = (void *)v22 != a2;
                    v8 = v23 ? v22 : v8;
                    v24 = v23;
                    goto L_b80;
                }
            }
        }
        if (v17 != NULL) {
            if ((uint8_t)sub_14296c300(v14->f0x58_32, 2500) != 0) {
                v25 = (void *)v17 != a2;
                v8 = v25 ? v17 : v8;
                v24 = v25;
                goto L_b80;
            }
        }
        v26 = v14->f0x4c_32;
        if (v26 == 0x1ffff) {
            v24 = 1;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v24 = 1;
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v24 = 1;
            } else {
                v30 = (void *)v27->f0x0_64;
                if (v30 == NULL) {
                    v24 = 1;
                } else {
                    v8 = ((struct s_1400016d0_33 *)(((char *)(v30)) + v28 * v27->f0x8_32));
                    v24 = 1;
                }
            }
        }
    L_b80:
        if (__builtin_expect(!!(v8->f0x30_8 == 3), 0)) {
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
            v33 = (uint32_t)(((uint64_t)a2 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v34 = (uint32_t)(((uint64_t)v8 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            ((struct class_146211010 *)((struct class_146211010 *)local_1a8))->ctor(v34 + ((*(uint32_u *)(v32->f0x28_64 + (v34 << 2)) << 5) & 0xffc00000) + 0x60000, (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33, a1->f0xf4_f32 + a1->f0xf0_f32);
            v35 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v35->vt->vf1(v35, local_1a8, 0, v32);
            if ((uint8_t)sub_14506d5a0(v8->f0x9c_32) != 0) {
                v36 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_1a8)));
                sub_140871790(v8->f0x9c_32, v36);
            }
            sub_140557e50(((struct class_146209880 *)(local_1a8)));
        }
        if (v24 != 0) goto L_b35;
        return;
    }
    if (__builtin_expect(!!((uint64_t)v8 == v10), 0)) {
        return;
    }
    sub_140dbf850(15, a2);
    v12 = v8;
L_b13:
    v37 = sub_144f3aef0(a2->f0x9c_32);
    if (v37 != 0) {
        v38 = sub_1450e52e0(((void *)(v37 + 16)), 54);
        if (__builtin_expect(!!((uint32_t)v38 + 3000 > *(uint32_u *)&g_14abbef40), 0)) {
            if (((uint64_t)(((void * (*)(FD_ANYARGS))sub_1409ebe80)(a2->f0x9c_32, 54)))   == (uint64_t)v12) {
                return;
            }
        }
    }
    v39 = (struct s_140dbe8b0_33 *)sub_144eb3750(v12->f0x9c_32);
    *(ptr_u *)local_1b8 = v39;
    if (v39 != NULL) {
        v40 = sub_144f3aef0(v39->f0x9c_32);
        if (v40 != 0) {
            sub_145478af0(((void *)(v40 + 16)), 173, *(uint32_u *)&g_14abbef40);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52850)(a2->f0x9c_32, 173)   != 0) {
                sub_1414029f0(v39, 119, a2);
            }
            if ((uint8_t)sub_144e52850(v39->f0x9c_32) != 0) {
                sub_1414029f0(a2, 120, v39);
            }
        }
        v41 = sub_144f3aef0(a2->f0x9c_32);
        if (v41 != 0) {
            sub_145478af0(((void *)(v41 + 16)), 221, *(uint32_u *)&g_14abbef40);
        }
        v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v43 = v12->f0x30_8;
        v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
        v45 = (uint32_t)(((uint64_t)a2 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
        v46 = (uint32_t)(((uint64_t)v12 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
        v47 = (((uint32_t)v43 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
        ((struct class_146211010 *)((struct class_146211010 *)local_1a8))->ctor(v47, (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45, a1->f0xf4_f32 + a1->f0xf0_f32);
        v48 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v48->vt->vf1(v48, local_1a8, 0, v47);
        if ((uint8_t)sub_14506d5a0(v39->f0x9c_32) != 0) {
            v49 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_1a8)));
            sub_140871790(v39->f0x9c_32, v49);
        }
        if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
            local_1ac = as_u32(a1->f0xf4_f32 + a1->f0xf0_f32);
            sub_140dbf2e0(a2, local_1b8, &local_1ac);
        }
        if ((uint64_t)v39 == *(uint64_u *)&g_14ab56e38) {
            sub_140dbf010(v39, a2);
        }
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v50 != NULL) {
                v51 = (struct s_140dbe8b0_37 *)sub_144dd7540(v50->f0x9c_32);
                if (__builtin_expect(!!(v51 == NULL || (uint64_t)v12 != v51->f0x898_64), 0)) {
                    if ((void *)v50 == a2) {
                        v52 = (struct s_140dbe8b0_40 *)sub_144dd7540(v39->f0x9c_32);
                        if (v52 != NULL && (uint64_t)v12 == v52->f0x898_64) {
                            sub_142d49c50(v50, v12);
                        }
                    }
                } else {
                    sub_140dbf660(v50, v12->f0x9c_32, v12->f0xfa_8, a2);
                }
            }
        }
        sub_140557e50(((struct class_146209880 *)(local_1a8)));
        v8 = v39;
    }
    if (v10 != 0) {
        return;
    }
L_b35:
    v53 = (struct s_140dbe8b0_38 *)sub_144f03110(a2->f0x9c_32);
    if (__builtin_expect(!!(v53 != NULL), 0)) {
        v54 = v53->f0x50_32;
        if (v54 != 0x1ffff) {
            v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v56 = v54 & 0x1ffff;
            v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
            if ((~v57 & v55->f0x30_32) == 0) {
                if ((v57 & 0x7fe0000) == (v54 & 0xfffe0000)) {
                    v58 = (void *)v55->f0x0_64;
                    if (v58 != NULL) {
                        a2 = ((struct s_1400016d0_33 *)(((char *)(v58)) + v56 * v55->f0x8_32));
                        goto L_b36;
                    }
                }
            }
        }
        v59 = (struct s_140dbe8b0_1 *)sub_14296bb30(v53->f0x8_64);
        if (v59 != NULL) {
            a2 = (uint8_t)sub_14296c300(v53->f0x58_32, 2500) != 0 ? v59 : a2;
        }
    }
L_b36:
    if ((void *)a2 != v8) {
        ((struct class_146273850 *)((struct class_146273850 *)local_1a8))->ctor(a2, v8);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_78)));
        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
        v60 = (struct s_1450cb0e0_0 *)local_a8;
        if (v60 != NULL) {
            sub_1450cb0e0(v60, &local_a8);
        }
        local_a8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    }
    return;
}

void sub_140dbf010(struct s_140082c90_2 *a1, struct s_140dbf580_0 *a2)
{
    sub_140dbf200(a1, a2); return;
}

int32_t sub_140dbf020(struct s_140dbf020_0 *a1, struct s_140dbf020_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v10;
    uint32_t v2, v5, v7, v8;
    void *v3;
    int32_t v4;
    struct s_140dbf020_33 *v6;
    struct s_140dbf020_32 *v9;

    v1 = VCALL(a2, 3)(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)v1 > 402) {
        return v2;
    }
    v3 = (void *)VCALL(a2, 58)(a2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((uint8_t)sub_140310a00(a1->f0x9c_32, v3) != 0) {
            return v2;
        }
    }
    v4 = a2->f0x10_32;
    if (v4 < 125) {
        if (__builtin_expect(!!(v4 > 9), 0)) {
            if (__builtin_expect(!!(v4 > 62), 0)) {
                if (v4 == 63) {
                    return v2;
                }
                if (v4 != 65) {
                    return 0;
                }
                return v2;
            }
            if (v4 != 10) {
                if (v4 != 52) {
                    return 0;
                }
                if (sub_144eb3780(a1->f0x9c_32) != 0) {
                    return v2;
                }
                return 0;
            }
            v5 = a1->f0x9c_32;
            v6 = (struct s_140dbf020_33 *)sub_144fdf400(v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_144da28f0(*(uint32_u *)((v6->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0 || (v6->f0xd60_8 & 2) != 0) {
                    return v2;
                }
            }
            if (a2->f0x1c8_32 != 63) {
                return 0;
            }
            v7 = v5;
        } else {
            if (__builtin_expect(!!(v4 != 9), 0)) {
                return 0;
            }
            v8 = a1->f0x9c_32;
            v9 = (struct s_140dbf020_32 *)sub_144fdf400(v8);
            if (v9 != NULL) {
                if ((uint8_t)sub_144da28f0(*(uint32_u *)((v9->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0 || (v9->f0xd60_8 & 2) != 0) {
                    return v2;
                }
            }
            if (a2->f0xc0_32 != 63) {
                return 0;
            }
            v7 = v8;
        }
        v10 = sub_144ef6280(v7);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 57) & 1) != 0 || (*(uint8_t *)(v10 + 197) & 1) != 0) {
                return v2;
            }
        }
    } else if (v4 == 125 || v4 == 285 || v4 == 373) {
        return v2;
    }
    return 0;
}

void *sub_140dbf180(struct s_140dbf180_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140dbf180_32 *v3;
    void *v6, *v7;

    v1 = a1->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                return v7;
            }
        }
    }
    return NULL;
}

void sub_140dbf200(struct s_140082c90_2 *a1, struct s_140dbf580_0 *a2)
{
    sub_140dbf460(((struct s_140dbf460_0 *)(sub_140dbf3d0())), a1, a2); return;
}

int8_t class_146211d70::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (a3->f0x40_32 == 265) {
        return 0;
    }
    if (this->f0xb0_8 != 1) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if (this->f0xb4_32 != 0x1ffff) {
        if (a3->f0x150_8 == 1) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        return 1;
    }
    return 0;
}

struct class_146273850 *class_146273850::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146273850_vtbl *)((void *)&g_146273850));
    this->f0x10_32 = 199;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a3, a2);
    return this;
}

void sub_140dbf2e0(struct s_140dbf2e0_0 *a1, void *a2, void *a3)
{
    struct class_146211490 *v1;
    uint64_t v2;
    uint128_t v3;
    struct s_140dbf2e0_32 *v4;
    uint32_t v5, v8;
    uint8_t v6;
    struct s_140dbf2e0_33 *v7;

    v1 = (struct class_146211490 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint32_u *)a3;
        v4 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
        if (v4 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = v4->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        }
        ((struct class_146211490 *)(v1))->ctor(v5, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146211490 *class_146211490::ctor(uint32_t a2, float a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146211490_vtbl *)((void *)&g_146211490));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = as_u32(a3);
    this->f0x10_32 = 486;
    return this;
}

void *sub_140dbf3d0(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x17e6289;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x2020202020202020, 0x2020202020202020)));
        if (v6 == 0) goto continue_140dbf42d;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0xbf3144a0) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_140dbf42d:
        v3 = v4 + 1;
    }
}

void sub_140dbf460(struct s_140dbf460_0 *a1, struct s_140082c90_2 *a2, struct s_140dbf580_0 *a3)
{
    struct s_140dbf460_32 *v1;
    uint64_t v2, v3, v6, v7, v16;
    uint32_t v4, v5, v8, v9, v11, v12, v14, v15;
    void *v10;
    uint8_t v13;

    if (__builtin_expect(!!((uint8_t)sub_140dbf580(a3, a2) == 0), 1)) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (v2 & 0x1ffff) << 2;
    v4 = *(uint32_u *)(v1->f0x28_64 + v3) & 0xfffe0000;
    v5 = ((uint32_t)v2 & 0x1ffff) | v4;
    a1->f0x268_32 = v5;
    v6 = ((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32;
    v7 = (v6 & 0x1ffff) << 2;
    v8 = *(uint32_u *)(v1->f0x28_64 + v7) & 0xfffe0000;
    v9 = ((uint32_t)v6 & 0x1ffff) | v8;
    a1->f0x26c_32 = v9;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v10 = (void *)v1->f0x28_64;
        v11 = *(uint32_u *)(((char *)(v10)) + v3);
        v12 = v1->f0x30_32;
        if (__builtin_expect(!!((((v11 & 0x7fe0000) ^ v4) | (~v11 & v12)) != 0), 0)) {
            v13 = 0;
        } else if (v1->f0x0_64 == 0 || v9 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = *(uint32_u *)(((char *)(v10)) + v7);
            v15 = (v12 & v14) ^ v12;
            v13 = ((((v14 & 0x7fe0000) ^ v8) | v15) == 0) << 1;
        }
    } else {
        v13 = 0;
    }
    a1->f0x29b_8 = (a1->f0x29b_8 & 0xfd) | v13;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v16);
    a1->f0x22c_32 = v16;
    return;
}

int32_t sub_140dbf580(struct s_140dbf580_0 *a1, struct s_140082c90_2 *a2)
{
    uint32_t v1, v7, v8, v10;
    struct s_140dbf580_32 *v2;
    struct s_140dbf580_33 *v3;
    uint8_t v4;
    struct s_140dbf580_34 *v5;
    uint64_t v6, v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140dbf580_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_140dbf580_33 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            v4 = v3->f0xfa_8;
            if (v4 > 8 || !(((uint32_t)388 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                return 0;
            }
        }
    }
    v5 = (struct s_140dbf580_34 *)sub_1450f21c0(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64)));
        v7 = v5->f0x4ec_32;
        v8 = (uint32_t)sub_145ecb0d0(v5->f0x554_32);
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v9);
        if ((uint8_t)v6 != 0 && v8 != (uint32_t)v9 - v7) {
            return 0;
        }
        v10 = a1->f0x9c_32;
    } else {
        v10 = v1;
    }
    if ((uint32_t)sub_144e23940(v10) - 3 > 2) {
        return 0;
    }
    return sub_144198840(a1, a2, 0);
}

void sub_140dbf660(struct s_140ad67e0_0 *a1, uint32_t a2, uint8_t a3, struct s_142d49a10_2 *a4)
{
    struct s_140dbf660_32 *v1;
    void *v2, *v13;
    int32_t v3, v4, v6, v9, v14, v15, v16, v17, v18;
    struct s_140dbf660_33 *v5;
    uint64_t v7, v8, v11, v12;
    struct s_140dbf660_34 *v10;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3208c) == 0 || *(uint64_u *)&g_147c31f58 == (uint64_t)a4) {
        return;
    }
    if (a3 > 7) {
        return;
    }
    if (!(((uint32_t)133 >> ((uint32_t)a3 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_1452e9060(2) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(3) == 0) {
        return;
    }
    v1 = (struct s_140dbf660_32 *)sub_144eb3780(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452e9060(62) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(61) == 0) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) {
            return;
        }
        v5 = (struct s_140dbf660_33 *)sub_144db6390(v2, v3);
        if (v5 == NULL) goto continue_b16;
        if (((uint64_t)(sub_144eb37f0(v2))) == (uint64_t)v5) goto continue_b16;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v6) != 0) goto continue_b16;
        v7 = sub_144f3aef0(v6);
        if (v7 == 0) break;
        v8 = sub_1450e52e0(((void *)(v7 + 16)), 231);
        v9 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 231);
        if (v9 >= v4) break;
        v4 = v9 > v4 ? v9 : v4;
    continue_b16:
        v3 = v3 + 1;
    }
    sub_142d49a10(&local_70, a1, a4);
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = v10->f0x0_64;
    v12 = v10->f0x8_32;
    v13 = (void *)v10->f0x28_64;
    v14 = (uint32_t)(((uint64_t)a4 - v11) / v12) & 0x1ffff;
    v15 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = (uint32_t)(((uint64_t)v5 - v11) / v12) & 0x1ffff;
    v17 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v16 << 2)) & 0xfffe0000;
    v18 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142d49b80;
    *(ptr_u *)local_60 = local_6c;
    *(uint32_u *)local_6c = v15;
    *(uint32_u *)&local_6c[4] = v17 | v16;
    *(uint32_u *)&local_6c[8] = v18;
    *(ptr_u *)&local_60[16] = (void *)sub_1427c6090;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    return;
}
