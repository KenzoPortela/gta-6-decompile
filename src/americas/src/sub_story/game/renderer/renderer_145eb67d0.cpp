#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cd9e0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/network/network_140324900.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0380.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/control/control_140d1d020.h"
#include "americas/src/sub_story/game/network/network_141ca31f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d957b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfdc0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb130.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/script/script_1429262c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5540.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/audio/audio_145378d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/network/network_1459bbe30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d120.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41c40.h"
#include "americas/src/sub_story/game/animation/animation_145a5a4d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4220.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01400.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"

void sub_145eb67d0(void)
{
    *(uint64_u *)&g_147663cb0 = 0;
    *(uint128_u *)&g_14ab42dd0 = 0;
    *(uint128_t *)&g_147663ca0 = 0;
    return;
}

void sub_145eb67f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147665d90 = 0x3f800000;
    v1 = 0;
    do {
        *(uint8_t *)(g_147665d94 + v1) = 0;
        *(uint64_u *)(g_147665d98 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665da0 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665da4 + v1) = 0;
        *(uint64_u *)(g_147665da8 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665da8 + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665db8 + v1) = 0;
        *(uint64_u *)(g_147665dbc + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665dc4 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665dc8 + v1) = 0;
        *(uint64_u *)(g_147665dcc + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665dcc + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665ddc + v1) = 0;
        *(uint64_u *)(g_147665de0 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665de8 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665dec + v1) = 0;
        *(uint64_u *)(g_147665df0 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665df0 + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665e00 + v1) = 0;
        *(uint64_u *)(g_147665e04 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665e0c + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665e10 + v1) = 0;
        *(uint64_u *)(g_147665e14 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665e14 + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665e24 + v1) = 0;
        *(uint64_u *)(g_147665e28 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665e30 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665e34 + v1) = 0;
        *(uint64_u *)(g_147665e38 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665e38 + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665e48 + v1) = 0;
        *(uint64_u *)(g_147665e4c + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665e54 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665e58 + v1) = 0;
        *(uint64_u *)(g_147665e5c + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665e5c + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665e6c + v1) = 0;
        *(uint64_u *)(g_147665e70 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665e78 + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665e7c + v1) = 0;
        *(uint64_u *)(g_147665e80 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665e80 + v1 + 8) = 0xdeadbeef;
        *(uint8_t *)(g_147665e90 + v1) = 0;
        *(uint64_u *)(g_147665e94 + v1) = 0xdeadbeef00000000;
        *(uint32_u *)(g_147665e9c + v1) = 0xdeadbeef;
        *(uint8_t *)(g_147665ea0 + v1) = 0;
        *(uint64_u *)(g_147665ea4 + v1) = 0xdeadbeef00000000;
        *(uint64_u *)(g_147665ea4 + v1 + 8) = 0xdeadbeef;
        *(uint32_u *)(g_147665eb4 + v1) = 0;
        v1 = v1 + 292;
    } while (v1 != 2336);
    *(uint64_u *)&g_1476666b4 = 0;
    *(uint64_u *)&g_1476666c0 = 127;
    *(uint64_u *)&g_1476666c8 = 127;
    return;
}

void sub_145eb6990(void)
{
    *(uint32_u *)&g_1476b3f90 = 0;
    *(uint128_u *)&g_1476b3f80 = 0;
    *(uint128_u *)&g_1476b3f98 = 0;
    *(uint128_u *)&g_1476b3fa4 = 0;
    *(uint128_u *)&g_1476b3fb8 = 0;
    *(uint32_u *)&g_1476b3fc8 = 0;
    *(uint128_u *)&g_1476b3fd8 = 0;
    *(uint128_u *)&g_1476b3fe4 = 0;
    *(uint128_u *)&g_1476b3ff8 = 0;
    *(uint32_u *)&g_1476b4008 = 0;
    *(uint128_u *)&g_1476b4018 = 0;
    *(uint128_u *)&g_1476b4024 = 0;
    *(uint128_u *)&g_1476b4038 = 0;
    *(uint32_u *)&g_1476b4048 = 0;
    *(uint32_u *)&g_1476b4078 = 0;
    *(uint128_u *)&g_1476b4068 = 0;
    *(uint128_u *)&g_1476b408c = 0;
    *(uint128_u *)&g_1476b4080 = 0;
    *(uint32_u *)&g_1476b40b0 = 0;
    *(uint128_u *)&g_1476b40a0 = 0;
    *(uint128_u *)&g_1476b40c0 = 0;
    *(uint128_u *)&g_1476b40cc = 0;
    *(uint128_u *)&g_1476b40e0 = 0;
    *(uint32_u *)&g_1476b40f0 = 0;
    *(uint128_u *)&g_1476b4100 = 0;
    *(uint128_u *)&g_1476b410c = 0;
    *(uint128_u *)&g_1476b4120 = 0;
    *(uint32_u *)&g_1476b4130 = 0;
    *(uint64_u *)&g_1476b4170 = 0;
    *(uint64_u *)&g_1476b417c = 0;
    *(uint64_u *)&g_1476b41b4 = 0;
    *(uint64_u *)&g_1476b41c0 = 0;
    *(uint128_u *)&g_1476b4150 = 0;
    *(uint128_u *)&g_1476b415c = 0;
    *(uint128_u *)&g_1476b41a0 = 0;
    *(uint128_u *)&g_1476b4194 = 0;
    *(uint64_u *)&g_1476b41f8 = 0;
    *(v256_u *)&g_1476b41d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476b4200 = 0x3f800000;
    *(uint32_u *)&g_1476b4208 = 0;
    *(uint64_u *)&g_1476b420c = 0x3f80000000000000;
    *(uint64_u *)&g_1476b4240 = 0;
    *(v256_u *)&g_1476b4220 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476b4260 = 0;
    *(uint128_u *)&g_1476b4250 = 0;
    *(ptr_u *)&g_1476b4248 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4280 = 0;
    *(uint128_u *)&g_1476b4270 = 0;
    *(ptr_u *)&g_1476b4268 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b42a0 = 0;
    *(uint128_u *)&g_1476b4290 = 0;
    *(ptr_u *)&g_1476b4288 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b42c0 = 0;
    *(uint128_u *)&g_1476b42b0 = 0;
    *(ptr_u *)&g_1476b42a8 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b42e0 = 0;
    *(uint128_u *)&g_1476b42d0 = 0;
    *(ptr_u *)&g_1476b42c8 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4300 = 0;
    *(uint128_u *)&g_1476b42f0 = 0;
    *(ptr_u *)&g_1476b42e8 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4320 = 0;
    *(uint128_u *)&g_1476b4310 = 0;
    *(ptr_u *)&g_1476b4308 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4340 = 0;
    *(uint128_u *)&g_1476b4330 = 0;
    *(ptr_u *)&g_1476b4328 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4360 = 0;
    *(uint128_u *)&g_1476b4350 = 0;
    *(ptr_u *)&g_1476b4348 = (void *)&g_146300e48;
    *(uint64_u *)&g_1476b4380 = 0;
    *(uint128_u *)&g_1476b4370 = 0;
    *(ptr_u *)&g_1476b4368 = (void *)&g_146300e48;
    *(uint32_u *)&g_1476b4214 = 2;
    return;
}

void sub_145eb6be0(void)
{
    *(uint16_u *)&g_14900343a = 0;
    *(uint64_u *)&g_149003440 = 0;
    *(uint32_u *)&g_149003435 = 0;
    *(uint64_u *)&g_14900342e = 0;
    *(uint8_t *)&g_149003448 = 255;
    *(uint64_u *)&g_149003450 = 0;
    *(uint64_u *)&g_149003490 = 0;
    *(uint32_u *)&g_149003498 = 0;
    *(v256_u *)&g_149003460 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149003480 = 0;
    *(uint64_u *)&g_1490034a8 = 25;
    *(uint64_u *)&g_149022dc4 = 25;
    *(uint32_u *)&g_14908f03c = 0;
    *(uint16_u *)&g_14908f044 = 0;
    *(uint8_t *)&g_14908f046 = 0;
    *(v256_u *)&g_14908efe0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14908f000 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14908f020 = 0;
    return;
}

void sub_145eb6c70(void)
{
    v256_t v1;

    *(uint64_u *)&g_148770150 = 0;
    memcpy(&g_148770204, ((void *)(&g_146202960)), 252);
    v1 = *(v256_u *)&g_146202a7c;
    *(v256_u *)&g_148770348 = *(v256_u *)&g_146202a5c;
    *(v256_u *)&g_148770368 = v1;
    *(uint32_u *)&g_14877038c = 0xffffffff;
    return;
}

struct class_14659e650 *sub_145eb6cd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd528));
}

struct class_14659e650 *sub_145eb6ce0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bd108));
}

struct class_14659e650 *sub_145eb6cf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bc620));
}

struct class_14659e650 *sub_145eb6d00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bc060));
}

struct class_14659e650 *sub_145eb6d10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468bbcf8));
}

uint128_t sub_145eb6d20(uint128_t a1, struct s_145eb6d20_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0x3f8000003f800000;
        a1 = 0;
    }
    return a1;
}

void sub_145eb6d50(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 8;
    }
    return;
}

struct class_14659e650 *sub_145eb6d60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba7ce0));
}

struct class_14659e650 *sub_145eb6d70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba678));
}

void *class_146202da0__vf5(struct class_146202da0 *self, void *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v10, *v11;
    uint128_t v2, v3, v7, v15, v16, v17, v18;
    int32_t v4;
    uint32_t v5, v12;
    uint64_t v6, v8, v9;
    struct s_145eb6d80_32 *v13;
    struct s_145eb6d80_33 *v14;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = (void *)a7;
    v2 = *(uint128_t *)(((char *)((void *)self)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 32);
    *(uint8_t *)v1 = 0;
    v4 = self->f0x250_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a6;
        return a2;
    }
    v5 = a5;
    v6 = (int64_t)v4 << 2;
    v7 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fsub32x4(v3, v2), v_shuffle32x4(a3, insert128(0x3f800000, as_u32(1.0f - a4), 0, 32), 0, 4, 2, 3), v2), 4, 5, 2, 3);
    v8 = 0;
    for (;;) {
        v9 = self->f0x200_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)self)) + v8 + 528) << 6);
        v10 = (void *)(v9 + 16);
        v11 = (void *)(v9 + 32);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, *(uint128_u *)v11) & v_fcmp_ole32x4(*(uint128_t *)v10, v7)) & 7) == 0), 0)) {
            if (*(uint8_t *)(v9 + 49) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_1476b9180, &local_70, *(uint32_u *)v9);
                v12 = local_70 & 0xfffffff;
                sub_144da2320(((uint64_t)(v12 != 0xfffffff ? v12 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_6c);
                if ((uint8_t)sub_144da2360(local_6c) == 0) goto L_b3;
            }
            v13 = ((struct s_145eb6d80_32 *)(*(ptr_u *)sub_144fb5500(((struct class_146306520 *)(&g_1476b9178)), *(uint32_u *)v9)));
            if (v13 != NULL) {
                v14 = (struct s_145eb6d80_33 *)v13->f0x10_64;
                if (v14 != NULL) {
                    *(uint8_t *)v1 = v14->f0x0_8 & 1;
                    v15 = *(uint128_t *)v10;
                    v16 = v_fsub32x4(*(uint128_t *)v11, v15);
                    v17 = rcpps(v16);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(v15, v7));
                    sub_144fb5540(((struct s_1402871a0_32 *)(v14)), a2, v18, 1.0f - as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)), v5 != 0);
                    return a2;
                }
            }
        }
    L_b3:
        v8 = v8 + 4;
        if (v6 == v8) break;
    }
    *(uint128_t *)a2 = *(uint128_t *)a6;
    return a2;
}

struct class_14659e650 *sub_145eb6f50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8a48));
}

void sub_145eb6f60(uint64_t a1, struct class_146202ad0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146202ad0_vtbl *)((void *)&g_146202ad0));
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 24) = v256(0, 0, 0, 0);
    }
    return;
}

int16_t sub_145eb6f90(void)
{
    return *(uint16_u *)&g_1476504fe;
}

int16_t sub_145eb6fa0(void)
{
    return *(uint16_u *)&g_149dd6f40;
}

int8_t sub_145eb6fb0(void)
{
    return *(uint8_t *)&g_147650500;
}

int16_t sub_145eb6fc0(void)
{
    return *(uint16_u *)&g_1476504fa;
}

int16_t sub_145eb6fd0(void)
{
    return *(uint16_u *)&g_1476504fc;
}

int16_t sub_145eb6fe0(void)
{
    return *(uint16_u *)&g_14909ebc0;
}

uint64_t sub_145eb6ff0(void *a1, struct s_145378d50_0 *a2)
{
    struct s_145eb6ff0_32 *v1;

    v1 = ((struct s_145207e20_32 *)(*(ptr_u *)a1));
    return sub_145378d50(a2, ((struct s_1400feec0_32 *)(v1->f0x150_64)), v1->f0x180_32);
}

uint64_t sub_145eb7010(void *a1, struct s_144e39ed0_1 *a2)
{
    return sub_144e39ed0(((struct s_144e39ed0_0 *)(*(uint64_u *)a1)), a2);
}

void class_1461ff660::vf4(uint8_t a2)
{
    this->f0x21b_8 = a2;
    return;
}

void sub_145eb7030(void)
{
    *(uint128_t *)&g_147658660 = 0;
    *(uint64_u *)&g_147658670 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_147658670)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147658680 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658680)) + 8) = 0;
    *(uint64_u *)&g_1476586a0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1476586a0)) + 8) = 0;
    *(uint64_u *)&g_1476586b0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1476586b0)) + 8) = 0;
    *(uint64_u *)&g_1476586c0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476586c0)) + 8) = 0x3f800000;
    *(uint64_u *)&g_1476586d0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1476586d0)) + 8) = 0;
    *(uint64_u *)&g_1476586e0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1476586e0)) + 8) = 0;
    *(uint64_u *)&g_1476586f0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1476586f0)) + 8) = 0;
    *(uint64_u *)&g_147658700 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658700)) + 8) = 0x3f800000;
    *(uint128_t *)&g_147658710 = 0;
    *(uint64_u *)&g_147658720 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_147658720)) + 8) = 0;
    *(uint64_u *)&g_147658730 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_147658730)) + 8) = 0;
    *(uint64_u *)&g_147658740 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658740)) + 8) = 0x3f800000;
    *(uint64_u *)&g_147658750 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658750)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_147658760 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658760)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_147658770 = 0;
    *(uint64_u *)&g_147658780 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658780)) + 8) = 0;
    *(uint64_u *)&g_1476587a0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476587a0)) + 8) = 0x3f8000003f800000;
    *(v256_u *)&g_1476587d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476587b0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476587f0 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_1476587f0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_147658800 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658800)) + 8) = 0;
    *(uint64_u *)&g_147658820 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_147658820)) + 8) = 0;
    *(uint64_u *)&g_147658830 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_147658830)) + 8) = 0;
    *(uint64_u *)&g_147658840 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658840)) + 8) = 0x3f800000;
    *(uint64_u *)&g_147658850 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658850)) + 8) = 0;
    *(uint64_u *)&g_147658860 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_147658860)) + 8) = 0;
    *(uint64_u *)&g_147658870 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_147658870)) + 8) = 0;
    *(uint64_u *)&g_147658880 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658880)) + 8) = 0x3f800000;
    *(uint128_t *)&g_147658890 = 0;
    *(uint64_u *)&g_1476588a0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1476588a0)) + 8) = 0;
    *(uint64_u *)&g_1476588b0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_1476588b0)) + 8) = 0;
    *(uint64_u *)&g_1476588c0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476588c0)) + 8) = 0x3f800000;
    *(uint64_u *)&g_1476588d0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1476588d0)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_1476588e0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1476588e0)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_1476588f0 = 0;
    *(uint64_u *)&g_147658900 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147658900)) + 8) = 0;
    *(uint64_u *)&g_147658920 = 0;
    *(uint64_u *)(((char *)((void *)&g_147658920)) + 8) = 0x3f8000003f800000;
    *(v256_u *)&g_147658940 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147658930 = v256(0, 0, 0, 0);
    return;
}

void sub_145eb7200(struct s_145eb7200_0 *a1)
{
    struct s_145eb7200_34 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140046740_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    a1->f0x0_32 = 0;
    a1->f0x4_32 = *(uint32_u *)(g_14765980c + ((uint64_t)(((v1->f0x12d8_8 & 6) == 0) ^ *(uint32_u *)&g_147659808) << 2));
    a1->f0x8_64 = 0;
    return;
}

void sub_145eb7280(uint8_t a1)
{
    *(uint8_t *)&g_147659fe0 = a1;
    return;
}

int32_t sub_145eb7290(struct s_145eb7290_0 *a1, struct s_145eb7290_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64 & 0xf97fffffff;
    v2 = a2->f0x18_64 & 0xf97fffffff;
    return v1 != v2 ? (uint32_t)(v1 < v2) : (uint32_t)(a1->f0x0_64 < a2->f0x0_64);
}

int32_t sub_145eb72c0(struct s_145eb72c0_0 *a1, struct s_145eb72c0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64 & 0xf87fffffff;
    v2 = a2->f0x18_64 & 0xf87fffffff;
    return v1 != v2 ? (uint32_t)(v1 < v2) : (uint32_t)(a1->f0x0_64 < a2->f0x0_64);
}

void sub_145eb72f0(void)
{
    uint32_t v1, v2, v5, v6;
    void *v3, *v12;
    uint64_t v4, v7, v11, v13;
    struct s_145eb72f0_32 *v8, *v10;
    struct s_145eb72f0_33 *v9;

    v1 = *(uint32_u *)&g_1476765e0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_1476765e4;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_1476765e8;
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_144d9c140(8, (uint64_t)v2 * 56);
        v3 = *(ptr_u *)&g_1476765e8;
        v6 = *(uint32_u *)&g_1476765e4;
        if (v6 == 0) {
            v5 = v2;
        } else {
            v7 = (uint64_t)v6 * 56;
            v8 = ((struct s_145cb4d60_32 *)(((char *)(v3)) + 24));
            v9 = (struct s_145eb72f0_33 *)(v4 + 24);
            v10 = v8;
            v11 = v7;
            do {
                v12 = ((char *)((void *)v9)) - 24;
                if ((uint64_t)v9 != 24) {
                    *(uint64_u *)(((char *)((void *)v9)) - 8) = *(uint64_u *)(((char *)((void *)v10)) - 8);
                    *(uint128_u *)v12 = *(uint128_u *)(((char *)((void *)v10)) - 24);
                    v9->f0x0_32 = 0x80000000;
                    sub_1450c0820(v9, v10);
                    v13 = v10->f0xa_64;
                    v9->f0x4_64 = v10->f0x4_64;
                    v9->f0xa_64 = v13;
                    v9->f0x18_32 = v10->f0x18_32;
                    v9->f0x1c_8 = v10->f0x1c_8;
                }
                v9 = ((struct s_145cb4d60_33 *)(((char *)((void *)v9)) + 56));
                v10 = ((struct s_145cb4d60_32 *)(((char *)((void *)v10)) + 56));
                v11 = v11 - 56;
            } while (v11 != 0);
            do {
                sub_144e3af50(v8);
                v8 = ((struct s_145cb4d60_32 *)(((char *)((void *)v8)) + 56));
                v7 = v7 - 56;
            } while (v7 != 0);
            v5 = v2;
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint64_u *)&g_1476765e8 = v4;
    *(uint32_u *)&g_1476765e0 = v5;
    return;
}

void sub_145eb7410(void)
{
    *(uint8_t *)&g_1476b8fe0 = *(uint8_t *)&g_1476b8fe0 | 0x42;
    return;
}

void sub_145eb7420(void *a1, void *a2, void *a3)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14765f608;
    *(uint32_u *)a2 = *(uint32_u *)&g_14765f60c;
    *(uint64_u *)a3 = *(uint64_u *)&g_14765f610;
    return;
}

void sub_145eb7440(uint32_t a1)
{
    void *v1, *v7;
    int32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    uint64_t v6, v12, v13, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_1476612a0;
    v2 = *(uint32_u *)&g_147661298;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = ((char *)(v1)) + v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 3) + 16;
                v14 = *(uint32_u *)v13;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11;
                if (v4 - v17 + (v4 < v17 ? v2 : 0) <= v3 - v17 + (v3 < v17 ? v2 : 0)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v18 = v10;
                    goto L_b5;
                }
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 144 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(((char *)(v7)) + v12);
            *(uint64_u *)(v20 + (v19 << 3) + 16) = *(uint64_u *)v13;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v12 = v5;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            *(uint64_u *)(((char *)(v7)) + (v24 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v23 << 3) + 16);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(((char *)(v1)) + (uint64_t)v4 * 144 + v5) = 128;
    *(uint32_u *)&g_14766129c = *(uint32_u *)&g_14766129c - 1;
    return;
}

void sub_145eb75d0(uint8_t a1, struct class_1463de7c0 *a2)
{
    *(ptr_u *)(g_147663ca0 + ((uint64_t)a1 << 3)) = a2;
    return;
}
