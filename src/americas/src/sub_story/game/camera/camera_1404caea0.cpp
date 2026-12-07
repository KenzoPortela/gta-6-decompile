#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/control/control_1406f9150.h"
#include "americas/src/sub_story/game/audio/audio_1406f91b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3330.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140985c60.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b450.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/system/system_140d27c20.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/audio/audio_1420f6d70.h"
#include "americas/src/sub_story/game/system/system_1420f7100.h"
#include "americas/src/sub_story/game/system/system_1420f7160.h"
#include "americas/src/sub_story/game/system/system_1420f7190.h"
#include "americas/src/sub_story/game/streaming/streaming_142409420.h"
#include "americas/src/sub_story/game/audio/audio_142429b70.h"
#include "americas/src/sub_story/game/audio/audio_142429c60.h"
#include "americas/src/sub_story/game/system/system_14246f9e0.h"
#include "americas/src/sub_story/game/audio/audio_1445345e0.h"
#include "americas/src/sub_story/game/audio/audio_144534740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d4b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3de0.h"

int32_t sub_1404caea0(uint32_t a1)
{
    return sub_1404caf00(sub_1452cd2d0(a1));
}

void *sub_1404caec0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1452cd0b0(a1)));
    return (void *)(v1 != 0 ? v1 + 152 : v1);
}

uint64_t sub_1404caee0(uint32_t a1, uint32_t a2)
{
    return sub_1404caf30(sub_1452cd2d0(a1), a2);
}

int32_t sub_1404caf00(uint64_t a1)
{
    struct s_1404caf00_32 *v1;

    v1 = (struct s_1404caf00_32 *)sub_1452cd260(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404caf90(v1->f0x14_32, ((void *)(v1->f0x18_64)));
}

uint64_t sub_1404caf30(uint64_t a1, uint32_t a2)
{
    struct s_1404caf30_32 *v1;

    v1 = (struct s_1404caf30_32 *)sub_1452cd2a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404caf60(v1->f0x14_32, ((struct s_14004cb50_0 *)(v1->f0x18_64)), a2);
}

uint64_t sub_1404caf60(uint32_t a1, struct s_1404caf60_1 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3;
    v2 = (uint64_t)a1 << 6;
    for (;;) {
        v3 = a2->f0xc_32;
        v4 = v1 - v3;
        if (v1 < v3) break;
        if (__builtin_expect(!!(v2 == 64), 1)) {
            return 0;
        }
        a2 = ((struct s_14004cb50_0 *)(((char *)((void *)a2)) + 64));
        v1 = v4;
        a3 = v4;
        v2 = v2 - 64;
    }
    return sub_1404cb070(v3, ((void *)(a2->f0x10_64)), a3);
}

int32_t sub_1404caf90(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 6;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = v2 + *(uint32_u *)(((char *)(a2)) + v3 + 12);
            v3 = v3 + 64;
            if (v1 == v3) break;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1404cafc0(struct s_1404cafc0_0 *a1)
{
    struct s_1404cb020_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144f3a020(a1->f0x9c_32, 1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1404cb020_0 *)sub_1404cb220(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1404cb030(((struct s_1404cb030_0 *)(v1))) != 0) {
            if ((uint8_t)sub_1404cb020(v1) != 0) {
                return sub_1404cb460(a1);
            }
        }
    }
    return 0;
}

int8_t sub_1404cb020(struct s_1404cb020_0 *a1)
{
    return a1->f0x730_32 != 15;
}

uint64_t sub_1404cb030(struct s_1404cb030_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x734_32;
    v2 = (uint32_t)641 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 10));
}

void sub_1404cb050(struct s_1404cb050_0 *a1)
{
    a1->f0xd228_16 = 0;
    *(uint32_u *)&g_1475963a0 = 0;
    return;
}

uint64_t sub_1404cb070(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1404cb070_32 *v3;

    if (a1 > a3) {
        v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)a3 << 2));
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int32_t sub_1404cb0f0(struct s_1404cb0f0_0 *a1)
{
    a1->f0xd218_32 = 0;
    a1->f0xcca0_32 = 0;
    a1->f0xcf24_32 = 0;
    a1->f0xd1a8_32 = 0;
    return 0;
}

int32_t sub_1404cb110(struct s_1404cb110_0 *a1)
{
    uint32_t v1, v3;
    struct s_1404cb110_32 *v2;
    uint128_t local_38;
    uint8_t local_28[12];

    if (__builtin_expect(!!(sub_1404cb1d0() == (uint64_t)a1), 0)) {
        v1 = 3;
    } else if ((uint8_t)sub_1404cb1a0(a1) != 0) {
        v1 = 2;
    } else {
        v2 = (struct s_1404cb110_32 *)sub_145097580(a1->f0x9c_32, 0);
        if (!(v2 == NULL)) {
            VCALL(&v2->f0x350_64, 25)(((char *)((void *)v2)) + 848, local_28);
            v3 = *(uint32_u *)local_28;
            local_38 = *(uint64_u *)&local_28[4];
            v1 = (uint8_t)sub_144e3bf50(v3, &local_38, 0.1f);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1404cb1a0(void *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)a1), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = *(uint128_t *)(((char *)(a1)) + 112);
        v1 = sub_1404cc090(&local_18);
    }
    return v1;
}

uint64_t sub_1404cb1d0(void)
{
    struct s_1404cb1d0_32 *v1;
    struct s_1404cb1d0_33 *v2;
    struct s_1404cb1d0_34 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1404cb1d0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1404cb1d0_34 *)v2->f0x10b0_64;
            if (v3 != NULL) {
                return ((uint64_t)(sub_1452cd380(((struct s_1400016d0_33 *)(v3->f0x4e0_64)))));
            }
        }
    }
    return 0;
}

uint64_t sub_1404cb220(uint32_t a1)
{
    struct s_1404cb220_32 *v1;
    void *v2, *v8;
    struct s_1404cb220_33 *v3;
    uint32_t v4, v6, v7;
    struct s_1404cb220_34 *v5;

    v1 = (struct s_1404cb220_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0xa8_32 == -1), 0)) {
        if (v1->f0xd0_32 == -1) {
            return 0;
        }
        v2 = ((char *)((void *)v1)) + 176;
    } else {
        v2 = ((char *)((void *)v1)) + 136;
    }
    v3 = ((struct s_140003730_35 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0) {
        if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                return ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156))));
            }
        }
    }
    return 0;
}

void sub_1404cb2c0(struct s_1404cb2c0_0 *a1, void *a2)
{
    float v1, v3, v8, v9;
    void *v2;
    uint128_t v4, v5, v6, v7;

    v1 = a1->f0xc4f0_f32;
    v2 = ((char *)((void *)a1)) + 0xc4e0;
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
        v3 = 1.0f;
    } else {
        v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v4;
        v5 = v_fsub32x4(*(uint128_t *)a2, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v3 = f32_max_x86(v1, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8) & 0x7fffffff));
    }
    a1->f0xc4f0_f32 = v3;
    return;
}

void sub_1404cb380(struct s_1404cb850_0 *a1, struct s_1404cb850_1 *a2, struct s_144fe0120_1 *a3)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v1 = v_fsub32x4(local_58, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    sub_1452cd4b0(a1, a2, v6, a3);
    sub_1404cb850(a1, a2, v6, a3); return;
}

int8_t sub_1404cb460(struct s_1404cb460_0 *a1)
{
    uint32_t v1, v3;
    bool v2;
    uint64_t v4, v9;
    uint8_t v5;
    struct s_1404cb460_32 *v6;
    struct s_144f3ea40_0 *v7;
    struct class_1463445a0 *v8;
    struct s_1404cb460_33 *v10;

    v1 = a1->f0x9c_32;
    v2 = (uint8_t)sub_1452cd3a0(v1) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if ((uint8_t)sub_144e3fa30(v1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140d1b500(a1) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = sub_144fa1860(v3);
    if (v4 != 0) {
        v5 = 1;
        if ((*(uint8_t *)(v4 + 3672) & 2) != 0 || (!v2 && (*(uint8_t *)(v4 + 3689) & 0x10) != 0)) {
            return v5;
        }
    }
    v6 = (struct s_1404cb460_32 *)sub_144da10f0(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    v8 = (struct class_1463445a0 *)sub_144f3ea40(v7, 338);
    if (v8 != NULL) {
        v9 = ((struct class_1463445a0 *)(v8))->vf138();
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            return 1;
        }
        v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    }
    v10 = (struct s_1404cb460_33 *)sub_144f3ea40(v7, 190);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return 0;
    }
    if ((v10->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        return 1;
    }
    return 0;
}

int8_t sub_1404cb550(uint32_t a1)
{
    struct s_1404cb550_32 *v1;
    uint8_t v2;
    struct s_1404cb550_33 *v3;

    v1 = (struct s_1404cb550_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1404cb550_33 *)v1->f0x20_64;
        v2 = v3->f0x100_32 != 0;
    }
    return v2;
}

void sub_1404cb580(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef50;
    sub_1404cc2c0(v1, ((struct s_140001550_33 *)(((char *)(a1)) + 0xbeb0)));
    sub_1404cc2c0(v1, ((struct s_140001550_33 *)(((char *)(a1)) + 0xc0c0)));
    sub_1404cc2c0(v1, ((struct s_140001550_33 *)(((char *)(a1)) + 0xc2d0))); return;
}

int32_t sub_1404cb5d0(uint32_t a1)
{
    struct s_1404cb5d0_32 *v1;
    uint32_t v2;
    struct s_1404cb5d0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1404cb5d0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1404cb5d0_33 *)v1->f0x20_64;
        v4 = sub_144fd53c0();
        v2 = (uint32_t)v4 - v3->f0x100_32;
    }
    return v2;
}

int32_t sub_1404cb600(uint32_t a1)
{
    struct s_1404cb600_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404cb600_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 3172);
    }
    return v2;
}

int8_t sub_1404cb630(void *a1)
{
    return sub_1404cb640(((struct s_1404cb640_0 *)(((char *)(a1)) + 1120)));
}

int8_t sub_1404cb640(struct s_1404cb640_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1->f0x480_8 != 1) {
        v1 = 0;
    } else {
        if (a1->f0x370_8 == 1) {
            v2 = a1->f0x358_32;
            return sub_1404cb670(v2, a1->f0x468_32);
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_1404cb670(uint32_t a1, uint32_t a2)
{
    return ((a2 ^ 0x105) | (a1 ^ 5)) == 0;
}

int8_t sub_1404cb680(struct s_1404cb680_0 *a1, struct s_1404cb680_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v4, v6, v11;
    uint64_t v3, v8, v10, v12, v19, v20, v21;
    void *v5, *v7, *v9, *v17;
    float v13, v16, v18;
    struct s_1404cb680_32 *v14;
    struct s_140079270_0 *v15;
    uint32_t local_5c;

    v1 = a1->f0xd228_16;
    v2 = *(uint32_u *)&g_1475963a0;
    if (__builtin_expect(!!(v2 < a3), 0)) {
        if (__builtin_expect(!!(v1 == a1->f0xd22a_16), 0)) {
            sub_1404cf790(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 0xd220)), (uint64_t)v1 + 16, v1);
            v3 = a1->f0xd228_16;
            v4 = *(uint32_u *)&g_1475963a0;
        } else {
            v3 = v1;
            v4 = v2;
        }
        v5 = (void *)a1->f0xd220_64;
        v6 = v4 + 1;
        a1->f0xd228_16 = v3 + 1;
        v7 = ((char *)(v5)) + (uint64_t)(uint16_t)v3 * 24;
        *(uint64_u *)(((char *)(v7)) + 16) = a2->f0x10_64;
        *(uint128_u *)v7 = *(uint128_u *)a2;
        *(uint32_u *)&g_1475963a0 = v6;
        v8 = v6;
    } else {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0;
        }
        v9 = (void *)a1->f0xd220_64;
        v10 = 0;
        v11 = 0xffffffff;
        v12 = 0;
        v13 = 0.0f;
        for (;;) {
            v14 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v14 != NULL) {
                v15 = (struct s_140079270_0 *)sub_144d9f7c0(v14->f0x9c_32);
                if (v15 != NULL) {
                    if ((uint8_t)sub_144eea730(v15, 1, 0) == 0) {
                        if ((uint8_t)sub_144e637a0(v15, 1) == 0) {
                            v9 = (void *)a1->f0xd220_64;
                            goto L_b15;
                        }
                    }
                    v16 = v13;
                    v11 = v12;
                    break;
                }
            }
        L_b15:
            v17 = ((char *)(v9)) + v10;
            if (*(uint32_u *)(((char *)(v17)) + 12) != a2->f0xc_32) goto continue_b18;
            v18 = *(float_u *)(((char *)(v17)) + 8);
            if (v18 > v13) {
                v11 = v12;
                v13 = v18;
            }
        continue_b18:
            v12 = v12 + 1;
            if (v12 >= a1->f0xd228_16) {
                v16 = v13;
                break;
            }
            v10 = v10 + 24;
        }
        if (!(v16 > a2->f0x8_f32)) {
            return 0;
        }
        if (v11 >= a1->f0xd228_16) {
            return 0;
        }
        v19 = v11;
        v20 = (v19 << 3) + (v19 << 4);
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xd220_64 + v20 + 16))), &local_5c);
        sub_1452cd690(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0xd220_64 + v20))), 1, local_5c, -1.0f);
        v8 = a1->f0xd220_64;
        v21 = v8 + v20;
        *(uint128_u *)v21 = *(uint128_u *)a2;
        *(uint64_u *)(v21 + 16) = a2->f0x10_64;
    }
    return 1;
}

void sub_1404cb850(struct s_1404cb850_0 *a1, struct s_1404cb850_1 *a2, float a3, struct s_144fe0120_1 *a4)
{
    struct s_1404cb850_32 *v1;
    uint32_t v2, v11, v14, v15;
    struct s_1404cb850_33 *v3;
    uint64_t v4, v5, v7, v9, v12;
    int32_t v6, v10;
    void *v8;
    struct s_1404cb850_34 *v13;
    uint32_t local_64;
    uint8_t local_60[20];

    v1 = (struct s_1404cb850_32 *)a1->f0xb010_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x4c_32) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1404cb850_33 *)sub_144da10f0(v2);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    v4 = sub_144db7b40(v2);
    v5 = sub_144f474e0(v2, 0);
    if (__builtin_expect(!!((uint8_t)v4 != 0 || (uint8_t)v5 == 0), 1)) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    if (!(*(float_u *)(a1->f0xb010_64 + 80) >= a3)) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    if ((uint8_t)sub_144fe0120(a2, a4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    v6 = v3->f0x1a4_32;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = ((char *)((void *)v3)) + 424;
        v9 = (uint32_t)v6;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v8)) + 4);
            if (((uint32_t)v10 & 0x7fffffff) == 0x6f175677) break;
            if (v9 == 1) {
                v7 = 0;
                goto L_b17;
            }
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 1;
        }
        if (v10 < 0) {
            v7 = 0;
        } else {
            v11 = *(uint32_u *)(((char *)(v8)) + 8);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v7 = 0;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v7 = 0;
                } else {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v7 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                }
            }
        }
    }
L_b17:
    if (v7 == (uint64_t)a4) {
        a1->f0xd218_32 = a1->f0xd218_32 + 1;
        *(ptr_u *)local_60 = a2;
        *(float_u *)&local_60[8] = a3;
        *(uint32_u *)&local_60[12] = 2;
        *(uint32_u *)&local_60[16] = *(uint32_u *)(a1->f0xb010_64 + 76);
        sub_1404ce370(((struct s_1404cb680_0 *)(a1)), ((struct s_140001830_35 *)(local_60)));
        return;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_64);
    sub_1452cd690(a2, 1, local_64, -1.0f); return;
}

void *sub_1404cba40(uint32_t a1)
{
    struct s_1404cba40_32 *v1;
    void *v2;

    v1 = (struct s_1404cba40_32 *)sub_144ec34b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

void *sub_1404cba60(uint32_t a1)
{
    struct s_1404cba60_32 *v1;
    void *v2;

    v1 = (struct s_1404cba60_32 *)sub_144dd9bc0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_1404cba80(struct class_14666f4b0 *a1)
{
    return ((char *)((void *)a1)) + 304;
}

int32_t sub_1404cba90(struct s_1404cba90_0 *a1, struct s_1404cba90_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x1e_16;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 | 2;
        a1->f0x1e_16 = v3;
        a2->f0x46_8 = a2->f0x46_8 | 4;
        v2 = v3;
    }
    return v2;
}

float sub_1404cbab0(struct s_1404cbab0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t v1, v2, v5, v6, v8, v9, v10;
    struct s_1404cbab0_32 *v3;
    void *v4, *v7, *v13;
    uint32_t v11;
    uint64_t v12;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    local_fc = 0x3f800000;
    if (sub_144fa1860(a3) != 0) {
        v3 = (struct s_1404cbab0_32 *)sub_14526f780(a3);
        if (v3 == NULL) {
            return 0.0f;
        }
        v4 = ((char *)((void *)v3)) + 4256;
        v5 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb654_8 << 2) + 0xb648);
        v6 = sub_1452cdfe0(1.0f, sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 0xbaf8)), insert128(xmm0, as_u32((float)(int32_t)v3->f0x15e4_32), 0, 32)), v5);
        v7 = ((char *)((void *)a1)) + 0xbac0;
        v8 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb644_8 << 2) + 0xb638);
        v9 = sub_1452cdfe0(v6, sub_144d9ff70(((struct s_140004c80_0 *)(v7)), insert128(__clobbered_xmm3, as_u32((float)(int32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(v4)))), 0, 32)), v8);
        v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb634_8 << 2) + 0xb628);
        local_fc = (uint32_t)sub_1452cdfe0(v9, sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 0xbb30)), insert128(__clobbered_xmm3, as_u32((float)(int32_t)v3->f0x15e8_32), 0, 32)), v10);
    }
    v11 = a5;
    local_c8 = v1;
    sub_144dc3790(&local_c8, local_88);
    local_d8 = v2;
    sub_144dc3790(&local_d8, local_98);
    sub_1404cbe00(((struct s_1404cbe00_0 *)(a1)), v11, local_98, local_88, ((uint64_t)(&local_fc)));
    v12 = ((uint64_t)(sub_144f3a1d0(a3)));
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v13 = (void *)(v12 + 5136);
        local_e8 = v1;
        sub_144dc3790(&local_e8, local_a8);
        local_f8 = v2;
        sub_144dc3790(&local_f8, local_b8);
        sub_1404cbd30(a1, ((struct s_1404cbd30_1 *)(sub_1450975b0(((struct s_1400b2bd0_32 *)(v13)), 0))), local_b8, local_a8, ((uint64_t)(&local_fc)));
    }
    return as_f32(local_fc);
}

int32_t sub_1404cbce0(struct s_1404cbce0_0 *a1)
{
    uint8_t v1;
    struct s_1404cbce0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x450_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        v2 = (struct s_1404cbce0_32 *)sub_140a404f0(a1->f0x344_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return a1->f0x510_32;
        }
    } else {
        if ((v1 & 8) != 0) {
            return a1->f0x510_32;
        }
        v2 = ((struct s_1401aded0_32 *)(((char *)((void *)a1)) + 584));
    }
    v3 = v2->f0xa0_32;
    if (v3 != -1) {
        return v3;
    }
    return a1->f0x510_32;
}

void sub_1404cbd30(void *a1, struct s_1404cbd30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1404cbd30_32 *v2;
    struct s_1404cbd30_33 *v3;
    struct s_1404cbf30_1 *v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    if (a2 == NULL) {
        *(uint32_u *)v1 = 0;
        return;
    }
    v2 = (struct s_1404cbd30_32 *)a2->f0x28_64;
    if (v2 == NULL) {
        *(uint32_u *)v1 = 0;
        return;
    }
    v3 = (struct s_1404cbd30_33 *)v2->f0x28_64;
    if (v3 != NULL) {
        if (*(int8_t *)(v3->f0x10_64 + 849) >= 0) {
            v4 = (struct s_1404cbf30_1 *)sub_1404cbdc0(v3);
            if (v4 == NULL) {
                return;
            }
            local_38 = *(uint128_t *)a4;
            local_48 = *(uint128_t *)a3;
            sub_1404cbf30(a1, v4, &local_48, &local_38, ((uint64_t)(v1)));
            return;
        }
    }
    *(uint32_u *)v1 = 0;
    return;
}

uint64_t sub_1404cbdc0(struct s_1404cbdc0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = *(uint32_u *)(a1->f0x10_64 + 36);
        if (v1 != 0) {
            return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 23)));
        }
    }
    return 0;
}

void sub_1404cbe00(struct s_1404cbe00_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = (uint64_t)a2 << 3;
    v3 = *(float_u *)v1 * *(float_u *)(((char *)((void *)a1)) + *(uint64_u *)(g_1461e00e8 + v2) + ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + *(uint64_u *)(g_1461e0108 + v2)) << 2));
    v4 = *(uint128_t *)a3;
    *(float_u *)v1 = v3;
    local_38 = v4;
    local_48 = *(uint128_t *)a4;
    v5 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 0xbb68)), sub_1404cbeb0(&local_38, &local_48));
    *(uint32_u *)v1 = (uint32_t)sub_1452cdfe0(v3, v5, *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb5e4_8 << 2) + 0xb5d8));
    return;
}

uint128_t sub_1404cbeb0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000), *(uint128_u *)&g_147596350), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}

void sub_1404cbf30(void *a1, struct s_1404cbf30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144dd3550_0 *v1;
    struct s_1404cbf30_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v9, v11;
    float v7, v8, v10;
    uint32_t local_64;
    uint8_t local_60[40];

    if (a2 != NULL) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(a2->f0xc_32)), local_60);
        v2 = (struct s_1404cbf30_32 *)sub_144dd3550(v1, *(uint32_u *)local_60, 279);
        if (v2 != NULL) {
            sub_144f86dc0(((struct s_140004c80_0 *)(local_60)));
            sub_144dd3330(((void *)(v2->f0x4_32)), &local_64);
            sub_144f86e10(((struct s_140004c80_0 *)(local_60)), local_64);
            if (*(uint64_u *)&local_60[32] != 0) {
                v3 = (void *)a5;
                v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                v8 = as_f32(rsqrtss(as_u32(v7)));
                v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
                v10 = as_f32((uint32_t)v9) / as_f32(*(uint32_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + 0xb504) << 2) + 0xb4f8) & 0x7fffffff);
                v11 = sub_144d9ff70(((struct s_140004c80_0 *)(local_60)), ~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
                *(uint32_u *)v3 = (uint32_t)sub_1452cdfe0(*(uint32_u *)v3, v11, *(uint32_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + 0xb5d4) << 2) + 0xb5c8));
            }
        }
    }
    return;
}

int32_t sub_1404cc090(void *a1)
{
    float v1, v7;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(float_u *)(g_147596300 + ((uint64_t)*(uint8_t *)&g_14759630c << 2));
    if (v1 == 0.0f) {
        return 1;
    }
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        v2 = 1;
    } else {
        local_48 = *(uint128_t *)a1;
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, *(uint128_u *)&g_147596340);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v6), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v6))) > *(float_u *)(g_147596330 + ((uint64_t)*(uint8_t *)&g_14759633c << 2))), 0)) {
            v2 = 0;
        } else {
            v8 = *(uint128_t *)&g_147596350;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v6);
            v14 = rsqrtps(v13);
            v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
            v18 = rsqrtps(v17);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v20 = v_fmul32x4(v15, v15);
            v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v2 = *(float_u *)(g_147596320 + ((uint64_t)*(uint8_t *)&g_14759632c << 2)) * 0.5f > as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v21))) * 57.295776f;
        }
    }
    return v2;
}

void sub_1404cc2c0(uint32_t a1, struct s_1404cc2c0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v5, *v6;
    uint64_t v8, v12;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1475962d8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475962d8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x4_32;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475962d8))); return;
            }
            v5 = ((char *)((void *)a2)) + 16;
            v6 = ((char *)((void *)a2)) + ((uint64_t)v4 << 5);
            v7 = v4;
            v8 = v4;
            do {
                v9 = *(uint32_u *)v6;
                v10 = v9 - a1;
                if (v9 >= a1) {
                    *(uint32_u *)v6 = v10;
                } else {
                    v11 = v7 - 1;
                    if (v8 != v7) {
                        *(v256_u *)(((char *)(v6)) - 16) = *(v256_u *)(((char *)(v5)) + ((uint64_t)v11 << 5));
                    }
                    a2->f0x4_32 = v11;
                    v7 = v11;
                }
                v6 = ((char *)(v6)) - 32;
                v8 = v8 - 1;
            } while (v8 != 0);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1475962d8))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_1475962d8, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1475962e8 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_1475962e8;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_1475962e8;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_1475962e8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_1475962e8;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_1475962e8, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_1475962e8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void *sub_1404cc440(struct s_1404cc440_0 *a1, struct s_1404cc440_1 *a2)
{
    uint64_t v1, v5, v6, v60, v63;
    struct s_1404cc440_32 *v2;
    struct s_1404cc440_35 *v3;
    uint32_t v4, v7, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22, v23, v24, v26, v27, v28, v30, v31,
        v32, v33, v35, v36, v39, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v54, v56, v57, v58,
        v59;
    void *v12, *v16, *v19, *v29, *v37, *v40, *v52, *v55, *v61;
    uint128_t v13, v17, v34, v38, v49, v53;
    struct s_1404cc440_33 *v25;
    struct s_1404cc440_34 *v62;

    if (a1->f0x48_64 == 0) {
        return NULL;
    }
    v1 = a2->f0x10_64;
    v2 = (struct s_1404cc440_32 *)VCALL(a1, 15)(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (struct s_1404cc440_35 *)sub_144ddb100(0);
        v4 = *(uint32_u *)a2->f0x10_64;
        if (__builtin_expect(!!(v3->f0xd4_8 == 0), 0)) {
            v5 = (uint8_t)v4;
        } else {
            v5 = v4;
        }
        v6 = sub_1450dd6d0(v5);
        v7 = v2->f0x10_32;
        if (v7 == 0) {
            return NULL;
        }
        v8 = v7 - 1;
        v9 = (((uint32_t)v6 >> 16) ^ (uint32_t)v6) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v2->f0x18_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v8;
            v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) == (uint32_t)v6) {
                        v22 = v15;
                        v23 = v21;
                        goto break_b13;
                    }
                    v24 = (v20 - 1) & v20;
                    v20 = v24;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                return NULL;
            }
            v14 = v15 + 1;
        }
    } else {
        v25 = (struct s_1404cc440_33 *)VCALL(a1, 15)(a1);
        v26 = v25->f0x10_32;
        if (v26 == 0) {
            v27 = 0x1dceb1d9;
        } else {
            v28 = a2->f0x18_32;
            v29 = (void *)v25->f0x18_64;
            v30 = v26 - 1;
            v31 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v34 = (uint8_t)v33 & 0x7f;
            v35 = v33 >> 7;
            for (;;) {
                v36 = v35 & v30;
                v37 = ((char *)(v29)) + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(((char *)(v40)) + (v42 << 4)) == v28) {
                            v27 = (v42 | (v36 << 4)) == -1 ? 0x1dceb1d9 : v28;
                            goto break_b8;
                        }
                        v43 = (v41 - 1) & v41;
                        v41 = v43;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                    v27 = 0x1dceb1d9;
                    break;
                }
                v35 = v36 + 1;
            }
        }
    break_b8:
        v44 = v2->f0x10_32;
        if (v44 == 0) {
            return NULL;
        }
        v45 = v44 - 1;
        v46 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
        v48 = (v47 >> 16) ^ v47;
        v12 = (void *)v2->f0x18_64;
        v49 = (uint8_t)v48 & 0x7f;
        v50 = v48 >> 7;
        for (;;) {
            v51 = v50 & v45;
            v52 = ((char *)(v12)) + (uint64_t)v51 * 272;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = ((char *)(v52)) + 16;
                v56 = (uint16_t)v54;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(((char *)(v55)) + (v57 << 4)) == v27) {
                        v22 = v51;
                        v23 = v57;
                        goto break_b13;
                    }
                    v58 = (v56 - 1) & v56;
                    v56 = v58;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                return NULL;
            }
            v50 = v51 + 1;
        }
    }
break_b13:
    v59 = (v22 << 4) | v23;
    if (v59 == -1) {
        return NULL;
    }
    v60 = (v23 & 0xf) << 4;
    v61 = *(ptr_u *)(((char *)(v12)) + (uint64_t)(v59 >> 4) * 272 + v60 + 24);
    if (v61 == NULL) {
        return NULL;
    }
    VCALL(v61, 5)(v61, 1, v12, v60);
    v62 = (struct s_1404cc440_34 *)a2->f0x0_64;
    if (v62 != NULL) {
        VCALL(v61, 5)(v61, 0);
        return (void *)v62;
    }
    v62 = (struct s_1404cc440_34 *)VCALL(v61, 1)(v61, a1->f0x48_64);
    if (v62 == NULL) {
        VCALL(v61, 5)(v61, 0);
        return (void *)v62;
    }
    if (a2->f0x18_32 != 0) {
        v63 = VCALL(v62, 6)(v62);
        if ((uint32_t)v63 != a2->f0x18_32) {
            VCALL(v62, 0)(v62, 1);
            v62 = NULL;
            VCALL(v61, 5)(v61, 0);
            return (void *)v62;
        }
    }
    sub_1452ce040(v61, ((struct class_1465fb190 *)(a1->f0x48_64)));
    sub_1404cc7a0(((struct s_1400720b0_37 *)(v62)), a2);
    sub_1404cc7b0(v62);
    VCALL(v61, 5)(v61, 0);
    return (void *)v62;
}

uint64_t sub_1404cc790(void)
{
    return 0xe68a4a98;
}

void sub_1404cc7a0(struct s_1404cc7a0_0 *a1, void *a2)
{
    if (a1->f0x48_64 != (uint64_t)a2) {
        a1->f0x48_64 = (uint64_t)a2;
        *(ptr_u *)a2 = a1;
    }
    return;
}

uint64_t sub_1404cc7b0(void *a1)
{
    VCALL(a1, 29)(a1);
    VCALL(a1, 1)(a1);
    return VCALL(a1, 16)(a1);
}

uint64_t sub_1404cc7e0(void)
{
    return 0x21230149;
}

struct s_1400dbe70_16 *class_1465aaf00::vf29()
{
    struct s_1404cc7f0_16 *v1;

    sub_1404cc820(((struct s_140268300_33 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_1404cc7f0_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

void sub_1404cc820(struct s_1404cc820_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0xc_8 = a1->f0xc_8 & 0xf0;
    a1->f0x8_32 = 0;
    return;
}

int8_t class_1465aaf00::vf1()
{
    void *v1;
    struct s_1452cd690_0 *v2;

    this->f0x88_32 = 0;
    v1 = ((char *)((void *)this)) + 104;
    v2 = (struct s_1452cd690_0 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    return sub_1404cc870(((struct s_140268300_33 *)(v1)), v2);
}

int8_t sub_1404cc870(struct s_1404cc870_0 *a1, struct s_1452cd690_0 *a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xc_8;
    if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
        sub_142409420(a1, 0, a2);
        v2 = a1->f0xc_8;
    } else {
        v2 = v1;
    }
    v3 = v2 & 0xf8;
    a1->f0x0_64 = 0;
    a1->f0xc_8 = v3;
    return v3;
}

uint64_t sub_1404cc8b0(void)
{
    return 0xe41402ca;
}

void sub_1404cc8c0(struct s_1404cc8c0_0 *a1)
{
    struct s_1404cc8c0_32 *v1, *v3, *v4;
    uint16_t v2;
    uint64_t v5;

    v1 = (struct s_1404cc8c0_32 *)a1->f0x48_64;
    v2 = v1->f0x1e_16;
    if (__builtin_expect(!!((v2 >> 8) & 1), 1)) {
        return;
    }
    if (((uint8_t)v2 & 8) != 0) {
        if ((uint8_t)sub_1404cce50(a1) != 0) {
            v3 = (struct s_1404cc8c0_32 *)a1->f0x48_64;
            sub_140260620(v3, ((struct s_1401a26c0_32 *)(sub_1452cda10(((void *)(a1->f0x40_64)))))); return;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404cc960(((void *)(a1->f0x40_64)), v1) != 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1)   == 0) {
                v4 = (struct s_1404cc8c0_32 *)a1->f0x48_64;
                sub_1404cba90(v4, ((struct class_146629d10 *)(sub_1452cda10(((void *)(a1->f0x40_64)))))); return;
            }
            sub_140261250(a1); return;
        }
        v5 = a1->f0x48_64 + 30;
        *(uint16_u *)v5 = *(uint16_u *)v5 & 0xfffd;
    }
    return;
}

int32_t sub_1404cc960(void *a1, struct s_144f3d4b0_0 *a2)
{
    return sub_144f3d4b0(a2, a1);
}

void sub_1404cc970(struct s_1452ce0a0_0 *a1, uint32_t a2)
{
    struct s_1452ce0a0_1 *v1;

    v1 = (struct s_1452ce0a0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(5))), a2, 7);
    sub_1452ce0a0(a1, v1); return;
}

uint64_t class_14662f9a0__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce018)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14abce018)))));
}

uint64_t class_1465abb70__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce098)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14abce098)))));
}

uint64_t class_1465abc30__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1404cc9f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56608)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc4d8));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                ((struct class_1465aaf00 *)((struct class_1465aaf00 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56608)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56608)));
    return (uint64_t)v10;
}

struct class_1465aaf00 *class_1465aaf00::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aaf00_vtbl *)((void *)&g_1465aaf00));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x74_8 = this->f0x74_8 & 0xf0;
    this->f0x7c_32 = 0x43960000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    return this;
}

struct class_1461d2110 *class_1461d2110::ctor(uint64_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 4;
    this->f0x40_64 = a2;
    this->vt = ((struct class_1461d2110_vtbl *)((void *)&g_1461d2110));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    return this;
}

uint64_t class_1461d7c70__vf15(void)
{
    return (uint64_t)&g_1475a0960;
}

void sub_1404ccb70(struct s_1404ccb70_0 *a1)
{
    uint64_t v1, v2;
    struct class_1462e68f0 *v3;
    struct s_1452a8df0_0 *v4;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1->f0xd228_16 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((struct class_1462e68f0 *)(*(ptr_u *)(a1->f0xd220_64 + v1)));
        if (v3 == NULL) goto continue_b6;
        v4 = (struct s_1452a8df0_0 *)class_1462e68f0__vf45(v3, 0);
        if (v4 != NULL) {
            sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xd220_64 + v1 + 16))), &local_3c);
            sub_1452a8df0(v4, 1, local_3c, -1.0f);
        }
    continue_b6:
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < a1->f0xd228_16);
    return;
}

int32_t sub_1404ccc20(struct s_1404ccc20_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v10;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_1404cccd0_0 *v6;
    struct s_1404ccc20_32 *v7;

    a1->f0xd230_64 = 0;
    v1 = a1->f0xcca0_32;
    if (v1 == 0) {
        return (int64_t)v1;
    }
    v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = *(uint32_u *)(((char *)(v4)) + 0xc520);
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_1404cccd0_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v10 = sub_1404cccd0(v6);
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            a1->f0xd230_32 = a1->f0xd230_32 + 1;
        } else if (*(uint8_t *)(((char *)(v4)) + 0xc528) == 0) {
            a1->f0xd234_32 = a1->f0xd234_32 + 1;
        }
        v3 = v3 + 20;
    } while (v2 != v3);
    return v10;
}

int8_t sub_1404cccd0(struct s_1404cccd0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1404cccd0_32 *v3;

    if (a1 != NULL) {
        v1 = sub_144fa1860(a1->f0x9c_32);
        if (v1 == 0) {
            v2 = 0;
            return (uint8_t)v1 & v2;
        }
        v1 = sub_1400825f0(a1);
        if ((uint8_t)v1 != 0) {
            v2 = 0;
            return (uint8_t)v1 & v2;
        }
        v3 = (struct s_1404cccd0_32 *)sub_144ef6310(a1->f0x9c_32);
        v2 = 1;
        if (v3 == NULL) {
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            return (uint8_t)v1 & v2;
        }
        v3 = (struct s_1404cccd0_32 *)sub_144fce000(v3->f0x14_32);
        if (v3 != NULL) {
            v3 = (struct s_1404cccd0_32 *)sub_144fcdfb0(v3->f0x88_32);
            if (v3 != NULL && v3->f0x2b58_32 == 1) {
                v1 = 0;
                return (uint8_t)v1 & v2;
            }
        }
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        return (uint8_t)v1 & v2;
    }
    return 0;
}

void *class_1461df030__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475a0950)), a2);
    return a2;
}

void *class_1465ab6f0__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499faa40)), a2);
    return a2;
}

void *class_1465ab870__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fa5d0)), a2);
    return a2;
}

void sub_1404ccdb0(int16_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 >= 0) {
        v1 = *(uint64_u *)&g_149e384c0 + ((uint64_t)(uint16_t)a1 << 2);
        v2 = atomic_add32(v1, 1);
    }
    return;
}

int32_t sub_1404ccdd0(uint64_t a1)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    bool v10;
    uint64_t v12;

    v1 = (a1 & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint32_u *)&g_149e384cc;
    v3 = *(uint32_u *)&g_149e384d0;
    for (;;) {
        if (v2 == v3) {
            return v1;
        }
        v4 = *(uint32_u *)&g_149e384c8;
        v5 = v4 - 1;
        for (;;) {
            v6 = *(uint32_u *)&g_149e384cc;
            v7 = v6 + 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)(v6 & v5) << 2));
            if (v8 != v7) goto continue_1404cce3e;
            v9 = atomic_cas32((uint64_t)&g_149e384cc, v6, v7);
            v10 = v6 == v9;
            v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
            if (v6 == v9) {
                v12 = v11 & v5;
                v1 = *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v12 << 1));
                *(uint32_u *)(*(uint64_u *)&g_149e384d8 + (v12 << 2)) = v6 + v4;
                break;
            }
        continue_1404cce3e:
            if (v7 > v8) goto continue_1404cce40;
        }
        return v1;
    continue_1404cce40:
        v2 = *(uint32_u *)&g_149e384cc;
        v3 = *(uint32_u *)&g_149e384d0;
    }
}

int8_t sub_1404cce50(struct s_1404cce50_0 *a1)
{
    struct s_1404cce50_32 *v1;
    struct s_1404cce50_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1404cce50_32 *)a1->f0x48_64;
    v2 = (struct s_1404cce50_33 *)v1->f0x8_64;
    if (__builtin_expect(!!((v2 != NULL && (v2->f0x4_8 & 1) != 0) || (v1->f0x1e_8 & 1) != 0), 1)) {
        v1 = (struct s_1404cce50_32 *)sub_1404cceb0(((void *)(a1->f0x40_64)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
            v3 = sub_1404cced0(((void *)(a1->f0x40_64)));
            v4 = sub_1400b2070(*(uint8_t *)(a1->f0x48_64 + 28));
            return (int32_t)v3 > (int32_t)v4;
        }
    }
    return 1;
}

int8_t sub_1404cceb0(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1404cced0(a1) == 5;
    return v1;
}

int32_t sub_1404cced0(void *a1)
{
    if (a1 != NULL) {
        return sub_144e7c6e0(a1);
    }
    return 6;
}

int64_t class_1465aa730::vf29()
{
    int64_t v1;

    v1 = sub_1404ccf40(((struct s_140322280_0 *)(((char *)((void *)this)) + 392)), ((char *)((void *)this)) + 104);
    this->f0x208_64 = (uint64_t)this;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 657) = v256(0, 0, 0, 0);
    this->f0x2b1_8 = this->f0x2b1_8 & 0xfe;
    this->f0x2b4_8 = this->f0x2b4_8 & 0xf0;
    this->f0x278_32 = 0;
    return v1;
}

int64_t sub_1404ccf40(struct s_1404ccf40_0 *a1, void *a2)
{
    int64_t v1;

    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_64 = 0xbf80000000000000;
    a1->f0x30_32 = 0;
    v1 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
    a1->f0x34_32 = v1;
    a1->f0x40_16 = 257;
    return v1;
}

struct s_140318010_0 *class_1465a9830::vf1()
{
    uint32_t v1;
    void *v2;
    struct s_1409519a0_0 *v3;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x68_8 = this->f0x68_8 & 0xf8;
    this->f0x6a_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    this->f0x8c_64 = 0;
    this->f0x94_32 = v1;
    this->f0x98_16 = 0;
    this->f0x9c_8 = this->f0x9c_8 & 0xf8;
    this->f0xe0_32 = 0;
    this->f0xd8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0, 0, 0, 0);
    this->f0x158_64 = 0xffffffffffffffff;
    v2 = ((char *)((void *)this)) + 228;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
        return ((struct s_140318010_0 *)(sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0)));
    }
    return v3;
}

uint64_t class_1465fc210__vf15(void)
{
    return (uint64_t)&g_149dbbd80;
}

uint64_t class_1465abb70__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1404cd040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce098)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb640));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                ((struct class_1465aa730 *)((struct class_1465aa730 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce098)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce098)));
    return (uint64_t)v10;
}

void sub_1404cd100(struct s_1404cd100_0 *a1)
{
    if (a1->f0x24_16 != 0xffff) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)a1->f0x24_16);
    }
    a1->f0x24_16 = 0xffff;
    return;
}

void sub_1404cd130(struct s_1404cd130_0 *a1)
{
    struct s_1404cd130_32 *v1;
    uint32_t v2, v9, v12, v13, v16, v18, v19, v22, v23, v27, v35, v38, v39;
    struct s_1404cd130_33 *v3;
    uint64_t v4, v7, v10, v34;
    uint32_t v5, v8;
    void *v6, *v14, *v15;
    struct s_1404cd130_34 *v11;
    struct s_1404cd130_35 *v17;
    struct s_1452cd690_0 *v20, *v24, *v25, *v26;
    struct s_1404cd130_37 *v21;
    struct s_1404cd130_36 *v28;
    uint128_t v29, v30, v31;
    float v32, v33;
    struct s_1452cd690_0 *v36, *v40;
    struct s_1404cd130_38 *v37;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[20];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404cd130_33 *)sub_144da10f0(v2);
    v4 = ((uint64_t)(sub_144eda700(v2)));
    if (__builtin_expect(!!(v3 == NULL || v4 == 0), 1)) {
        sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
    }
    v5 = v3->f0x1a4_32;
    if (v5 > 0) {
        v6 = ((char *)((void *)v3)) + 424;
        v7 = (uint32_t)v5;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v6)) + 4);
            if (((uint32_t)v8 & 0x7fffffff) == 0x6f175677) {
                if (v8 < 0) break;
                v9 = *(uint32_u *)(((char *)(v6)) + 8);
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) break;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) break;
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) break;
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) break;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                if (*(uint8_t *)(((char *)(v15)) + 48) != 3) break;
                v16 = a1->f0xd204_32;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                    v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                    if (v16 != ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18)) {
                        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_8c);
                        v19 = a1->f0xd204_32;
                        if (v19 == 0x1ffff) {
                            v20 = NULL;
                            sub_1452cd690(v20, 1, local_8c, -1.0f);
                            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        } else {
                            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v22 = v19 & 0x1ffff;
                            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                            if ((~v23 & v21->f0x30_32) != 0) {
                                v24 = NULL;
                                sub_1452cd690(v24, 1, local_8c, -1.0f);
                                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                                v25 = NULL;
                                sub_1452cd690(v25, 1, local_8c, -1.0f);
                                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            } else {
                                v26 = (struct s_1452cd690_0 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
                                sub_1452cd690(v26, 1, local_8c, -1.0f);
                                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            }
                        }
                    }
                }
                a1->f0xd218_32 = a1->f0xd218_32 + 1;
                v27 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                a1->f0xd204_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                a1->f0xd208_32 = *(uint32_u *)&g_14aa31a7c;
                v28 = (struct s_1404cd130_36 *)a1->f0xb010_64;
                if (v28 == NULL) {
                    sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
                }
                local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_78, &local_58);
                local_88 = *(uint128_t *)(((char *)(v15)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v29 = v_fsub32x4(local_68, local_58);
                *(ptr_u *)local_48 = v15;
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                *(uint32_u *)&local_48[8] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
                *(uint32_u *)&local_48[12] = 2;
                *(uint32_u *)&local_48[16] = v28->f0x4c_32;
                sub_1404ce370(((struct s_1404cb680_0 *)(a1)), ((struct s_140001830_35 *)(local_48)));
                sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
            }
            v6 = ((char *)(v6)) + 16;
            v34 = v7 - 1;
            if (v7 == 1) break;
            v7 = v34;
        }
    }
    if (a1->f0xd204_32 == 0x1ffff) {
        sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
    }
    if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14aa31a7c - a1->f0xd208_32) > *(float_u *)(g_1475962c8 + ((uint64_t)*(uint8_t *)&g_1475962d4 << 2)))) {
        a1->f0xd204_32 = 0x1ffff;
        sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 76))), &local_90);
    v35 = a1->f0xd204_32;
    if (__builtin_expect(!!(v35 == 0x1ffff), 0)) {
        v36 = NULL;
        sub_1452cd690(v36, 1, local_90, -1.0f);
    } else {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v38 = v35 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) {
            v40 = NULL;
        } else if ((v39 & 0x7fe0000) != (v35 & 0xfffe0000)) {
            v40 = NULL;
        } else {
            v40 = (struct s_1452cd690_0 *)(v38 * v37->f0x8_32 + v37->f0x0_64);
        }
        sub_1452cd690(v40, 1, local_90, -1.0f);
    }
    a1->f0xd204_32 = 0x1ffff;
    sub_1404cd4d0(((struct s_1404cd4d0_0 *)(((char *)((void *)a1)) + 40))); return;
}

void sub_1404cd4d0(struct s_1404cd4d0_0 *a1)
{
    if (*(uint32_u *)(a1->f0x18_64 + 0xd218) == 0) {
        sub_140a078d0(a1); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_1456c3de0(a1); return;
    }
    return;
}

uint64_t class_14662f9a0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1404cd4f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce018)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ff60));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                ((struct class_1461d7390 *)((struct class_1461d7390 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce018)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce018)));
    return (uint64_t)v10;
}

void sub_1404cd5b0(struct s_1404cd5b0_0 *a1)
{
    void *v1, *v23, *v28, *v29;
    uint32_t v2, v3, v7, v13, v16, v22, v24, v26, v27, v31, v33, v34, v36, v38, v40, v42, v44, v46, v48,
        v50, v52;
    float v4, v12, v14, v18, v20, v54;
    struct s_1404cd5b0_36 *v5, *v6;
    struct s_1404cd5b0_37 *v8;
    uint128_t v9, v10, v11, v53, v55;
    struct s_1404cd5b0_38 *v15;
    int32_t v17;
    uint64_t v19, v21, v35;
    struct s_1404cd5b0_32 *v25;
    struct s_1404cd5b0_33 *v30;
    struct s_1404cd5b0_35 *v32;
    struct s_1404cd5b0_34 *v37;
    uint16_t v39, v41, v43, v45, v47, v49, v51;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint8_t *)&g_14759639c = 1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint32_t)sub_1404caea0(0x2c9c4e99);
        if (v2 != 0) {
            v3 = 0;
            v4 = 3.4028235e38f;
            v5 = NULL;
            do {
                v6 = (struct s_1404cd5b0_36 *)sub_1404caee0(0x2c9c4e99, v3);
                if (v6 == NULL) goto continue_b56;
                v7 = (uint32_t)sub_1404cb110(v6);
                v8 = (struct s_1404cd5b0_37 *)sub_1452ce390(v6->f0x9c_32);
                if (v8 != NULL) {
                    v8->f0x6c4_32 = v7;
                    v8->f0x6bc_8 = v8->f0x6bc_8 & 0xfb;
                }
                if (v7 != 0) {
                    local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    local_d8 = *(uint128_t *)(((char *)(v1)) + 112);
                    sub_144dc3790(&local_d8, &local_b8);
                    v9 = v_fsub32x4(local_b8, local_a8);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                    v5 = v4 > v12 ? v6 : v5;
                    v4 = f32_min_x86(v12, v4);
                }
            continue_b56:
                v13 = v3 + 1;
                v3 = v13;
            } while (v2 != v3);
            if (v5 != NULL) {
                v14 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb714_8 << 2) + 0xb708);
                if (v14 * v14 > v4) {
                    v15 = (struct s_1404cd5b0_38 *)sub_1452ce390(v5->f0x9c_32);
                    if (v15 != NULL) {
                        v15->f0x6bc_8 = v15->f0x6bc_8 | 4;
                    }
                }
            }
        }
    }
    v16 = a1->f0xcca0_32;
    if (v16 == 0) {
        *(uint8_t *)&g_14759639c = 0;
        return;
    }
    v17 = v16 - 1;
    local_e0 = *(uint64_u *)&g_149e25f50;
    v18 = (float)(int64_t)(uint64_t)v16 * 0.5f;
    v19 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 4);
    v20 = 1.0f / (float)v17;
    v21 = 0;
    v22 = v17;
    do {
        v23 = ((char *)((void *)a1)) + v21;
        v24 = *(uint32_u *)(((char *)(v23)) + 0xc520);
        if (v24 == 0x1ffff) goto continue_b23;
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((~v27 & v25->f0x30_32) != 0) goto continue_b23;
        if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b23;
        v28 = (void *)v25->f0x0_64;
        if (v28 == NULL) goto continue_b23;
        v29 = ((char *)(v28)) + v26 * v25->f0x8_32;
        v30 = (struct s_1404cd5b0_33 *)sub_1452ce390(*(uint32_u *)(((char *)(v29)) + 156));
        if (v30 == NULL) goto continue_b23;
        v30->f0x6c4_32 = *(uint32_u *)(((char *)(v23)) + 0xc530);
        v31 = *(uint32_u *)&g_147596360;
        if (v31 != 0x1ffff) {
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) != 0) {
                v35 = 0;
            } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                v35 = 0;
            } else {
                v35 = v33 * v32->f0x8_32 + v32->f0x0_64;
            }
        } else {
            v35 = 0;
        }
        v36 = v30->f0x6bc_32;
        v30->f0x6bc_32 = ((-(uint32_t)*(uint8_t *)(((char *)(v23)) + 0xc529) ^ v36) & 0x10) ^ ((v36 & 0xffffffdf) | ((uint32_t)(v35 == (uint64_t)v29) << 5));
        v37 = (struct s_1404cd5b0_34 *)sub_1404cdb00(v29, 0);
        if (__builtin_expect(!!(v37 == NULL), 1)) {
            v38 = 0;
        } else {
            v39 = v37->f0x34c_16;
            if (v39 > -1) {
                v40 = (uint32_t)sub_145292680((uint32_t)v39);
                if (v40 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v40 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v41 = v37->f0x374_16;
            if (v41 > -1) {
                v42 = (uint32_t)sub_145292680((uint32_t)v41);
                if (v42 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v42 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v43 = v37->f0x39c_16;
            if (v43 > -1) {
                v44 = (uint32_t)sub_145292680((uint32_t)v43);
                if (v44 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v44 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v45 = v37->f0x3c4_16;
            if (v45 > -1) {
                v46 = (uint32_t)sub_145292680((uint32_t)v45);
                if (v46 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v46 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v47 = v37->f0x3ec_16;
            if (v47 > -1) {
                v48 = (uint32_t)sub_145292680((uint32_t)v47);
                if (v48 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v48 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v49 = v37->f0x414_16;
            if (v49 > -1) {
                v50 = (uint32_t)sub_145292680((uint32_t)v49);
                if (v50 == 0x91641575) {
                    v38 = 64;
                    goto L_b19;
                }
                if (v50 == 0x12d4c40c) {
                    v38 = 64;
                    goto L_b19;
                }
            }
            v51 = v37->f0x43c_16;
            if (v51 > -1) {
                v52 = (uint32_t)sub_145292680((uint32_t)v51);
                v38 = (uint32_t)((v52 == 0x91641575) | (v52 == 0x12d4c40c)) << 6;
            } else {
                v38 = 0;
            }
        }
    L_b19:
        v30->f0x6bc_32 = (v30->f0x6bc_32 & 0xffffffbf) | v38;
        if (__builtin_expect(!!(v16 == 1), 0)) {
            v53 = 0;
        } else {
            v54 = (float)(int64_t)(uint64_t)v22;
            v53 = insert128(__clobbered_xmm3, as_u32(f32_fma(v20, v54 + v54, -1.0f)), 0, 32);
        }
        v55 = sub_1452cdfe0(1.0f, f32_fma(v18, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb5c4_8 << 2) + 0xb5b8), 1.0f), v53);
        if (local_e0 != 0) {
            v55 = insert128(v55, as_u32(as_f32((uint32_t)v55) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb554_8 << 2) + 0xb548)), 0, 32);
        }
        v30->f0x710_f32 = f32_max_x86(as_f32((uint32_t)v55), 1e-11f);
    continue_b23:
        v21 = v21 + 20;
        v22 = v22 - 1;
    } while (v19 != v21);
    *(uint8_t *)&g_14759639c = 0;
    return;
}

uint64_t sub_1404cdb00(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)VCALL(a1, 45)(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 19)(v1, a2, 0);
}

void *sub_1404cdb40(struct s_144f3ef00_1 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1404cdb40_35 *v3;
    uint32_t local_74;
    uint8_t local_70[48];
    uint8_t local_40[48];

    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_74 = 0xffffffff;
    sub_140545750(((struct s_1437e7dc0_0 *)(local_70)), ((struct s_141e2aca0_0 *)(local_40)), a2, &local_74);
    v1 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_40))))) + 8);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void *sub_1404cdc20(struct s_1404cdc20_0 *a1)
{
    struct s_1404cdc20_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1404cdc20_33 *v5;
    struct s_1452fbe00_1 *v6;
    bool v7;
    uint32_t local_1c;

    v1 = (struct s_1404cdc20_32 *)sub_1404cdcc0(a1);
    if (v1 == NULL) {
        v2 = a1->f0x30_8;
        v3 = a1->f0x9c_32;
        if (v2 == 3) {
            v4 = sub_144dd7510(v3);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                return (void *)v4;
            }
        }
        v5 = (struct s_1404cdc20_33 *)sub_144de6230(v3);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = (struct s_1452fbe00_1 *)sub_144f3f020(v5->f0x9c_32);
            if (v6 != NULL && ((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1) {
                sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(v6, a1))), &local_1c);
                v7 = (uint32_t)sub_1406f8bd0(local_1c) == -1;
                v1 = NULL;
                return v7 ? (void *)v1 : (void *)v5;
            }
        }
        return NULL;
    }
    v7 = v1->f0x30_8 == 3;
    v5 = NULL;
    return v7 ? (void *)v1 : (void *)v5;
}

void *sub_1404cdcc0(void *a1)
{
    void *v1;
    struct s_1404cdcc0_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1404cdcc0_33 *v5;

    v1 = (void *)VCALL(a1, 44)(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1404cdcc0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x3898_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_1404cdd70(struct s_1404cdd70_0 *a1, struct s_1404cdd70_1 *a2)
{
    void *v1, *v3, *v7;
    struct s_1404cdd70_32 *v2;
    struct s_1404cdd70_33 *v4;
    uint16_t v5, v6;

    if (a1->f0x30_8 != 3 || a2->f0x30_8 != 4) {
        return;
    }
    v1 = (void *)VCALL(a1, 44)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1404cdd70_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xf48be66a);
    }
    v3 = (void *)VCALL(a2, 44)(a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_1404cdd70_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0xf48be66a);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_1404cdd70_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0xf48be66a);
        if (v4 == NULL) {
            return;
        }
    }
    v5 = *(uint16_u *)(v4->f0x48_64 + 30);
    if (((uint8_t)v5 & 8) == 0) {
        return;
    }
    v6 = v5 & 4;
    v7 = (void *)(v6 == 0 ? (uint64_t)v4 + 104 : 0);
    if (v2 != NULL && v6 == 0) {
        if ((uint16_t)((uint32_t)*(uint16_u *)(v2->f0x48_64 + 30) & 0xc) == 8) {
            sub_1404ce510(((struct s_1404ce510_0 *)(v7)), v2->f0x6c_32, v2->f0x68_32, 2, 2);
        }
    }
    return;
}

void sub_1404cde70(void *a1, struct s_1404cde70_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v11, v12;
    uint32_t v2, v5, v6, v9, v10, v13, v15, v16, v17;
    struct s_1404cde70_34 *v4;
    uint8_t v7;
    struct s_1404cde70_32 *v8;
    struct s_1404cde70_33 *v14;
    void *v18;

    v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a3 << 2) + 0x3878;
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)v1 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = *(uint32_u *)(((char *)(a1)) + 0x707c);
    if (v10 == 0) {
        return;
    }
    v11 = (uint64_t)v10 << 3;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(((char *)(a1)) + v12 + 0x7080);
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((v13 ^ v16) <= 0x1ffff) {
                v17 = v14->f0x30_32;
                if ((v16 & v17) == v17) {
                    v18 = (void *)v14->f0x0_64;
                    if (v18 != NULL) {
                        sub_1404ce620(((struct s_1404ce620_0 *)(((char *)(v18)) + v15 * v14->f0x8_32)), (uint32_t)a3);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
        v12 = v12 + 8;
        if (v11 == v12) {
            return;
        }
    }
}

struct class_1465aa730 *class_1465aa730::ctor(uint64_t a2)
{
    void *v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa730_vtbl *)((void *)&g_1465aa730));
    ((struct class_14631d910 *)((struct class_14631d910 *)((uint64_t)this + 104)))->ctor(a2, this);
    sub_1404ce150(((struct s_140322280_0 *)(((char *)((void *)this)) + 392)));
    this->f0x1d8_64 = 2;
    this->f0x1d0_64 = (uint64_t)&g_1465ab560;
    this->f0x208_64 = 0;
    this->f0x218_64 = 0;
    sub_140438820(((char *)((void *)this)) + 544);
    sub_140438820(((char *)((void *)this)) + 560);
    this->f0x240_32 = 0;
    this->f0x244_16 = this->f0x244_16 | 0x7ff;
    v1 = ((char *)((void *)this)) + 604;
    this->f0x246_8 = (this->f0x246_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_32 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(v1)));
    *(v256_u *)(((char *)((void *)this)) + 636) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 657) = v256(0, 0, 0, 0);
    this->f0x2b1_8 = this->f0x2b1_8 & 0xfe;
    this->f0x2b2_16 = 0;
    sub_14007b780(((struct s_14007b770_0 *)(v1)), *(uint32_u *)(g_1499fbb38 + ((uint64_t)*(uint8_t *)&g_1499fbb44 << 2)), *(uint32_u *)(g_1499fbb48 + ((uint64_t)*(uint8_t *)&g_1499fbb54 << 2)), *(uint32_u *)(g_1499fbb28 + ((uint64_t)*(uint8_t *)&g_1499fbb34 << 2)), *(uint32_u *)(g_1499fbb18 + ((uint64_t)*(uint8_t *)&g_1499fbb24 << 2)));
    return this;
}

struct class_14631d910 *class_14631d910::ctor(uint64_t a2, struct class_1465aa730 *a3)
{
    ((struct class_14631e190 *)((struct class_14631e190 *)this))->ctor(((void *)(a2)), ((struct class_1465a9f20 *)(a3)));
    this->vt = ((struct class_14631d910_vtbl *)((void *)&g_14631d910));
    sub_1404ce1b0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)));
    return this;
}

struct s_1404ce150_0 *sub_1404ce150(struct s_1404ce150_0 *a1)
{
    sub_140438820(a1);
    sub_140438820(((char *)((void *)a1)) + 16);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xbf80000000000000;
    a1->f0x30_32 = 0;
    a1->f0x34_32 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
    a1->f0x38_64 = 0;
    a1->f0x40_16 = 257;
    a1->f0x42_8 = 1;
    return a1;
}

struct s_1404ce1b0_0 *sub_1404ce1b0(struct s_1404ce1b0_0 *a1)
{
    uint128_t xmm0;
    v256_t v1;

    v1 = *(v256_t *)&g_146165480;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 76) = v1;
    sub_144e65ca0(((char *)((void *)a1)) + 108, 0xffffffff);
    sub_144e65ca0(((char *)((void *)a1)) + 112, 0xffffffff);
    a1->f0x74_32 = 0;
    a1->f0x78_8 = 0;
    a1->f0x79_8 = a1->f0x79_8 & 0xfc;
    return a1;
}

struct class_14631e190 *class_14631e190::ctor(void *a2, struct class_1465a9f20 *a3)
{
    uint64_t v1, v2;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14631e190_vtbl *)((void *)&g_14631e190));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_64 = 0;
    this->f0x48_16 = 0;
    this->f0x4a_8 = this->f0x4a_8 & 0x80;
    this->f0x4c_32 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x50_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x54_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x5c_32 = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 96)));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    this->f0x9c_32 = 0xffffffff;
    return this;
}

void sub_1404ce370(struct s_1404ce370_0 *a1, struct s_1404ce370_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0xd228_16;
    if (__builtin_expect(!!(v1 == a1->f0xd22a_16), 0)) {
        v2 = (uint64_t)v1 + 16;
        sub_1404cf790(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 0xd220)), v2, v1);
        v3 = a1->f0xd228_16;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0xd220_64;
    a1->f0xd228_16 = v3 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint16_t)v3 * 24;
    *(uint64_u *)(((char *)(v5)) + 16) = a2->f0x10_64;
    *(uint128_u *)v5 = *(uint128_u *)a2;
    return;
}

struct class_1461d7390 *class_1461d7390::ctor(uint64_t a2)
{
    v256_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    v1 = *(v256_t *)&g_14615bb80;
    this->vt = ((struct class_1461d7390_vtbl *)((void *)&g_1461d7390));
    this->f0x68_64 = 128;
    this->f0x1470_64 = 128;
    *(v256_u *)(((char *)((void *)this)) + 0x3878) = v1;
    this->f0x3898_32 = 0x1ffff;
    this->f0x38a0_64 = (uint64_t)&g_1465fbee0;
    this->f0x38a8_64 = 128;
    this->f0x3cb0_64 = 128;
    this->f0x50b8_64 = 128;
    this->f0x64c0_64 = 128;
    this->f0x6cd0_64 = 127;
    this->f0x6cd8_32 = 0;
    this->f0x6ce4_32 = 1000;
    this->f0x6cc8_64 = 0xffffffff00000000;
    this->f0x6cf0_64 = 127;
    this->f0x6ce8_64 = 0xffffffff00000000;
    this->f0x6cf8_32 = 0;
    this->f0x6d04_32 = 1000;
    this->f0x6d10_64 = 127;
    this->f0x6d08_64 = 0xffffffff00000000;
    this->f0x6d18_32 = 0;
    this->f0x6d24_32 = 1000;
    this->f0x38ac_32 = 0;
    this->f0x3cb4_32 = 0;
    this->f0x50bc_32 = 0;
    this->f0x38a0_64 = (uint64_t)&g_1461ddad0;
    this->f0x6d28_64 = 35;
    this->f0x7078_64 = 32;
    return this;
}

void sub_1404ce510(struct s_1404ce510_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v4, v5, v7, v8;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    a1->f0x20_32 = a3;
    a1->f0x24_32 = a2;
    if (((a4 == 255) | (a2 == 0)) != 0) {
        v2 = 0;
    } else {
        v2 = a2;
        v3 = a4 < 2 ? (uint32_t)a4 : 2;
        sub_142429b70(((struct s_140001550_33 *)(a1->f0x0_64)), &local_3c, a2, v3);
        v4 = local_3c;
        a1->f0x85_8 = 1;
        if (v4 != 0) {
            v5 = v4;
            v6 = v3;
            goto L_b3;
        }
        a3 = (uint32_t)a3;
    }
    v7 = v1 < 2 ? (uint32_t)v1 : 2;
    sub_1406f9150(a1, &local_40, a3, v7);
    v8 = local_40;
    a1->f0x85_8 = 0;
    if (v8 != 0) {
        v5 = v8;
        v2 = v2;
        v6 = v7;
    L_b3:
        if ((uint8_t)sub_142429c60(a1, v5, v1, a4, v2) != 0) {
            a1->f0x84_8 = v6;
            sub_1406f91b0(a1, v5);
        }
    }
    if (a4 == 1) {
        a1->f0x24_32 = 0;
        if (a1->f0x85_8 == 1) {
            a1->f0x18_32 = 0xb65f9c9b;
            a1->f0x1c_8 = 2;
        }
    }
    return;
}

void sub_1404ce620(struct s_1404ce620_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1404ce620_32 *v3;
    void *v6;

    v1 = a1->f0xf0c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (v6 != NULL && a1->f0x13f8_64 != 0) {
        if (((uint32_t)a1->f0x1415_8 >> (a2 & 7)) & 1) {
            sub_140c6b450(((struct s_140c6b450_0 *)(a1)), ((struct s_1400016d0_33 *)(v6)), a2); return;
        }
    }
    return;
}

void *sub_1404ce6c0(uint32_t a1)
{
    struct s_1404ce6c0_32 *v1;
    uint64_t v2, v5, v7, v9, v11, v12, v14, v15, v16, v17, v18, v19;
    void *v3, *v6, *v8, *v10, *v13;
    uint16_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa283a0)));
    v1 = ((struct s_1404ce6c0_32 *)(*(ptr_u *)&g_149c60e30));
    v2 = v1->f0x18_64;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    v4 = *(uint32_u *)v1->f0x40_64;
    if (((uint8_t)v4 & 1) != 0) {
        v3 = (void *)v1->f0x10_64;
        if (v3 != NULL && *(uint32_u *)(((char *)(v3)) + 8) == a1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
            return v3;
        }
    }
    v5 = v2 << 32;
    if (v5 == 0x100000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 3) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v9 = v1->f0x28_64;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + (v9 << 1) + 8) == a1), 0)) {
                v3 = ((char *)(v8)) + (v9 << 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0x300000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 3;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 5) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v10 = (void *)v1->f0x10_64;
        if (v10 != NULL) {
            v11 = v1->f0x28_64;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v10)) + (v11 << 2) + 8) == a1), 0)) {
                v3 = ((char *)(v10)) + (v11 << 2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0x500000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 5;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 7) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v12 = v1->f0x28_64;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + v12 * 6 + 8) == a1), 0)) {
                v9 = v12 * 3;
                v3 = ((char *)(v8)) + (v9 << 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0x700000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((int8_t)v4 <= -1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 7;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 9) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 8) & 1) {
        v13 = (void *)v1->f0x10_64;
        if (v13 != NULL) {
            v3 = ((char *)(v13)) + (v1->f0x28_64 << 3);
            if (*(uint32_u *)(((char *)(v3)) + 8) == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0x900000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 9) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 9;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 11) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 10) & 1) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v14 = v1->f0x28_64;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + v14 * 10 + 8) == a1), 0)) {
                v9 = v14 * 5;
                v3 = ((char *)(v8)) + (v9 << 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0xb00000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 11) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 11;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 13) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 12) & 1) {
        v10 = (void *)v1->f0x10_64;
        if (v10 != NULL) {
            v15 = v1->f0x28_64;
            if (*(uint32_u *)(((char *)(v10)) + v15 * 12 + 8) == a1) {
                v11 = v15 * 3;
                v3 = ((char *)(v10)) + (v11 << 2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if (v5 == 0xd00000000) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 13) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 13;
            if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == a1) {
                v3 = ((char *)(v6)) + v7;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 15) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return v3;
    }
    if ((v4 >> 14) & 1) {
        v16 = v1->f0x10_64;
        if (v16 != 0) {
            v17 = v1->f0x28_64;
            v3 = (void *)(v16 + ((v17 << 4) - (v17 << 1)));
            if (*(uint32_u *)(((char *)(v3)) + 8) == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    if ((((int16_t)v4 > -1) | (v5 == 0xf00000000)) == 0) {
        v18 = v1->f0x10_64;
        if (v18 != 0) {
            v19 = v1->f0x28_64;
            v3 = (void *)(v18 + (v19 * 5 + v19 * 10));
            if (*(uint32_u *)(((char *)(v3)) + 8) == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return v3;
            }
        }
    }
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
    return v3;
}

uint64_t sub_1404cea20(struct s_1404cea20_0 *a1)
{
    struct class_146629a40 *v1, *v26, *v86, *v91;
    void *v2, *v25, *v39, *v48, *v57, *v70, *v73, *v76, *v85, *v96;
    uint8_t v3;
    uint64_t v4, v6, v7, v8, v9, v12, v13, v14, v18, v19, v20, v21, v24, v27, v28, v29, v32, v33, v34,
        v35, v38, v41, v42, v43, v44, v47, v50, v51, v52, v53, v56, v58, v59, v60, v63, v64, v65, v66,
        v69, v72, v75, v78, v79, v80, v81, v84, v97;
    struct s_1404cea20_32 *v5;
    bool v10, v15, v22, v30, v36, v45, v54, v61, v67, v82;
    uint32_t v11, v16, v23, v37, v46, v55, v68, v71, v74, v83, v89, v94, v95, v98;
    struct s_1404cea20_37 *v17;
    struct s_1404cea20_36 *v31;
    struct s_1404cea20_34 *v40;
    struct s_1404cea20_35 *v49;
    struct s_1404cea20_33 *v62;
    struct s_1404cea20_38 *v77;
    struct s_1404cea20_39 *v87;
    struct s_1404cea20_40 *v88;
    struct s_1404cea20_41 *v90;
    struct s_144dd9c90_0 *v92;
    struct s_1452cda60_0 *v93;
    struct s_1406c8b20_0 *v99;
    uint8_t local_30[8];

    v1 = (struct class_146629a40 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint8_t *)(((char *)(v2)) + 250);
    if (__builtin_expect(!!(v3 <= 14), 1)) {
        switch ((uint64_t)v3) {
        case 0: case 7:
            v4 = sub_1451a38f0(*(uint32_u *)(((char *)(v2)) + 156));
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v6 = v5->f0x20_64;
            if ((uint8_t)v4 == 0) {
                for (;;) {
                    if ((uint32_t)v6 == 0x1fffe) {
                        __trap("bp");
                    }
                    v7 = (uint32_t)v6;
                    v8 = (*(uint32_u *)(v5->f0x28_64 + (v7 << 2)) & 0x1ffff) | (v6 & 0xffffffff00000000);
                    v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                    v10 = v6 == v9;
                    v6 = v10 ? v6 : v9;
                    if (v10) {
                        v11 = v7;
                        goto L_b42;
                    }
                }
            }
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v6 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v12 = (uint32_t)v6;
                v13 = (*(uint32_u *)(v5->f0x28_64 + (v12 << 2)) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v13);
                v15 = v6 == v14;
                if (v6 != v14) {
                    v6 = v15 ? v6 : v14;
                } else {
                    v16 = v12;
                    break;
                }
            }
            break;
        case 1:
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v18 = v17->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 != v21) {
                    v18 = v22 ? v18 : v21;
                } else {
                    break;
                }
            }
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) {
                __trap("bp");
            }
            v26 = ((struct class_146629a40 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v26);
            }
            ((struct class_146629350 *)((struct class_146629350 *)v26))->ctor();
            goto L_b67;
        case 2:
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v27 = v5->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v27 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v7 = (uint32_t)v27;
                v28 = (*(uint32_u *)(v5->f0x28_64 + (v7 << 2)) & 0x1ffff) | (v27 & 0xffffffff00000000);
                v29 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, v28);
                v30 = v27 == v29;
                if (v27 == v29) {
                    v11 = v7;
                    goto L_b42;
                }
                v27 = v30 ? v27 : v29;
            }
            break;
        case 3:
            goto L_1404ceea3;
        case 4:
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v32 = v31->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v32 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v33 = (uint64_t)(uint32_t)v32 << 2;
                v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                v36 = v32 == v35;
                if (v32 != v35) {
                    v32 = v36 ? v32 : v35;
                } else {
                    break;
                }
            }
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 == NULL) {
                __trap("bp");
            }
            v26 = ((struct class_146629a40 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v26);
            }
            ((struct class_1466297f0 *)((struct class_1466297f0 *)v26))->ctor();
            goto L_b67;
        case 5: case 6:
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v41 = v40->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v41 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (v41 != v44) {
                    v41 = v45 ? v41 : v44;
                } else {
                    break;
                }
            }
            v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
            v47 = v40->f0x28_64 + v42;
            *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
            v48 = (void *)v40->f0x0_64;
            if (v48 == NULL) {
                __trap("bp");
            }
            v26 = ((struct class_146629a40 *)(((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41));
            if (v40->f0x18_64 != 0) {
                sub_14004c030(v40, v26);
            }
            ((struct class_146629100 *)((struct class_146629100 *)v26))->ctor();
            goto L_b67;
        case 8:
            v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v50 = v49->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v50 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v51 = (uint64_t)(uint32_t)v50 << 2;
                v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
                v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
                v54 = v50 == v53;
                if (v50 != v53) {
                    v50 = v54 ? v50 : v53;
                } else {
                    break;
                }
            }
            v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
            v56 = v49->f0x28_64 + v51;
            *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
            v57 = (void *)v49->f0x0_64;
            if (v57 == NULL) {
                __trap("bp");
            }
            v26 = ((struct class_146629a40 *)(((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50));
            if (v49->f0x18_64 != 0) {
                sub_14004c030(v49, v26);
            }
            ((struct class_146628a10 *)((struct class_146628a10 *)v26))->ctor();
            goto L_b67;
        case 9: case 10: case 11:
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v58 = v5->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v58 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v12 = (uint32_t)v58;
                v59 = (*(uint32_u *)(v5->f0x28_64 + (v12 << 2)) & 0x1ffff) | (v58 & 0xffffffff00000000);
                v60 = atomic_cas64((uint64_t)&v5->f0x20_64, v58, v59);
                v61 = v58 == v60;
                v58 = v61 ? v58 : v60;
                if (v61) {
                    v16 = v12;
                    break;
                }
            }
            break;
        case 12: case 13: case 14:
            v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
            v63 = v62->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v63 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v64 = (uint64_t)(uint32_t)v63 << 2;
                v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
                v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
                v67 = v63 == v66;
                if (v63 != v66) {
                    v63 = v67 ? v63 : v66;
                } else {
                    break;
                }
            }
            v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
            v69 = v62->f0x28_64 + v64;
            *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
            v70 = (void *)v62->f0x0_64;
            if (v70 == NULL) {
                __trap("bp");
            }
            v26 = ((struct class_146629a40 *)(((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63));
            if (v62->f0x18_64 != 0) {
                sub_14004c030(v62, v26);
            }
            ((struct class_1466295a0 *)((struct class_1466295a0 *)v26))->ctor();
            goto L_b67;
        default:
            __unreachable();
        }
        v71 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v72 = v5->f0x28_64 + (v12 << 2);
        *(uint32_u *)v72 = *(uint32_u *)v72 | v5->f0x30_32;
        v73 = (void *)v5->f0x0_64;
        if (v73 == NULL) {
            __trap("bp");
        }
        v26 = ((struct class_146629a40 *)(((char *)(v73)) + v5->f0x8_32 * v16));
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v26);
        }
        ((struct class_146628c60 *)((struct class_146628c60 *)v26))->ctor();
        goto L_b67;
    L_b42:
        v74 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v75 = v5->f0x28_64 + (v7 << 2);
        *(uint32_u *)v75 = *(uint32_u *)v75 | v5->f0x30_32;
        v76 = (void *)v5->f0x0_64;
        if (v76 == NULL) {
            __trap("bp");
        }
        v26 = ((struct class_146629a40 *)(((char *)(v76)) + v5->f0x8_32 * v11));
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v26);
        }
        ((struct class_146628eb0 *)((struct class_146628eb0 *)v26))->ctor();
        goto L_b67;
    }
L_1404ceea3:
    v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
    v78 = v77->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v78 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v79 = (uint64_t)(uint32_t)v78 << 2;
        v80 = (*(uint32_u *)(v77->f0x28_64 + v79) & 0x1ffff) | (v78 & 0xffffffff00000000);
        v81 = atomic_cas64((uint64_t)&v77->f0x20_64, v78, v80);
        v82 = v78 == v81;
        if (v78 != v81) {
            v78 = v82 ? v78 : v81;
        } else {
            break;
        }
    }
    v83 = atomic_add32((uint64_t)&v77->f0x10_32, 1);
    v84 = v77->f0x28_64 + v79;
    *(uint32_u *)v84 = *(uint32_u *)v84 | v77->f0x30_32;
    v85 = (void *)v77->f0x0_64;
    if (v85 == NULL) {
        __trap("bp");
    }
    v26 = ((struct class_146629a40 *)(((char *)(v85)) + v77->f0x8_32 * (uint32_t)v78));
    if (v77->f0x18_64 != 0) {
        sub_14004c030(v77, v26);
    }
    ((struct class_146629a40 *)(v26))->ctor();
L_b67:
    a1->f0x28_64 = (uint64_t)v26;
    ((struct class_146629a40 *)(v26))->sub_140def060(((struct s_1400016d0_33 *)(v2)));
    v86 = (struct class_146629a40 *)a1->f0x28_64;
    v87 = (struct s_1404cea20_39 *)sub_144dd9c90(((struct class_146629d10 *)(v86->vt->vf44__purecall(v86))), 0xcc927556);
    if (v87 != NULL) {
        v88 = (struct s_1404cea20_40 *)v87->f0x10_64;
        if (v88 != NULL) {
            if ((uint32_t)sub_144e66270(v88->f0x1c_32) != 0xe38fcf16) {
                v89 = atomic_or32((uint64_t)&a1->f0x18_32, 4096);
            }
        }
    }
    v90 = (struct s_1404cea20_41 *)sub_1409f0940(*(uint32_u *)(((char *)(v2)) + 156));
    if (v90->f0x0_32 != 0) {
        if ((uint8_t)sub_144ec33c0(((struct s_1400016d0_33 *)(v2))) != 0) {
            v91 = (struct class_146629a40 *)a1->f0x28_64;
            v92 = (struct s_144dd9c90_0 *)v91->vt->vf45__purecall(v91);
            v93 = (struct s_1452cda60_0 *)sub_144dd9c90(v92, 0x2c719ad);
            if (v93 != NULL) {
                sub_1452cda60(v93, v92, 1, 0);
            }
        }
    }
    v94 = v90->f0x10_32;
    if (v94 == 0 || v94 == 0xe38fcf16) {
        sub_140d27c20(local_30, ((struct class_146629a40 *)(a1->f0x28_64)));
        v95 = *(uint32_u *)local_30;
        v96 = ((char *)((void *)a1)) + 48;
        v97 = sub_144e66270(v95);
        sub_1451245a0(v96, 6, (uint32_t)v97);
        v98 = *(uint32_u *)&local_30[4];
        sub_1451245a0(v96, 7, v98);
        v90->f0x10_64 = ((uint64_t)v98 << 32) | (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v95, 7);
    }
    v1 = (struct class_146629a40 *)a1->f0x28_64;
    if (v90->f0x18_32 != 0) {
        v99 = (struct s_1406c8b20_0 *)v1->vt->vf45__purecall(v1);
        sub_14246f9e0(v99, v90->f0x18_32, 0, 0);
        v1 = (struct class_146629a40 *)a1->f0x28_64;
    }
    return (uint64_t)v1;
}

void sub_1404cf070(struct s_1404cf070_0 *a1, struct s_1404cf070_1 *a2, struct s_1404cf070_2 *a3, void *a4)
{
    float v1, v2, v23, v24, v25, v26, v28, v48, v52, v53, v54, v55, v74, v78, v79;
    uint32_t v3, v5, v7, v8, v10, v11, v12, v14, v27, v29, v30, v32, v34, v35, v37, v38, v39, v41, v58,
        v60, v61, v63, v64, v65, v66;
    struct s_1404cf070_32 *v4;
    void *v6, *v9, *v33, *v36, *v59, *v62;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v22, v40, v43, v44, v45, v46, v47, v49, v50, v51, v69,
        v70, v71, v72, v73, v75, v76, v77;
    uint64_t v15, v42, v67, v68;
    struct s_1404cf070_33 *v31;
    bool v56;
    struct s_1404cf070_34 *v57;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x4_f32;
    v2 = a1->f0x4_f32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = a2->f0x0_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = (void *)v4->f0x28_64;
            v7 = v4->f0x30_32;
            v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
            if ((~v8 & v7) == 0) {
                if ((v8 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v9 = (void *)v4->f0x0_64;
                    if (v9 != NULL) {
                        v10 = a1->f0x0_32;
                        if (v10 != 0x1ffff) {
                            v11 = v10 & 0x1ffff;
                            v12 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v11 << 2));
                            if ((~v12 & v7) == 0) {
                                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                                    v13 = *(uint128_t *)(((char *)(a4)) + 112);
                                    *(ptr_u *)&local_158[24] = a4;
                                    v14 = v4->f0x8_32;
                                    v15 = v5 * v14;
                                    *(uint64_u *)&local_158[16] = v11 * v14;
                                    local_98 = v13;
                                    sub_144dc3790(&local_98, local_158);
                                    local_a8 = *(uint128_t *)(((char *)(v9)) + v15 + 112);
                                    sub_144dc3790(&local_a8, &local_128);
                                    v16 = *(uint128_t *)local_158;
                                    v17 = v_fsub32x4(v16, local_128);
                                    local_b8 = *(uint128_t *)(((char *)(v9)) + *(uint64_u *)&local_158[16] + 112);
                                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                    sub_144dc3790(&local_b8, &local_138);
                                    v20 = v_fsub32x4(v16, local_138);
                                    a4 = *(ptr_u *)&local_158[24];
                                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                                    v24 = as_f32(rsqrtss(as_u32(v23)));
                                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                                    v26 = as_f32(rsqrtss(as_u32(v25)));
                                    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(v23 * f32_fma(f32_fma(-0.5f, v23 * (v24 * v24), 0.5f), v24, v24))))) goto L_b3;
                                    v27 = v3;
                                    goto L_b13;
                                }
                            }
                        }
                        v27 = v3;
                        goto L_b13;
                    }
                }
            }
        }
        goto L_b3;
    }
    if (v1 > v2) {
        v27 = a2->f0x0_32;
    L_b13:
        *(uint128_t *)local_158 = *(uint128_u *)&a2->f0x4_32;
        a2->f0x10_32 = a1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)a1;
        a1->f0x0_32 = v27;
        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_158;
        v1 = a2->f0x4_f32;
    }
L_b3:
    v28 = a3->f0x4_f32;
    if (__builtin_expect(!!(v28 != v1), 1)) {
        if (!(v28 > v1)) {
            return;
        }
        v29 = a3->f0x0_32;
    } else {
        v30 = a3->f0x0_32;
        if (v30 == 0x1ffff) {
            return;
        }
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v32 = v30 & 0x1ffff;
        v33 = (void *)v31->f0x28_64;
        v34 = v31->f0x30_32;
        v35 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2));
        if ((~v35 & v34) != 0) {
            return;
        }
        if ((v35 & 0x7fe0000) != (v30 & 0xfffe0000)) {
            return;
        }
        v36 = (void *)v31->f0x0_64;
        if (v36 == NULL) {
            return;
        }
        v37 = a2->f0x0_32;
        if (v37 == 0x1ffff) {
            v29 = v30;
        } else {
            v38 = v37 & 0x1ffff;
            v39 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v38 << 2));
            if ((~v39 & v34) != 0) {
                v29 = v30;
            } else if ((v39 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                v29 = v30;
            } else {
                v40 = *(uint128_t *)(((char *)(a4)) + 112);
                *(ptr_u *)&local_158[24] = a4;
                v41 = v31->f0x8_32;
                v42 = v32 * v41;
                *(uint64_u *)&local_158[16] = v38 * v41;
                local_c8 = v40;
                sub_144dc3790(&local_c8, local_158);
                local_d8 = *(uint128_t *)(((char *)(v36)) + v42 + 112);
                sub_144dc3790(&local_d8, &local_128);
                v43 = *(uint128_t *)local_158;
                v44 = v_fsub32x4(v43, local_128);
                local_e8 = *(uint128_t *)(((char *)(v36)) + *(uint64_u *)&local_158[16] + 112);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_138);
                v47 = v_fsub32x4(v43, local_138);
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = as_f32(rsqrtss(as_u32(v48)));
                v53 = as_f32(rsqrtss((uint32_t)v51));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)), 0, 32) & insert128(v51, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v51), 0.5f), v53, v53) * as_f32((uint32_t)v51)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(v48 * f32_fma(f32_fma(-0.5f, v48 * (v52 * v52), 0.5f), v52, v52))))) {
                    return;
                }
                v29 = v30;
                a4 = *(ptr_u *)&local_158[24];
            }
        }
    }
    *(uint128_t *)local_158 = *(uint128_u *)&a3->f0x4_32;
    a3->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a3 = *(uint128_u *)a2;
    a2->f0x0_32 = v29;
    v54 = a2->f0x4_f32;
    v55 = a1->f0x4_f32;
    *(uint128_u *)&a2->f0x4_32 = *(uint128_t *)local_158;
    v56 = !(v54 > v55);
    if (__builtin_expect(!!(v54 == v55), 0)) {
        if (v29 == 0x1ffff) {
            return;
        }
        v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v58 = v29 & 0x1ffff;
        v59 = (void *)v57->f0x28_64;
        v60 = v57->f0x30_32;
        v61 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v58 << 2));
        if ((~v61 & v60) != 0) {
            return;
        }
        if ((v61 & 0x7fe0000) != (v29 & 0xfffe0000)) {
            return;
        }
        v62 = (void *)v57->f0x0_64;
        if (v62 == NULL) {
            return;
        }
        v63 = a1->f0x0_32;
        if (v63 == 0x1ffff) goto L_1404cf11d;
        v64 = v63 & 0x1ffff;
        v65 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v64 << 2));
        if ((~v65 & v60) != 0) goto L_1404cf11d;
        if ((v65 & 0x7fe0000) != (v63 & 0xfffe0000)) goto L_1404cf11d;
        v66 = v57->f0x8_32;
        v67 = v58 * v66;
        v68 = v64 * v66;
        local_f8 = *(uint128_t *)(((char *)(a4)) + 112);
        sub_144dc3790(&local_f8, local_158);
        local_108 = *(uint128_t *)(((char *)(v62)) + v67 + 112);
        sub_144dc3790(&local_108, &local_128);
        v69 = *(uint128_t *)local_158;
        v70 = v_fsub32x4(v69, local_128);
        local_118 = *(uint128_t *)(((char *)(v62)) + v68 + 112);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        sub_144dc3790(&local_118, &local_138);
        v73 = v_fsub32x4(v69, local_138);
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
        v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32(rsqrtss(as_u32(v74)));
        v79 = as_f32(rsqrtss((uint32_t)v77));
        v56 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v77)), 0, 32) & insert128(v77, as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * as_f32((uint32_t)v77), 0.5f), v79, v79) * as_f32((uint32_t)v77)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(v74 * f32_fma(f32_fma(-0.5f, v74 * (v78 * v78), 0.5f), v78, v78))));
    }
    if (v56) {
        return;
    }
L_1404cf11d:
    a2->f0x10_32 = a1->f0x10_32;
    *(uint128_t *)local_158 = *(uint128_u *)&a2->f0x4_32;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a1->f0x0_32 = v29;
    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_158;
    return;
}

void sub_1404cf730(struct s_1404cf730_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    a1->f0x72c_32 = 0;
    a1->f0x324_32 = 0;
    v1 = a1->f0xb34_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 208;
        v3 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v3 + 2880) = 8;
            v3 = v3 + 208;
        } while (v2 != v3);
    }
    a1->f0xb34_32 = 0;
    a1->f0xaf64_32 = *(uint32_u *)&g_149f13f40;
    return;
}

void sub_1404cf790(struct s_1404cf790_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_1404cf790_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    v6 = (v5 << 3) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = ((struct s_14020bbd0_32 *)(((char *)(v4)) + v6));
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                v7->f0x8_64 = 0xbf800000;
                v7->f0x10_32 = 0xffffffff;
            }
            v7 = ((struct s_14020bbd0_32 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
