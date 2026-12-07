#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb390.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecf10.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/control/control_1406f6bc0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_14094e190.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/control/control_140bb8a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dc03b0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/animation/animation_1420bf3f0.h"
#include "americas/src/sub_story/game/animation/animation_1420bf680.h"
#include "americas/src/sub_story/game/audio/audio_142c2acf0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145201df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9920.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/network_1452d9a50.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452da4e0.h"
#include "americas/src/sub_story/game/peds/peds_1452da520.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/network/network_1452da620.h"
#include "americas/src/sub_story/game/network/network_1452da9c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c4c20.h"
#include "americas/src/sub_story/game/network/network_1456c4c90.h"

void sub_1404e8620(struct class_146342a00 *a1)
{
    struct s_1404e87e0_0 *v1;
    struct s_1452d9920_0 *v2;
    void *v3;
    uint128_t v4;
    uint64_t v5, v6, v7;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1->f0x286_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x284_8 != 1), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1404e87e0_0 *)sub_1404e88c0(((struct s_1402a1a50_0 *)(a1)), 0);
    }
    if (__builtin_expect(!!(a1->f0x285_8 != 1), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1452d9920_0 *)sub_1404e8800(a1);
    }
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        return;
    }
    v3 = (void *)a1->f0x2e0_64;
    VCALL(v3, 4)(v3);
    v4 = *(uint32_u *)&g_14abbef4c;
    if (v1 != NULL) {
        local_3c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            local_3c = 0;
        }
        if ((uint8_t)sub_1452d9960(*(uint32_u *)(a1->f0x10_64 + 156), 1, &local_3c) != 0) {
            v7 = 1;
        } else {
            local_40 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint64_u *)v5;
            }
            if (v6 == 0) {
                local_40 = 0;
            }
            v7 = (uint32_t)(uint8_t)sub_1452d9960(*(uint32_u *)(a1->f0x10_64 + 156), 6, &local_40) << 1;
        }
        sub_1404e87e0(v1, v7);
        sub_1452d9920(((struct s_14047fa70_0 *)(v1)), v4);
        sub_1452d9a50(((struct s_14047fa70_0 *)(v1)));
    }
    if (v2 != NULL) {
        sub_1452d9920(v2, v4);
        sub_1452d9a50(v2);
    }
    a1->f0x286_8 = 1;
    return;
}

void sub_1404e87e0(struct s_1404e87e0_0 *a1, uint32_t a2)
{
    a1->f0xbc_32 = a2;
    return;
}

uint64_t class_1463437d0::vf4(uint64_t a2, uint8_t a3, uint32_t a4)
{
    return sub_1404e8b90(this, 0, a3, a4);
}

void *sub_1404e8800(struct class_146342a00 *a1)
{
    struct s_1404e8800_32 *v1;
    void *v2;

    v1 = (struct s_1404e8800_32 *)sub_1404e8910(a1, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x780_64;
    }
    return v2;
}

void *sub_1404e8830(struct s_1404e8830_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    int32_t v2;
    struct s_1450a9db0_1 *v3;
    uint8_t local_e8[32];
    uint8_t local_c8[168];

    *(uint32_u *)local_c8 = 0;
    *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[136] = v256(0, 0, 0, 0);
    sub_142c326b0(((struct s_1404832b0_32 *)(a1->f0x8_64)), a2, local_c8);
    v1 = *(uint32_u *)local_c8;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        v3 = ((struct s_140003c30_33 *)(*(ptr_u *)(local_e8 + ((int64_t)v2 << 3) + 40)));
        if ((uint8_t)sub_1450a9db0(a1, v3) != 0) {
            return (void *)v3;
        }
        v4 = v2 + 1;
        v2 = v4;
    }
    return NULL;
}

void *sub_1404e88b0(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 8);
}

uint64_t sub_1404e88c0(struct s_1404e88c0_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(a1, 170)(a1);
    return sub_144f3a0f0(v1, (uint32_t)v2, a2);
}

void *sub_1404e8910(void *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    struct s_1404e8910_32 *v3;

    if (__builtin_expect(!!((uint32_t)a2 == -1), 0)) {
        a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 145))(a1);
    }
    v1 = *(uint32_u *)(((char *)(a1)) + ((int64_t)(int32_t)a2 << 2) + 832);
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)), 1)) {
            v2 = NULL;
        } else {
            v2 = (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return v2;
}

int8_t sub_1404e8990(struct s_1404e8990_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1408a62e0(a2);
    return v1;
}

uint128_t sub_1404e89c0(struct s_1404e89c0_0 *a1)
{
    uint128_t v1, v2;
    float v3;

    ((int8_t (*)(FD_ANYARGS))sub_1404e8a10)(a1->f0x68_64, a1->f0xc4_32,   &v1);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v1) > 0.0f)), 1)) {
        v2 = 0x3f800000;
    } else {
        v3 = a1->f0x38_f32 / as_f32((uint32_t)v1);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

int8_t sub_1404e8a10(struct s_1404e8a10_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1450aae20(a2);
    return v1;
}

int32_t sub_1404e8a40(struct s_1404eb840_0 *a1)
{
    return sub_1404eb840(a1);
}

void sub_1404e8a50(struct s_1404e8a50_0 *a1, struct s_1404e8b10_1 *a2)
{
    uint64_t v1, v3;
    struct s_1404eb0f0_3 *v2;

    v1 = ((uint64_t)(sub_144f3a220(a1->f0x0_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1404eb0f0_3 *)sub_1404e8ac0(a1->f0x4_32);
    v3 = ((uint64_t)(sub_1404eb0f0(((struct s_1404eb0f0_0 *)(a2)), ((void *)(a1->f0x20_64)), v1, v2)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        a1->f0x48_64 = (uint64_t)a2;
        a1->f0x50_64 = v3;
        a1->f0x40_32 = 0;
        a1->f0xc4_32 = 0;
        return;
    }
    sub_1404e8b10(a1, a2); return;
}

void *sub_1404e8ac0(uint32_t a1)
{
    struct s_1404e8ac0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_1404e8b10(struct s_1404e8b10_0 *a1, struct s_1404e8b10_1 *a2)
{
    struct s_1404e8b10_32 *v1;

    if (a2 == NULL) {
        return;
    }
    a1->f0xc0_64 = 0x100000000;
    v1 = (struct s_1404e8b10_32 *)a1->f0x8_64;
    sub_1404ea030(a1, sub_1450a9ee0(((void *)(v1->f0x20_64)), v1->f0x28_16, a2->f0x8_32), a2, 1);
    memset(((char *)((void *)a1)) + 144, 0, (int64_t)(int32_t)a1->f0xb8_32 << 2); return;
}

uint64_t sub_1404e8b90(struct class_1463437d0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    void *r13;
    struct s_1404e8b90_32 *v1;
    int64_t v2, v3, v12, v13, v17, v26, v37, v38, v42, v43;
    uint32_t v4, v8, v9, v11, v14, v16, v18, v19, v22, v39;
    struct s_140d277b0_0 *v5;
    struct s_1404e8b90_33 *v6;
    void *v7, *v15, *v21, *v31;
    struct s_1404e8b90_34 *v10;
    struct s_1404e8b90_37 *v20;
    struct s_1404e8b90_35 *v23;
    bool v24;
    uint8_t v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v40, v41;
    struct s_1404e8b90_36 *v44;
    uint32_t local_5c;
    uint8_t local_58[16];

    ((struct class_1463438f0 *)((struct class_1463438f0 *)a1))->vf4(a2, a3, a4);
    v1 = (struct s_1404e8b90_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        v2 = sub_14526f780(v1->f0x9c_32);
    } else {
        v2 = ((uint64_t)(sub_1452da260(v1)));
    }
    v3 = sub_1404e9a10(a1);
    a1->f0x90_32 = a1->f0x8c_32;
    a1->f0x8c_32 = (uint32_t)sub_1404e9720(a1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), (uint8_t)v3);
    if (__builtin_expect(!!(a1->f0xb0_8 == 1), 0)) {
        v4 = *(uint32_u *)(a1->f0x8_64 + 156);
        if (sub_144dd79f0(v4) == 0) {
            a1->vt->vf5(a1);
        } else {
            v5 = (struct s_140d277b0_0 *)sub_140d49190(v4, 0);
            if (v5 == NULL) {
                a1->vt->vf5(a1);
            } else if ((uint8_t)sub_1404ec520(v5, 0) == 0) {
                a1->vt->vf5(a1);
            }
        }
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf13)(a1)   == 0) {
            a1->vt->vf14(a1, 1);
        }
    }
    a1->f0xa8_32 = 0;
    v6 = (struct s_1404e8b90_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = v6->f0x880_32;
        if (v8 == 0) {
            v9 = v8;
        } else {
            v9 = v6->f0x790_32;
        }
        a1->f0xa8_32 = v9;
        v10 = (struct s_1404e8b90_34 *)sub_144f3a100(v6, 0, 0);
        if (v10 == NULL) {
            v7 = NULL;
        } else {
            v7 = (void *)v10->f0x28_64;
        }
    }
    if ((uint8_t)sub_1452da620(((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0) {
        v11 = a1->f0x88_32;
        v12 = __clobbered_rdx;
        v13 = __clobbered_r8;
    } else if (v7 == NULL) {
        v11 = 0;
        v12 = __clobbered_rdx;
        v13 = __clobbered_r8;
    } else if (*(uint32_u *)(((char *)(v7)) + 4) == 1) {
        v14 = *(uint32_u *)&g_149fefaf8;
        local_5c = 0x35861dd;
        if (v14 == 0) {
            v11 = 0;
            v12 = __clobbered_rdx;
            v13 = __clobbered_r8;
        } else {
            v15 = *(ptr_u *)&g_149fefb00;
            v16 = v14 - 1;
            v12 = v16 & 0x35861dd;
            for (;;) {
                v17 = v12 << 3;
                v18 = *(uint32_u *)(((char *)(v15)) + v17);
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    v11 = 0;
                    v13 = v18;
                    break;
                }
                if (v18 != 0x35861dd) goto continue_1404e8e68;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                v19 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v19 < 0 || !((*(uint32_u *)(((char *)(v7)) + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1)) {
                    v11 = 0;
                    v12 = __clobbered_rdx;
                    v13 = __clobbered_r8;
                    break;
                }
                v11 = a1->f0x88_32;
                v12 = __clobbered_rdx;
                v13 = __clobbered_r8;
                break;
            continue_1404e8e68:
                v12 = (uint32_t)((v17 + 8) >> 3) & v16;
            }
        }
    } else {
        v11 = 0;
        v12 = __clobbered_rdx;
        v13 = __clobbered_r8;
    }
    a1->f0x94_32 = v11;
    if (a1->f0xad_8 == 1) {
        v20 = (struct s_1404e8b90_37 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v20 != NULL) {
            v21 = (void *)v20->f0x1eb0_64;
            if (v21 != NULL) {
                v22 = *(uint32_u *)&g_147c24d40 + 4;
                v12 = v22 >> 5;
                if ((*(uint32_u *)(((char *)(v21)) + (v12 << 2) + 152) >> (v22 & 0x1f)) & 1) {
                    a1->f0xad_8 = 0;
                }
            }
        }
    }
    sub_1404e9ce0(a1, v12, v13, __noarg);
    v23 = (struct s_1404e8b90_35 *)sub_1450aa6c0(a1->f0x10_32);
    v24 = v23 == NULL;
    if (v24) {
        v25 = 0;
    } else if ((int32_t)sub_1452da2d0(((struct s_1400b3550_1 *)(v23)), 0xffffffff) < 1) {
        v26 = sub_1450aa9b0(((struct s_1400b3550_1 *)(v23)));
        v25 = (uint8_t)v26 ^ 1;
    } else {
        v25 = 0;
    }
    if (__builtin_expect(!!(v7 == NULL || *(uint32_u *)(((char *)(v7)) + 4) != 9), 0)) {
        if (((v2 != 0) & v25) != 0) goto L_1404e8ce4;
    } else if (v2 != 0) goto L_1404e8ce4;
    if (__builtin_expect(!!(a1->f0x33_8 == 1), 0)) {
        a1->f0x2f_8 = 1;
        sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
        sub_1404e9020(((struct class_1463438f0 *)(a1)), 0);
        a1->f0x33_8 = 0;
        v27 = 0;
        goto L_b33;
    }
    v27 = 0;
    goto L_b31;
L_1404e8ce4:
    if (__builtin_expect(!!(v24), 0)) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
    } else {
        r13 = (void *)v23->f0x28_64;
        v30 = (uint8_t)sub_1450e1330(r13, 133);
        v29 = (uint8_t)sub_1450e1330(r13, 134);
        v28 = (uint8_t)sub_1450e1330(r13, 1);
    }
    v31 = (void *)(v2 + 6016);
    if ((uint8_t)sub_1404e9070(((struct s_1404c2bb0_0 *)(v31))) == 0) {
        v32 = a1->f0x2f_8;
        v33 = (uint8_t)a2 == 0 ? 0 : (uint32_t)v32;
        v34 = v32;
        a1->f0x2f_8 = v33;
        v35 = v34;
        v36 = 0;
        v37 = __clobbered_rdx;
        v27 = (v28 ^ 1) & v33;
    } else {
        v36 = 1;
        v38 = sub_1404e9140(((struct s_1404c2bb0_0 *)(v31)), 1);
        v35 = a1->f0x2f_8;
        if (!((uint8_t)v38 != 0)) {
            v33 = (uint8_t)a2 != 0 ? (uint32_t)v35 : 0;
            v40 = v35;
            a1->f0x2f_8 = v33;
            v35 = v40;
            v36 = 0;
            v37 = __clobbered_rdx;
            v27 = (v28 ^ 1) & v33;
        } else {
            v39 = (uint8_t)a2 != 0 ? (uint32_t)v35 : (uint32_t)(a1->f0xae_8 ^ 1);
            a1->f0x2f_8 = v39;
            v37 = v35;
            v27 = v28 | (uint8_t)v39;
            v33 = v39;
        }
    }
    if (__builtin_expect(!!(v35 != 0), 1)) {
        v41 = v25;
    } else {
        v41 = (v25 | v33) & 1;
    }
    if (__builtin_expect(!!(v41 != 0), 1)) {
        v42 = (v37 & 0xffffffffffffff00) | 1;
        sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
        if ((v29 | v30) != 1) goto L_b33;
        sub_1404e9020(((struct class_1463438f0 *)(a1)), v42);
        goto L_b33;
    }
    if (v36 == 0) {
    L_b31:
        a1->f0x2f_8 = 0;
        sub_1404e9040(((struct class_1463438f0 *)(a1)), 0);
        v43 = 0;
        sub_1404e9020(((struct class_1463438f0 *)(a1)), v43);
    }
L_b33:
    sub_1404e90c0(((struct class_1463438f0 *)(a1)));
    v44 = (struct s_1404e8b90_36 *)a1->vt->vf15(a1);
    if ((uint8_t)a2 == 0) {
        v44 = (struct s_1404e8b90_36 *)sub_144fa1860(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v44 != NULL) {
            v44->f0xe68_64 = (v44->f0xe68_64 & 0xffffffffffffefff) | (((uint32_t)v27 & 1) << 12);
        }
    }
    return (uint64_t)v44;
}

void sub_1404e9020(struct class_1463438f0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x2c_8 = a2;
    return;
}

void sub_1404e9040(struct class_1463438f0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        if (a1->f0x2d_8 != 0) {
            a1->f0x50_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x2d_8 = a2;
    return;
}

int32_t sub_1404e9070(struct s_1404e9070_0 *a1)
{
    uint64_t rbx;
    struct s_1404e9070_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1404e9070_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (v1->f0x10_8 ^ 1);
    }
    if ((uint8_t)sub_1452da4e0(a1) != 0) {
        v3 = (void *)a1->f0x10_64;
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3, v1);
    }
    return v2;
}

void sub_1404e90c0(struct class_1463438f0 *a1)
{
    struct s_1404e90c0_32 *v1;
    void *v2;

    v1 = (struct s_1404e90c0_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 40) + 16) + 857) & 1) == 0) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2);
    }
    if ((int8_t)v1->f0x11c9_8 >= 0 && a1->f0x2c_8 == 0) {
        if ((uint8_t)sub_141241b20(((struct s_1400016d0_33 *)(a1->f0x8_64)), 2) == 0) {
            sub_1404e9020(a1, 1); return;
        }
    }
    return;
}

int32_t sub_1404e9140(struct s_1404e9140_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t rax;
    struct s_1404e9140_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;
    struct s_1404e99a0_0 *v8;

    if ((a1->f0x68_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1404e9140_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x10_8;
    v3 = (void *)a1->f0x10_64;
    v4 = (uint32_t)((rax & 0xffffffffffffff00) | v2);
    v5 = (v4 & 0xffffffffffffff00) | (v2 ^ 1);
    if (v3 == NULL || v2 == 0) {
        return v5;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, v1)   == 0) {
        return 0;
    }
    v5 = (v4 & 0xffffffffffffff00) | 1;
    if (a2 == 0 || (a1->f0x68_8 & 8) != 0) {
        return v5;
    }
    if ((uint8_t)sub_1450903f0(a1->f0x38_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e9200(a1->f0x34_32) != 0) {
        return 0;
    }
    if ((a1->f0x69_8 & 4) == 0) {
        return v5;
    }
    v6 = a1->f0x50_32;
    v7 = *(uint32_u *)&g_14abbef40;
    if (v6 == v7) {
        return v5;
    }
    if ((uint8_t)sub_144f98300(v6, v7) != 0) {
        return v5;
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x28_64 + 8)));
    if (v8 == NULL) {
        return v5;
    }
    v5 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1404e9990(v8) == 2);
    return v5;
}

int32_t sub_1404e9200(uint32_t a1)
{
    uint64_t rax;

    if (a1 != 0) {
        return sub_144db7770(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t class_1461fa540::vf18(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 18)(v1, a2->f0x18_64);
}

int8_t class_1461fa450::vf18(struct s_1404e9260_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc66ad4e6);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if ((uint8_t)sub_1404e92d0(this, 0, a2) == 0) {
            rsi = 0;
            return v1 & (uint8_t)rsi;
        }
        if (__builtin_expect(!!(a2->f0x12_8 != 0), 0)) {
            rsi = 0;
        } else {
            v2 = a2->f0x80_32;
            if (v2 == 0) {
                rsi = 1;
            } else {
                rsi = (uint32_t)sub_144db7780(v2, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    return v1 & (uint8_t)rsi;
}

int8_t sub_1404e92d0(struct class_1461fa450 *a1, uint32_t a2, struct s_1404e92f0_2 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_1452da520(a1, a2, a3) != -1;
    return v1;
}

float sub_1404e92f0(float a1, void *a2, struct s_1404e92f0_2 *a3)
{
    uint32_t v1, v2, v4;
    uint128_t v3, v6;
    float v5;

    v1 = a3->f0x7c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xbf800000;
    } else if (a3->f0x12_8 != 0) {
        v2 = 0;
    } else {
        v3 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v1);
        v4 = a3->f0x88_32;
        if (v4 != -1 && a3->f0x90_8 == 1) {
            v3 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)v4 << 3)) + 12), as_f32((uint32_t)v3)));
        }
        v5 = a3->f0x8c_f32;
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 != 1.0f), (uint128_t)as_u32(v5 * (as_f32((uint32_t)v3) * a1) / a1), v3);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v6), a1));
    }
    return as_f32(v2);
}

uint32_t class_1463438f0::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v6, v7;
    struct s_14004d4a0_0 *v4;
    struct s_1404e9390_33 *v5;
    struct s_1450aa8f0_0 *v8;

    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
        this->f0x35_8 = 0;
        sub_14004d4a0(v4, 0x3313c98d0, ((char *)((void *)this)) + 53);
        this->f0x34_8 = 0;
        sub_14004d4a0(v4, 0x3785f3aa5, ((char *)((void *)this)) + 52);
        v3 = *(uint32_u *)(this->f0x8_64 + 156);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    v5 = (struct s_1404e9390_33 *)sub_1451cada0(v3);
    if (v5 != NULL) {
        v6 = sub_1452da600(v5, 1);
        v7 = sub_1452da600(v5, 0);
        if (__builtin_expect(!!((uint8_t)v6 != 0 && (uint8_t)v7 != 0), 0)) {
            this->f0x34_16 = 257;
        }
        if (__builtin_expect(!!((uint8_t)sub_1404e94b0(this, 0, a3, a4) != 0 && this->f0x2e_8 == 1), 0)) {
            v5->f0x1888_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_1404e9590(((struct s_1404e9590_0 *)(v5)));
    }
    if (__builtin_expect(!!(this->f0x29_8 == 1), 0)) {
        v8 = (struct s_1450aa8f0_0 *)sub_1450aa6c0(this->f0x10_32);
        if (v8 == NULL) {
            this->vt->vf14(this, 0);
        } else if ((uint8_t)sub_1450aa7c0(v8, 0xffffffff) == 0) {
            this->vt->vf14(this, 0);
        }
    }
    v9 = *(uint32_u *)&g_14abbef40 - this->f0x44_32;
    if (v9 >= 5000) {
        this->f0x38_32 = 0;
    }
    return v9;
}

int8_t sub_1404e94b0(struct class_1463438f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1404e94b0_32 *v1;
    uint32_t v2, v5;
    struct s_1404e94b0_33 *v3;
    uint64_t v4;
    struct s_1404e94b0_34 *v6;
    void *v7;
    uint8_t v8;

    v1 = (struct s_1404e94b0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404e94b0_33 *)sub_1404e9550(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(v1, v3, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
            v4 = sub_143627eb0(v3->f0x9c_32, 0);
            return (uint8_t)v4 ^ 1;
        }
        v5 = *(uint32_u *)(a1->f0x8_64 + 156);
    } else {
        v5 = v2;
    }
    v6 = (struct s_1404e94b0_34 *)sub_144da6540(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)v6->f0x10b0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = 1;
    if (*(uint8_t *)(((char *)(v7)) + 5616) != 0 || *(uint8_t *)(((char *)(v7)) + 5618) != 0) {
        return v8;
    }
    if (*(uint8_t *)(((char *)(v7)) + 5619) != 0) {
        return v8;
    }
    return 0;
}

void *sub_1404e9550(uint32_t a1)
{
    struct s_1404e9550_32 *v1;
    struct s_1404e9550_33 *v2;
    struct s_1404e9550_34 *v3;

    v1 = (struct s_1404e9550_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1404e9550_33 *)v1->f0x10b0_64;
        if (v2 != NULL) {
            v3 = (struct s_1404e9550_34 *)v2->f0x4e0_64;
            if (v3 != NULL) {
                return v3->f0x30_8 == 3 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}

void sub_1404e9590(struct s_1404e9590_0 *a1)
{
    void *v1;
    struct s_1404e9590_32 *v2;
    struct s_1404e9590_33 *v3;
    struct s_145224ba0_1 *v4;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1404e9590_32 *)sub_144da6540(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1404e9590_33 *)v2->f0x10c8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8) != 0) {
                if (a1->f0x1879_8 == 1) {
                    if (a1->f0x187c_32 + 225 < *(uint32_u *)&g_14a943768) {
                        a1->f0x1879_8 = 0;
                        a1->f0x48_8 = a1->f0x48_8 | 0x80;
                        a1->f0x187c_32 = 0;
                    }
                }
                if ((a1->f0x49_8 & 1) != 0) {
                    v4 = (struct s_145224ba0_1 *)sub_144de7c70(v3->f0xfc0_32);
                    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                    *(uint32_u *)&local_428[144] = 0x58d4c8cc;
                    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v4, 0);
                    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 148, ((struct s_14048acc0_3 *)(local_428)), 1);
                    sub_1452a2530(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 6272, ((struct s_1401013c0_1 *)(local_288)), 1);
                    a1->f0x187c_32 = *(uint32_u *)&g_14a943768;
                    a1->f0x1879_8 = 1;
                    sub_1452a2430(local_100);
                    sub_1452a2430(local_2a0);
                }
                return;
            }
        }
    }
    a1->f0x1879_8 = 0;
    a1->f0x187c_32 = 0;
    sub_1404e96f0(a1); return;
}

void sub_1404e96f0(struct s_1404e96f0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x1880_32 > -1), 0)) {
        sub_14541a710(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((char *)((void *)a1)) + 6272, 0); return;
    }
    return;
}

int32_t sub_1404e9720(struct class_1463437d0 *a1, struct s_1404e9720_1 *a2, uint8_t a3)
{
    struct s_140140130_0 *v1;
    uint32_t v2, v3, v4, v9, v12, v13, v15;
    uint64_t v5, v8, v10;
    bool v6;
    struct s_14004d4a0_0 *v7;
    struct s_1404e9720_32 *v11;
    struct s_1404e9720_33 *v14;
    uint128_t v16;
    uint16_t v17;
    struct s_1404e9720_34 *v18;
    struct s_1404e9720_35 *v19;
    uint8_t local_39;

    a1->f0xaf_8 = 0;
    a1->f0x84_32 = 0;
    v1 = (struct s_140140130_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140140130(v1, 0x50e5658, ((char *)((void *)a1)) + 132);
        v3 = a1->f0x84_32;
        if (__builtin_expect(!!(v3 - 1 > 1), 0)) {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                return v3;
            }
        } else {
            if (__builtin_expect(!!(a1->f0xb1_8 == 1), 0)) {
                a1->f0xb1_8 = 0;
                v4 = *(uint32_u *)&g_14abbef40;
                a1->f0x78_32 = v4;
                a1->f0x7c_32 = v4;
            }
            v5 = sub_1404e9990(((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v6 = (uint32_t)v5 == 2;
            a1->f0xaf_8 = v6;
            v7 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
            if (v7 != NULL) {
                local_39 = 0;
                v8 = sub_14004d4a0(v7, 0x6d6a0d2d, &local_39);
                a1->f0xaf_8 = a1->f0xaf_8 | (uint8_t)((uint8_t)v8 != 0 ? (uint32_t)local_39 : 0);
            }
            v9 = a2->f0x9c_32;
            v10 = sub_14526f770(v9);
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = (struct s_1404e9720_32 *)sub_145451d80(((void *)(v10)));
                if (v11 != NULL) {
                    v12 = v11->f0x38_32;
                    if (__builtin_expect(!!((v12 >> 18) & 1), 1)) {
                        a1->f0xaf_8 = v6;
                        return 1;
                    }
                    v13 = v11->f0x3c_32;
                    if (__builtin_expect(!!((v13 >> 10) & 1), 0)) {
                        a1->f0xaf_8 = 0;
                        return 2;
                    }
                    if (__builtin_expect(!!(a1->f0x29_8 == 0 && a1->f0xac_8 == 0 && (a1->f0xad_8 & 1) == 0 && a3 == 0 && ((v12 >> 19) & 1 || ((v13 >> 18) & 1 && a1->f0x84_32 == 2))), 1)) {
                        a1->f0xaf_8 = 1;
                        return 2;
                    }
                }
            }
            v14 = (struct s_1404e9720_33 *)sub_1404eb420(v9, a1->f0x84_32, (uint32_t)v5);
            v15 = v14->f0x0_32;
            v16 = v14->f0x4_32;
            v17 = a2->f0xf8_16;
            if (__builtin_expect(!!(v6), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1404ea770(v15, v16, v17, a1->f0x7c_32) == 0 && a1->f0x29_8 == 0 && a1->f0xac_8 == 0 && (a1->f0xad_8 & 1) == 0 && a3 == 0), 1)) {
                    v18 = (struct s_1404e9720_34 *)a1->f0x60_64;
                    if (v18 == NULL) {
                        return 2;
                    }
                    v19 = (struct s_1404e9720_35 *)sub_144f200a0(v18->f0x28_32);
                    if (v19 == NULL) {
                        return 2;
                    }
                    if ((uint8_t)sub_145264770(v19->f0x9c_32, 3) != 0) {
                        return 2;
                    }
                }
                a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
                return 1;
            }
            if ((uint8_t)sub_1404ea770(v15, v16, v17, a1->f0x78_32) == 0 || a1->f0x29_8 != 0 || a1->f0xac_8 != 0 || (a1->f0xad_8 & 1) != 0 || a3 != 0) {
                return 1;
            }
            a1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
        }
        v2 = 2;
    }
    return v2;
}

int32_t sub_1404e9990(struct s_1404e99a0_0 *a1)
{
    return sub_1404e99a0(a1, 0x14f67d9b);
}

int32_t sub_1404e99a0(struct s_1404e99a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0;
    if ((uint8_t)sub_140bb8a50(a1, a2, &local_c) != 0) {
        v1 = local_c;
        if (__builtin_expect(!!(v1 == 0x12067e90), 0)) {
            return 2;
        }
        if (v1 == 0x4d5fa44b) {
            return 1;
        }
    }
    if (a1 == NULL) {
        return 2;
    }
    if ((uint8_t)sub_145451d40(a1->f0x9c_32, 82) != 0) {
        return 1;
    }
    return 2;
}

int32_t sub_1404e9a10(struct class_1463437d0 *a1)
{
    uint64_t rsi;
    struct s_1404e9a10_32 *v1;
    uint64_t v2, v13;
    uint32_t v3, v9, v12, v15, v16, v18, v20, v21, v22;
    struct s_1404e9a10_33 *v4;
    struct s_1404e9a10_34 *v5;
    int32_t v6, v8, v10;
    struct s_1404e9a10_35 *v7;
    struct s_1404e9a10_36 *v11;
    struct s_1404e9a10_37 *v14;
    struct s_144ffa120_0 *v17;
    struct s_1404e9a10_38 *v19;
    struct s_1404e9a10_39 *v23;
    struct s_1404e9a10_43 *v24;
    uint8_t local_a8[112];

    v1 = (struct s_1404e9a10_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aa7c0(v1, 0xffffffff) == 0) {
        return 0;
    }
    v2 = sub_1401eadd0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1404e9a10_33 *)a1->f0x8_64;
    v5 = (struct s_1404e9a10_34 *)sub_144da10f0(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1404e9a10_35 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 338);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0x370_8;
        }
    }
    if ((v1->f0x11cb_8 & 2) == 0) {
        v8 = 0;
    } else {
        v9 = v1->f0x338_32;
        v8 = *(uint32_u *)((v9 < v1->f0x330_16 ? (uint64_t)v9 * 20 + v1->f0x328_64 : 0) + 12);
    }
    v10 = v8 - v6;
    if (v8 <= v6) {
        return v3;
    }
    if ((float)(int32_t)v1->f0x11a0_32 * 0.5f > (float)v10) {
        v11 = (struct s_1404e9a10_36 *)a1->f0x60_64;
        if (v11 != NULL) {
            v12 = v11->f0x28_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
                            sub_1410975e0(((struct class_1464029b0 *)(local_a8)), v11);
                            if (__builtin_expect(!!((uint8_t)sub_144ffa510(v4, ((struct class_1464029b0 *)(local_a8))) == 0), 1)) {
                                v17 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(a1->f0x8_64 + 156));
                                if (v17 != NULL) {
                                    v18 = *(uint32_u *)(a1->f0x60_64 + 40);
                                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                                    v20 = v18 & 0x1ffff;
                                    v21 = v19->f0x30_32;
                                    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                                    v23 = (struct s_1404e9a10_39 *)sub_144ffa120(v17, ((void *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20 * v19->f0x8_32 + v19->f0x0_64 : 0)));
                                    if (v23 != NULL) {
                                        if ((uint8_t)sub_1404221d0(v23->f0x50_32, v23->f0xb0_32) != 0) {
                                            return v3;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 40) + 16) + 840) & 0x10) != 0) {
        v24 = (struct s_1404e9a10_43 *)sub_144edb7b0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v24 != NULL) {
            if ((uint8_t)sub_1452da4e0(((struct s_1404c2bb0_0 *)(((char *)((void *)v24)) + 6016))) == 0) {
                if ((uint8_t)sub_1412f73f0(((struct s_1404c2bb0_32 *)(v24->f0x1790_64)), v24->f0x17a8_64, (uint32_t)v10) == 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int8_t class_1461fc470__vf17(uint64_t a1, struct s_1404e9c90_1 *a2)
{
    int32_t v1, v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x4cfe483)   != 0) {
        v1 = a2->f0x18_32;
        if (((v1 != -1) & (v1 < 1)) == 0) {
            v2 = a2->f0x1c_32;
            if (((v2 > 0) | (v2 == -1)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1404e9ce0(struct class_1463437d0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1404e9ce0_32 *v1;
    uint32_t v2, v6, v10, v16, v24;
    uint64_t v3, v7, v11, v13, v14, v21, v22;
    struct s_140140130_0 *v4;
    struct s_1404e9ce0_33 *v5;
    bool v8, v15;
    int32_t v9;
    void *v12;
    struct s_1404e9ce0_34 *v17;
    uint8_t v18, v20;
    struct s_1450aa9b0_0 *v19;
    struct s_1404e9ce0_35 *v23;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1404e9ce0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
    }
    v5 = (struct s_1404e9ce0_33 *)sub_144d9f7c0(v2);
    if (v5 == NULL || v5->f0x1e68_64 == 0) {
        return;
    }
    if (a1->f0x9c_32 == 36) {
        return;
    }
    if ((uint8_t)sub_145430e70(v2, 26) != 0) {
        v6 = 5;
    } else {
        v7 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450bd950)(v2, 26)));
        if (v7 != 0) {
            sub_14094e190(((struct s_14094e190_0 *)(v7 + 8320)), v1);
            a4 = __clobbered_r9;
            a3 = __clobbered_r8;
        }
        local_44 = 0;
        v8 = v4 == NULL;
        if (!v8) {
            if ((uint8_t)sub_140140130(v4, 0x1fbefc586, &local_44) == 0) {
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
            } else {
                v9 = local_44;
                if (!(v9 > -327707246)) {
                    if (v9 == -1742792357) {
                        a4 = __clobbered_r9;
                        v6 = 1;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    if (v9 == -1340199114) {
                        a4 = __clobbered_r9;
                        a3 = __clobbered_r8;
                        v6 = 5;
                        goto L_b37;
                    }
                    if (v9 == -874338892) {
                        a4 = __clobbered_r9;
                        v6 = 2;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                } else {
                    if (v9 == -327707245) {
                        a4 = __clobbered_r9;
                        v6 = 4;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    if (v9 == 927040526) {
                        a4 = __clobbered_r9;
                        v6 = 3;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    if (v9 == 1750771149) {
                        a4 = __clobbered_r9;
                        v6 = 6;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            }
        }
        v10 = v1->f0x9c_32;
        v11 = sub_14526f780(v10);
        if (v11 == 0) {
            v6 = 5;
        } else {
            v12 = (void *)(v11 + 6016);
            v13 = sub_145451d40(v10, 106);
            local_48 = 0;
            if (v8) {
                local_49 = 0;
                v14 = sub_140dc03b0(((struct s_1404c2bb0_0 *)(v12)), (uint8_t)v13, &local_49);
            } else {
                v15 = (uint8_t)sub_140140130(v4, 0xd740670, &local_48) == 0;
                if (!v15) {
                    v16 = local_48;
                    if (v16 == 1) {
                        a4 = __clobbered_r9;
                        v6 = 1;
                        a3 = __clobbered_r8;
                        goto L_b37;
                    }
                    if ((uint8_t)sub_145451d40(v1->f0x9c_32, 142) != 0) {
                        v14 = v16;
                        goto L_b30;
                    }
                }
                local_49 = 0;
                v14 = sub_140dc03b0(((struct s_1404c2bb0_0 *)(v12)), (uint8_t)v13, &local_49);
                if ((uint32_t)v14 == 0) {
                    if (v15) {
                        v14 = 0;
                    } else {
                        v14 = local_48;
                    }
                }
            }
        L_b30:
            if (__builtin_expect(!!((uint32_t)v14 != 0), 0)) {
                a4 = __clobbered_r9;
                v6 = v14;
                a3 = __clobbered_r8;
            } else {
                v17 = (struct s_1404e9ce0_34 *)v5->f0x1eb0_64;
                if (!(v17 == NULL)) {
                    v6 = (uint64_t)(uint8_t)sub_1452dd750(v17->f0xdc_32) * 5;
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                } else {
                    a4 = __clobbered_r9;
                    v6 = 0;
                    a3 = __clobbered_r8;
                }
            }
        }
    }
L_b37:
    local_48 = 0;
    if (v4 == NULL) {
        v18 = 0;
    } else {
        v18 = (uint8_t)sub_140140130(v4, 0xe9d020dc, &local_48);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (v6 <= 6) {
        if (((uint32_t)97 >> (v6 & 0x1f)) & 1) {
            v19 = (struct s_1450aa9b0_0 *)sub_1450aa6c0(a1->f0x10_32);
            if (v19 == NULL) {
                v20 = 0;
            } else if ((int32_t)sub_1452da2d0(v19, 0xffffffff) < 1) {
                v21 = sub_1450aa9b0(v19);
                v20 = (uint8_t)v21 ^ 1;
            } else {
                v20 = 0;
            }
            v22 = sub_145201df0(a1->f0x9c_32);
            if (v20 != 0 || (uint8_t)v22 != 0 || a1->f0xb0_8 != 0 || a1->f0x84_32 != 0) {
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
            } else if (v18 == 0) {
                v23 = (struct s_1404e9ce0_35 *)sub_144edcaf0(v5);
                v24 = v23->f0xc_32;
                if (__builtin_expect(!!(v24 > 4), 1)) {
                    v6 = (uint64_t)((uint8_t)sub_140a422f0(sub_144e2d5a0(v23, ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), &local_44, 0, 0)) < 3) * 3 + 1;
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                } else {
                    v6 = *(uint32_u *)(g_14634d018 + ((uint64_t)v24 << 2));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            } else {
                v6 = local_48;
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
            }
        }
    }
    a1->f0x88_32 = v6;
    if (a1->f0x84_32 != 0) {
        sub_142c7b3f0(a1, __noarg, a3, a4);
    }
    return;
}

void sub_1404ea030(struct s_1404ea030_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    sub_1404ea0f0(a1);
    sub_140a22250(((struct class_146630ff0 *)(a1)), ((void *)(a1->f0x28_64)));
    sub_1404ea1a0(a1, a3);
    ((struct class_1465b0700 *)((struct class_1465b0700 *)a1))->vf8(a2);
    a1->f0x30_64 = 0;
    if (a1->f0x20_64 == 0) {
        a1->f0x15a_8 = 0;
        sub_1404ea110(a1, a4, 0xffffffff); return;
    }
    if (__builtin_expect(!!(a4 == 4), 0)) {
        v1 = ((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(a1->f0x60_64)))));
    } else {
        if (a1->f0x15a_8 != 0) {
            a1->f0x15a_8 = 0;
            sub_1404ea110(a1, a4, 0xffffffff); return;
        }
        v1 = sub_1404ea0e0(a1);
    }
    sub_1404ea0d0(((struct s_1404ea0d0_0 *)(a1)), v1);
    a1->f0x15a_8 = 0;
    sub_1404ea110(a1, a4, 0xffffffff); return;
}

void sub_1404ea0d0(struct s_1404ea0d0_0 *a1, uint64_t a2)
{
    a1->f0x68_64 = a2;
    return;
}

uint64_t sub_1404ea0e0(struct s_1404ea0e0_0 *a1)
{
    return ((uint64_t)(sub_1404eaf00(a1, ((void *)(a1->f0x20_64)), ((struct s_14047fa70_32 *)(a1->f0x60_64)))));
}

void sub_1404ea0f0(struct s_1404ea0f0_0 *a1)
{
    a1->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    return;
}

void sub_1404ea110(struct s_1404ea110_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_50[45];

    *(uint8_t *)&local_50[44] = 0;
    *(uint32_u *)local_50 = a2;
    *(ptr_u *)&local_50[8] = a1;
    *(uint64_u *)&local_50[16] = a1->f0x10_64;
    *(uint128_u *)&local_50[24] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint32_u *)&local_50[40] = a3;
    v1 = a1->f0x138_16;
    if (v1 == 0) {
        sub_1404ea480(((struct s_1404ea480_0 *)(a1)), local_50);
        return;
    }
    v2 = (void *)a1->f0x130_64;
    v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    do {
        v4 = *(uint64_u *)(((char *)(v2)) + 8);
        if (v4 == 0) goto continue_b5;
        v5 = *(uint64_u *)v2;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            ((fn_t)v4)(local_50);
        } else {
            ((fn_t)v4)(v5, local_50);
        }
    continue_b5:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != v3);
    sub_1404ea480(((struct s_1404ea480_0 *)(a1)), local_50);
    return;
}

void sub_1404ea1a0(struct s_1404ea1a0_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x18_64 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x60_64 = 0;
        a1->f0x78_64 = 0;
        v1 = 0;
    } else {
        a1->f0x60_64 = ((uint64_t)(sub_1404ea210(((struct s_1404ea210_0 *)(a1->f0x58_64)), *(uint32_u *)a2)));
        a1->f0x78_64 = sub_1404ea2a0(((struct s_1404ea2a0_0 *)(a1->f0x70_64)), *(uint32_u *)a2);
        v1 = sub_1404ea3f0(((struct s_1404ea3f0_0 *)(a1->f0x80_64)), *(uint32_u *)a2);
    }
    a1->f0x88_64 = v1;
    return;
}

void *sub_1404ea210(struct s_1404ea210_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    uint16_t v2;
    struct s_1404ea210_32 *v3, *v5;
    uint64_t v4, v6;
    uint32_t v8, v9;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        do {
            v2 = a1->f0x20_16;
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v3 = (struct s_1404ea210_32 *)a1->f0x18_64;
                v4 = v2;
                v5 = v3;
                do {
                    v6 = v4 >> 1;
                    v7 = ((char *)((void *)v5)) + (v6 << 4);
                    v8 = *(uint32_u *)v7;
                    v4 = v8 >= a2 ? v6 : ~v6 + v4;
                    v5 = (struct s_1404ea210_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
                } while ((int64_t)v4 > 0);
                if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
                    return (void *)v5->f0x8_64;
                }
            }
            v9 = a1->f0xc_32;
            if (v9 == 0) {
                return NULL;
            }
            a1 = (struct s_1404ea210_0 *)sub_142c309f0(v9);
        } while (a1 != NULL);
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_1404ea2a0(struct s_1404ea2a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    struct s_1404ea2a0_32 *v3, *v5;
    void *v7;
    uint32_t v8, v9;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        do {
            v2 = a1->f0x20_16;
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v3 = (struct s_1404ea2a0_32 *)a1->f0x18_64;
                v4 = v2;
                v5 = v3;
                do {
                    v6 = v4 >> 1;
                    v7 = ((char *)((void *)v5)) + (v6 << 4);
                    v8 = *(uint32_u *)v7;
                    v4 = v8 >= a2 ? v6 : ~v6 + v4;
                    v5 = (struct s_1404ea2a0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
                } while ((int64_t)v4 > 0);
                if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
                    return v5->f0x8_64;
                }
            }
            v9 = a1->f0xc_32;
            if (v9 == 0) {
                return 0;
            }
            a1 = (struct s_1404ea2a0_0 *)sub_142c2acf0(v9);
        } while (a1 != NULL);
        v1 = 0;
    }
    return v1;
}

void sub_1404ea330(struct s_1404ea330_0 *a1, struct s_1404ea330_1 *a2)
{
    struct s_1410aa2f0_0 *v1;
    uint32_t v2, v5;
    struct s_1404ea330_33 *v3;
    uint8_t v4, v6;
    uint8_t local_58[75];

    v1 = (struct s_1410aa2f0_0 *)a1->f0x290_64;
    if (v1 == NULL || a2->f0x0_32 != 1) {
        return;
    }
    v2 = *(uint32_u *)(a2->f0x20_64 + 4);
    a1->f0x3e0_32 = v2;
    v3 = (struct s_1404ea330_33 *)a2->f0x10_64;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = v3->f0x4_32;
        if (v5 == 7) {
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[44] = 0xffffffff00000000;
            *(uint16_u *)&local_58[72] = 2;
            *(uint64_u *)&local_58[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_58[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_58[64] = 0;
            *(uint8_t *)&local_58[74] = 0;
            sub_1410aa2f0(v1, ((struct s_1410aa2f0_1 *)(local_58)));
            return;
        }
        v4 = v5 != 6;
    }
    v6 = v2 != 12;
    if (v2 != 13) {
        if ((v6 | v4) != 0) {
            return;
        }
    }
    sub_1443e2610(a1); return;
}

uint64_t sub_1404ea3f0(struct s_1404ea3f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    struct s_1404ea3f0_32 *v3, *v5;
    void *v7;
    uint32_t v8, v9;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        do {
            v2 = a1->f0x20_16;
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v3 = (struct s_1404ea3f0_32 *)a1->f0x18_64;
                v4 = v2;
                v5 = v3;
                do {
                    v6 = v4 >> 1;
                    v7 = ((char *)((void *)v5)) + (v6 << 4);
                    v8 = *(uint32_u *)v7;
                    v4 = v8 >= a2 ? v6 : ~v6 + v4;
                    v5 = (struct s_1404ea3f0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
                } while ((int64_t)v4 > 0);
                if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
                    return v5->f0x8_64;
                }
            }
            v9 = a1->f0xc_32;
            if (v9 == 0) {
                return 0;
            }
            a1 = (struct s_1404ea3f0_0 *)sub_142c30aa0(v9);
        } while (a1 != NULL);
        v1 = 0;
    }
    return v1;
}

void sub_1404ea480(struct s_1404ea480_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_1404ea480_32 *v2;
    void *v6, *v9, *v12;
    struct s_1404ea480_33 *v7;
    uint64_t v10, v11;
    uint8_t local_148[24];
    uint8_t local_130[258];

    if (__builtin_expect(!!(a1->f0x88_64 == 0), 1)) {
        return;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, sub_144f3a220(a1->f0x0_32));
    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_144ed0120(local_130, 1, ((void *)(*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 832))));
                }
            }
        }
    }
    *(ptr_u *)local_148 = a1;
    *(uint64_u *)&local_148[8] = 0;
    *(ptr_u *)&local_148[16] = a2;
    sub_1456c4c20(((struct s_140096f50_136 *)(local_130)), local_148);
    v7 = (struct s_1404ea480_33 *)a1->f0x88_64;
    v8 = v7->f0xc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7->f0x10_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(((char *)(v9)) + v11);
        if (*(uint32_u *)v12 == *(uint32_u *)a2) {
            sub_1456c5340(((struct s_140095400_0 *)(((char *)(v12)) + 8)));
        }
        v11 = v11 + 8;
        if (v10 == v11) break;
    }
    return;
}

void sub_1404ea5e0(struct s_1404ea5e0_0 *a1, struct s_1404ea5e0_1 *a2)
{
    struct s_1404ea5e0_32 *v1;
    struct s_1404ec270_1 *v2;
    uint8_t v3;
    void *v4;
    struct s_1404ea5e0_33 *v5;
    int32_t v6;
    uint64_t v7, v8, v10;
    struct s_1404ea700_0 *v9;
    struct s_1404ea5e0_34 *v11;

    if (*(uint8_t *)&g_1476472d8 != 1) {
        return;
    }
    v1 = (struct s_1404ea5e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x348_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1404ec270_1 *)VCALL(v4, 11)(v4);
            v1 = (struct s_1404ea5e0_32 *)a1->f0x0_64;
        }
        v5 = (struct s_1404ea5e0_33 *)sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0x2fd10230);
        if (v5 != NULL) {
            v3 = v5->f0x31_8;
        } else {
            v3 = 0;
        }
    }
    sub_1404ea6d0(((struct s_1404ec270_0 *)(a1->f0x30_64)), v2, a2->f0x0_32, ((struct s_140001550_33 *)(a2->f0x20_64)));
    v6 = a1->f0x28_32;
    if (v6 == 0) {
        return;
    }
    v7 = (int64_t)v6 << 3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v8 = 0;
        for (;;) {
            v9 = ((struct s_1404ea5e0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + v8 + 16)));
            if (v9 != NULL) {
                sub_1404ea700(v9, a2);
            }
            v8 = v8 + 8;
            if (v7 == v8) {
                return;
            }
        }
    }
    v10 = 0;
    do {
        v11 = ((struct s_1404ea5e0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + v10 + 16)));
        if (v11 == NULL) goto continue_b19;
        if (*(uint32_u *)v11->f0x0_64 != 0) {
            sub_1404ea700(v11, a2);
        }
    continue_b19:
        v10 = v10 + 8;
    } while (v7 != v10);
    return;
}

void sub_1404ea6d0(struct s_1404ec270_0 *a1, struct s_1404ec270_1 *a2, uint32_t a3, struct s_1404ea6d0_3 *a4)
{
    if (__builtin_expect(!!(((a3 == 2) & (a2 != NULL)) != 1 || a4->f0x4_32 != 7), 0)) {
        return;
    }
    sub_1404ec270(a1, a2); return;
}

void sub_1404ea700(struct s_1404ea700_0 *a1, struct s_1404ea700_1 *a2)
{
    uint32_t v1;
    struct s_1404ea700_32 *v2;
    struct s_1404ea700_33 *v3;
    void *v4;
    uint8_t v5, v7;
    uint64_t v6;

    v1 = a2->f0x0_32;
    if (v1 == 1) {
        v2 = (struct s_1404ea700_32 *)a2->f0x20_64;
        if (v2->f0x4_32 != 7) {
            return;
        }
        a1->f0x44_8 = 1;
    } else {
        if (v1 != 2) {
            return;
        }
        if (*(uint32_u *)(a2->f0x20_64 + 4) != 7) {
            v3 = (struct s_1404ea700_33 *)a2->f0x10_64;
            if (v3 == NULL || v3->f0x4_32 != 7) {
                return;
            }
            a1->f0x44_16 = 256;
            v4 = (void *)a1->f0x0_64;
            v5 = *(uint8_t *)(((char *)(v4)) + 41);
            a1->f0x46_8 = v5;
            return;
        }
        sub_1404ea990(a1);
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v6 = a1->f0x0_64;
        v7 = *(uint8_t *)(v6 + 40);
        a1->f0x45_8 = v7;
        v2 = (struct s_1404ea700_32 *)((v6 & 0xffffffffffffff00) | v7);
    }
    v5 = 1;
    a1->f0x46_8 = v5;
    return;
}

int8_t sub_1404ea770(uint128_t a1, uint128_t a2, uint16_t a3, uint32_t a4)
{
    float v1;
    uint128_t v2;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a4) * 0.001f;
    ((void (*)(FD_ANYARGS))sub_1404ea7e0)(a1, a2, a3,   &v2);
    return v1 > as_f32((uint32_t)v2);
}

void sub_1404ea7e0(uint128_t a1, uint128_t a2, uint16_t a3)
{
    sub_145255c10(a3, a1, a2); return;
}

int8_t class_1461fc470__vf18(uint64_t a1, struct s_1404ea7f0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = VCALL(a2, 0)(a2, 0x4cfe483);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a2->f0x20_32;
    if (v3 != v2) {
        v1 = sub_144db7780(v3, v2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    v4 = a2->f0x24_32;
    if (v4 != v2) {
        v1 = sub_144db7780(v4, v2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return a2->f0x12_8 ^ 1;
}

uint64_t sub_1404ea850(struct s_1404ea850_0 *a1, struct s_1404ea850_1 *a2, struct s_1404ea850_2 *a3)
{
    struct s_1404ea850_32 *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a3->f0x4_32 == 9), 0)) {
        v1 = (struct s_1404ea850_32 *)a1->f0x10_64;
        v2 = v1->f0x9c_32;
        v3 = ((uint64_t)(sub_144f3a1d0(v2)));
        if (v3 != 0) {
            if ((uint8_t)sub_1452da600(((void *)(v3)), 1) != 0) {
                if ((uint8_t)sub_1452da600(((void *)(v3)), 0) != 0) {
                    v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v2, 0)));
                    if (__builtin_expect(!!(v4 != 0 && *(uint8_t *)(v4 + 8044) == 0), 1)) {
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                        if (*(uint8_t *)(v4 + 8046) != 0) {
                            return (uint32_t)v3;
                        }
                        if ((uint8_t)sub_144f8be40(v2, 0, 0) != 0) {
                            return (uint32_t)v3;
                        }
                    }
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_145204f00(v1, 1, 0, 0, 0, 0) != 0) {
                        return (uint32_t)v3;
                    }
                }
            }
        }
    }
    if (a2->f0x4_32 == 8 && a3->f0x4_32 == 8) {
        v5 = (struct s_1404ea850_32 *)a1->f0x10_64;
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v5->f0x9c_32) + 288)), 340) == -1) {
            return ((uint64_t)(sub_141241c20(v5, ((uint64_t)340 & 0xffffffffffffff00) | a1->f0x329_8)));
        }
    }
    return (uint32_t)0;
}

int8_t sub_1404ea970(void *a1, uint32_t a2)
{
    if (*(uint32_u *)(((char *)(a1)) + 184) <= a2) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 144) != 0;
}

void sub_1404ea990(struct s_1404ea990_0 *a1)
{
    struct s_1404ea990_32 *v1;
    struct s_1404ea990_33 *v2;
    uint128_t v3, v6, v7;
    uint64_t v4, v5;
    void *v8, *v9;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[424];

    v1 = (struct s_1404ea990_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404ea990_33 *)sub_1404eab10(v1->f0x30_64, v1->f0x38_16, a1->f0x40_32);
    if (v2 == NULL) {
        return;
    }
    sub_1404eabb0(((uint64_t)(&local_238)), ((struct s_1400682f0_33 *)(v2)));
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), ((void *)(*(uint64_u *)a1->f0x8_64)), 0);
    ((void (*)(FD_ANYARGS))sub_1404eab50)(local_218,   &v3);
    *(uint32_u *)&local_218[412] = 0;
    v4 = *(uint64_u *)&local_218[416];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v5 = *(uint64_u *)&local_218[384];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = (uint32_t)v3;
    v7 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5), local_238);
    local_238 = v7;
    if (v2->f0x4_8 != 0) {
        v7 = v_fadd32x4(v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 48)), *(uint128_u *)(((char *)((void *)a1)) + 16));
    }
    v8 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v8 = v7;
    v9 = *(ptr_u *)(a1->f0x0_64 + 8);
    local_228 = *(uint128_t *)v8;
    VCALL(v9, 3)(v9, local_218, &local_228);
    *(uint128_t *)v8 = *(uint128_t *)local_218;
    *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)(((char *)((void *)a1)) + 48));
    return;
}

void *class_1463e5680__vf3_off1(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(a1)) + 16)), *(uint128_u *)(((char *)(a1)) + 32));
    return a2;
}

void *sub_1404eab10(uint64_t a1, uint16_t a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    int32_t v4;

    if (a2 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = a2;
        for (;;) {
            v4 = *(uint32_u *)v1;
            if (v2 == 0 || v4 > *(int32_u *)v2) {
                v2 = v4 <= a3 ? v1 : v2;
            }
            if (v3 == 1) {
                return (void *)(v2 != 0 ? v2 : a1);
            }
            v1 = v1 + 24;
            v3 = v3 - 1;
        }
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : a1);
}

void sub_1404eab50(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0x1c6d3af6, ((uint64_t)(local_28))) != 0);
    return;
}

void sub_1404eabb0(uint64_t a1, struct s_1404eabb0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint16_t v1, v5, v11;
    uint64_t v2, v3, v4, v7, v12, v13;
    float v6, v8, v16, v17, v18;
    void *v9, *v14, *v15;
    uint128_t v10;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    v1 = a2->f0x10_16;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0.0f;
    } else {
        v7 = 0;
        v8 = 0.0f;
        do {
            v9 = *(ptr_u *)(a2->f0x8_64 + (v7 << 3));
            v10 = VCALL(v9, 2)(v9);
            *(uint32_u *)(v3 + (v7 << 2)) = v10;
            v8 = as_f32((uint32_t)v10) + v8;
            v7 = v7 + 1;
            v11 = a2->f0x10_16;
        } while (v7 < v11);
        v4 = (uint32_t)v11 - 1;
        v5 = v11;
        v6 = v8 * 3.051851e-5f;
    }
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    v14 = (void *)a2->f0x8_64;
    v15 = *(ptr_u *)(((char *)(v14)) + (v4 << 3));
    if (v5 == 0) {
        VCALL(v15, 4)(v15, a1, v13); return;
    }
    v16 = v6 * (float)(int32_t)((uint32_t)v13 & 0x7fff);
    v17 = 0.0f;
    v13 = 0;
    do {
        v18 = v17 + *(float_u *)(v3 + (v13 << 2));
        v17 = v18;
        if (v18 > v16) {
            v15 = *(ptr_u *)(((char *)(v14)) + (v13 << 3));
            VCALL(v15, 4)(v15, a1, v13); return;
        }
        v13 = v13 + 1;
    } while (v5 != v13);
    VCALL(v15, 4)(v15, a1, v13); return;
}

float class_1463e5680__vf2_off1(struct s_1404eacc0_0 *a1)
{
    uint128_t v1;

    v1 = v_fsub32x4((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x10_64);
    return as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) * as_f32((uint32_t)v1);
}

float class_1463ea250::vf2()
{
    uint128_t v1;
    float v2;

    v1 = ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)this + 64)))->vf2();
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)this + 16)))->vf2());
    return v2;
}

float class_1463e56b0::vf2()
{
    float v1;

    v1 = this->f0x8_f32;
    return v1 * v1 * 6.2831855f;
}

void *class_1463ea250::vf4(void *a2)
{
    int32_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)this + 64)))->vf4(local_28);
    v1 = this->f0x18_32;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_1404eb280(v1, &local_38, a2, local_28);
    return a2;
}

void *class_1463e5680__vf4_off1(struct s_1404ead90_0 *a1, void *a2)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v4, v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x10_64;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = v_fmul32x4(v_fsub32x4((uint128_t)a1->f0x20_64, v2), u128(0x3800010038000100, 0x3800010038000100));
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v3, (uint16_t)v5, 16, 16) & 0x7fff7fff7fff7fff)), v4, v2);
    *(uint128_t *)a2 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
    return a2;
}

void *class_1463e56b0::vf3(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = sub_1404eaee0(this->f0x20_8);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = v_shuffle32x4(v_shuffle32x4(v1, 0x3f800000, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    v4 = v_fmul32x4(v3, *(uint128_u *)a3);
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = this->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8))) > as_f32((uint32_t)v12)) {
        v4 = v_fmuladd32x4(v_fmul32x4(v12, v5), v10, v2);
    }
    v13 = rcpps(v3);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v4);
    return a2;
}

uint128_t sub_1404eaee0(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14073c790)()));
    }
    return 0x3f800000;
}

void *sub_1404eaf00(struct s_1404eaf00_0 *a1, void *a2, struct s_1404eaf00_2 *a3)
{
    struct s_1404eaf00_33 *v1, *v10;
    uint32_t v2, v6, v7, v8, v11;
    uint8_t v3;
    struct s_1452da9c0_0 *v4;
    struct s_1404eaf00_32 *v5;
    void *v9, *v12;
    uint64_t v13, v14, v16;
    struct class_146600350 *v15;
    uint64_t local_150;
    uint8_t local_148[258];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, sub_144f3a220(a1->f0x0_32));
        v2 = a1->f0x4_32;
        v3 = 1;
        if (v2 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v6 = v2 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v2 ^ v7) > 0x1ffff) {
                v4 = NULL;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v4 = NULL;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_1452da9c0_0 *)(((char *)(v9)) + v6 * v5->f0x8_32));
                        sub_144ed0120(local_148, 1, ((void *)(*(uint64_u *)(((char *)((void *)v4)) + 832))));
                        v3 = 0;
                    }
                }
            }
        }
        v10 = (struct s_1404eaf00_33 *)sub_1404eb0b0(a1, a2);
        v11 = a3->f0x14_32;
        local_150 = (uint64_t)a3;
        if (v11 == 0) {
            v1 = v10;
        } else {
            v12 = (void *)a3->f0x18_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            for (;;) {
                v1 = ((struct s_140466df0_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                v15 = (struct class_146600350 *)v1->f0x10_64;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_148))) != 0) break;
                }
                v14 = v14 + 8;
                if (v13 == v14) {
                    v1 = v10;
                    break;
                }
            }
        }
        if ((v3 | (v1 == NULL)) == 0) {
            if (a1->f0x8_64 != 0) {
                v16 = sub_1452da9c0(v4, *(uint32_u *)local_150, ((struct s_1404ecfe0_3 *)(v1)), *(uint32_u *)(a1->f0x58_64 + 8));
                v1 = (struct s_1404eaf00_33 *)(v16 != 0 ? v16 : (uint64_t)v1);
            }
        }
    }
    return (void *)v1;
}

uint64_t sub_1404eb0b0(struct s_1404eb0b0_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1404eb0d0(((struct s_1404ea210_0 *)(a1->f0x58_64)), *(uint32_u *)a2);
}

uint64_t sub_1404eb0d0(struct s_1404ea210_0 *a1, uint32_t a2)
{
    struct s_1404eb0d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404eb0d0_32 *)sub_1404ea210(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void *sub_1404eb0f0(struct s_1404eb0f0_0 *a1, void *a2, uint64_t a3, struct s_1404eb0f0_3 *a4)
{
    uint16_t v1, v5, v10;
    void *v2, *v3, *v6, *v12;
    struct s_1404eb0f0_32 *v4;
    uint64_t v7, v8, v13, v14;
    struct class_146600350 *v9, *v15;
    uint32_t v11;
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, ((void *)(a3)));
    if (a4 != NULL) {
        sub_144ed0120(local_130, 1, ((void *)(a4->f0x340_64)));
    }
    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        if (a2 == NULL) {
            for (;;) {
                v4 = ((struct s_140466f00_32 *)(*(ptr_u *)v2));
                v5 = v4->f0x10_16;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    v6 = (void *)v4->f0x8_64;
                    v7 = (uint32_t)v5 << 2;
                    v8 = 0;
                    while (*(uint32_u *)(((char *)(v6)) + v8) != 0) {
                        v8 = v8 + 4;
                        if (v7 == v8) goto L_b16;
                    }
                }
                v9 = (struct class_146600350 *)v4->f0x18_64;
                if (v9 == NULL) break;
                if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(local_130))) != 0) break;
            L_b16:
                v2 = ((char *)(v2)) + 8;
                if (v2 == v3) {
                    v4 = NULL;
                    break;
                }
            }
        } else {
            for (;;) {
                v4 = ((struct s_140466f00_32 *)(*(ptr_u *)v2));
                v10 = v4->f0x10_16;
                if (v10 != 0) {
                    v11 = *(uint32_u *)a2;
                    v12 = (void *)v4->f0x8_64;
                    v13 = (uint32_t)v10 << 2;
                    v14 = 0;
                    while (*(uint32_u *)(((char *)(v12)) + v14) != v11) {
                        v14 = v14 + 4;
                        if (v13 == v14) goto L_b10;
                    }
                }
                v15 = (struct class_146600350 *)v4->f0x18_64;
                if (v15 == NULL) break;
                if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_130))) != 0) break;
            L_b10:
                v2 = ((char *)(v2)) + 8;
                if (v2 == v3) {
                    v4 = NULL;
                    break;
                }
            }
        }
    } else {
        v4 = NULL;
    }
    return (void *)v4;
}

void sub_1404eb280(float a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint128_t *)a3 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a4, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    if (a1 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)) & as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v5)))) {
        v8 = (uint128_t)as_u32(a1);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v7, v1);
    }
    return;
}

void *class_1463e56b0::vf4(void *a2)
{
    uint128_t v1, v8, v9, v10, v11;
    uint64_t v2, v3, v6;
    float v4, v5, v7;

    v1 = sub_1404eaee0(this->f0x20_8);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00019175345f;
    v5 = this->f0x8_f32;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff);
    v8 = sinf(v4);
    v9 = v_shuffle32x4(as_u128(cosf(v4)), v8, 0, 4, 2, 3);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, 0x3f800000, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    v11 = rcpps(v10);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 1, 4, 4)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

void *sub_1404eb420(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v18, v19;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v21;
    void *v3, *v11, *v14, *v20;
    uint128_t v8, v12;

    v1 = sub_1404eb560(a1);
    v2 = *(uint32_u *)&g_1487651d0;
    if (v2 == 0) {
        return (void *)&g_148765250;
    }
    v3 = *(ptr_u *)&g_1487651d8;
    v4 = v2 - 1;
    v5 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 592;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 36) != (uint32_t)v1) goto continue_1404eb53a;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 592 + (uint64_t)(v16 & 0xf) * 36;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    return (void *)&g_148765250;
                }
                if (__builtin_expect(!!(a2 != 2), 0)) {
                    if (a2 != 1) {
                        return (void *)&g_148765250;
                    }
                    v20 = (void *)(a3 != 2 ? v19 + 4 : v18 + 28);
                } else if (a3 == 2) {
                    v20 = (void *)(v18 + 44);
                } else {
                    v20 = (void *)(v18 + 36);
                }
                return v20;
            continue_1404eb53a:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v20 = (void *)&g_148765250;
            break;
        }
        v9 = v10 + 1;
    }
    return v20;
}

int32_t sub_1404eb560(uint32_t a1)
{
    struct s_1404eb560_32 *v1;
    uint32_t v2, v4;
    struct s_1404eb560_33 *v3;

    v1 = (struct s_1404eb560_32 *)sub_14526f770(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = (struct s_1404eb560_33 *)sub_145451d80(v1);
        if (v3 != NULL) {
            v4 = v3->f0xa4_32;
            if (v4 != -1) {
                return v4;
            }
        }
        v2 = v1->f0x1600_32;
    }
    return v2;
}

int8_t class_1463437d0::vf13()
{
    struct s_1450aa8f0_0 *rax;
    struct s_1450aa8f0_0 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    struct s_14004d4a0_0 *v7;
    uint32_t v8;
    uint8_t local_5d;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(this->f0xaf_8 == 1), 0)) {
        this->f0xa4_32 = 1;
    } else if (this->f0x29_8 != 0 || this->f0xac_8 != 0 || this->f0xad_8 == 1) {
        this->f0xa4_32 = 2;
    } else {
        rax = (struct s_1450aa8f0_0 *)sub_1404eb7c0(((struct s_1400016d0_33 *)(this->f0x8_64)));
        if ((uint8_t)(uint64_t)rax == 0) {
            if (this->f0x60_64 != 0) {
                v1 = (struct s_1450aa8f0_0 *)this->f0x8_64;
                if (__builtin_expect(!!(v1 != NULL), 0)) {
                    *(uint32_u *)local_5c = 0xbf800000;
                    if ((uint8_t)sub_1404eb800(((struct s_1400016d0_33 *)(v1)), 0x406be373, local_5c) != 0) {
                        v2 = *(float_u *)local_5c;
                        if (v2 >= 0.0f) {
                            v3 = (uint128_t)as_u32(v2 * v2);
                            sub_144fa06a0(((struct s_1401013c0_1 *)(this->f0x60_64)), &local_38);
                            rax = (struct s_1450aa8f0_0 *)this->f0x8_64;
                            local_58 = *(uint128_t *)(((char *)((void *)rax)) + 112);
                            sub_144dc3790(&local_58, &local_48);
                            v4 = v_fsub32x4(local_48, local_38);
                            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                this->f0xa4_32 = 4;
                                return 1;
                            }
                        }
                    }
                }
            }
            rax = (struct s_1450aa8f0_0 *)sub_1450aa6c0(this->f0x10_32);
            if (rax == NULL) {
                this->f0xa4_32 = 5;
                return 1;
            }
            rax = (struct s_1450aa8f0_0 *)sub_1450aa7c0(rax, 0xffffffff);
            if ((uint8_t)(uint64_t)rax == 0) {
                this->f0xa4_32 = 5;
                return 1;
            }
            if (__builtin_expect(!!(this->f0x8c_32 == 1 && this->f0x88_32 != 1), 0)) {
                this->f0xa4_32 = 6;
                return 1;
            }
            v7 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(this->f0x8_64)));
            if (v7 != NULL) {
                *(uint8_t *)local_5c = 0;
                rax = (struct s_1450aa8f0_0 *)sub_14004d4a0(v7, 0x665ff7b, local_5c);
                if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
                    if (*(uint8_t *)local_5c != 0) {
                        v8 = 7;
                        this->f0xa4_32 = v8;
                        return 1;
                    }
                }
                local_5d = 0;
                rax = (struct s_1450aa8f0_0 *)sub_14004d4a0(v7, 0x5ea576df, &local_5d);
                if ((uint8_t)(uint64_t)rax != 0) {
                    if (local_5d != 0) {
                        v8 = 7;
                        this->f0xa4_32 = v8;
                        return 1;
                    }
                }
            }
            rax = (struct s_1450aa8f0_0 *)((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf13();
            if ((uint8_t)(uint64_t)rax == 0) {
                return 0;
            }
            v8 = 8;
            this->f0xa4_32 = v8;
            return 1;
        }
        this->f0xa4_32 = 3;
    }
    return 1;
}

int32_t sub_1404eb7c0(struct s_1452c44c0_0 *a1)
{
    struct s_14044d3a0_0 *v1, *v2;

    v1 = (struct s_14044d3a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14044d3a0_0 *)sub_14044d3a0(v1, 0x8df2719c);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_1404eb800(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14027f120_0 *v1, *v2;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a3 = 0;
        v2 = (struct s_14027f120_0 *)sub_14027f120(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_1404eb840(struct s_1404eb840_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v10;
    bool v2, v4;
    uint8_t v3, v5;
    struct s_1404eb840_33 *v6;
    uint64_t v7, v9;
    struct s_1404eb840_32 *v8;

    v1 = a1->f0x14_32;
    v2 = a1->f0x4_32 == 0;
    if (v2) {
        v3 = 1;
    } else {
        v3 = *(uint32_u *)(a1->f0x8_64 + 52) != 8;
    }
    v4 = v1 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = (struct s_1404eb840_33 *)a1->f0x18_64;
        v5 = (v6->f0x10_64 != 0) | v6->f0x1e_8;
    }
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if (!v2) {
        v8 = (struct s_1404eb840_32 *)a1->f0x8_64;
        if (v8->f0x30_32 == 0xb8a68946) {
            if ((uint8_t)sub_14108bde0(v8->f0x20_32) != 0) {
                v9 = sub_14108bde0(v8->f0x24_32);
                v7 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            }
        }
    }
    if (v4) {
        v10 = 0;
    } else {
        v10 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & ((v3 & v5) ^ 1));
    }
    return v10;
}

int8_t class_1463438f0::vf13()
{
    struct s_1404eb8d0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_1404eb8d0_33 *v6;
    struct s_1404eb8d0_34 *v7;

    v1 = (struct s_1404eb8d0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x18491e359);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v4 = *(uint32_u *)(this->f0x8_64 + 156);
    }
    v6 = (struct s_1404eb8d0_33 *)sub_144d9f7c0(v4);
    if (v6 != NULL) {
        v7 = (struct s_1404eb8d0_34 *)v6->f0x1eb0_64;
        if (__builtin_expect(!!(v7 != NULL && v7->f0xd8_32 == 0x77f4b616), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1404eb960(struct s_1404eb960_0 *a1, struct s_1404eb960_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v29, v30,
        v32, v34, v35, v37, v40, v42, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55, v58, v60, v61,
        v62, v65, v70, v71, v72, v73, v75, v76, v77, v78, v79, v81, v82, v85, v87, v88, v89, v93, v94,
        v96, v97, v98, v99, v100, v102, v103, v106, v108, v109, v110, v114, v115, v116, v117, v118, v121,
        v122, v124, v126, v127, v129;
    struct s_1404eb960_33 *v3;
    struct s_1404eb960_34 *v4;
    void *v10, *v14, *v16, *v27, *v31, *v33, *v36, *v47, *v56, *v59, *v74, *v83, *v86, *v95, *v104, *v107,
        *v119, *v123, *v125;
    uint128_t v11, v28, v53, v57, v80, v84, v101, v105, v120;
    struct s_1404eb960_38 *v19;
    struct s_1404eb960_39 *v20;
    struct s_140fc8c60_0 *v38, *v69;
    struct s_1404eb960_35 *v39;
    bool v41, v63, v90, v111;
    uint64_t v43, v67, v68, v92, v113;
    struct s_1442b9960_0 *v64, *v91, *v112;
    struct s_1404eb960_40 *v66;
    struct s_1404eb960_41 *v128;
    uint8_t local_1a0[20];
    uint8_t local_188[320];

    v1 = a2->f0x0_32;
    if (v1 == 8) {
        sub_1442b86c0(a1, ((struct s_1442b86c0_1 *)(a2->f0x8_64))); return;
    }
    v2 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v3 = (struct s_1404eb960_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1404eb960_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return;
    }
    if (v1 == 4) {
        v5 = a1->f0x20_32;
        v6 = v4->f0x4f0_32 - 1;
        v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v4->f0x4f8_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
            v15 = movemask8x16(v_eq8x16(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v14));
            if (v15 == 0) goto continue_1404ebd1c;
            v16 = ((char *)(v14)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v5) goto continue_1404ebd15;
                v19 = ((struct s_1404eb960_35 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(((v13 << 4) | v18) >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 24)));
                if (v19 == NULL) goto break_b44;
                v20 = (struct s_1404eb960_39 *)v19->f0x0_64;
                if (v20 == NULL || *(uint32_u *)a2->f0x20_64 == v20->f0x8_32) goto break_b44;
                sub_1420bf680(a1, v4, v19, 1);
                goto break_b44;
            continue_1404ebd15:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        continue_1404ebd1c:
            v12 = v13 + 1;
        }
    } else if (v1 == 2) {
        v22 = a1->f0x20_32;
        v23 = v4->f0x4f0_32 - 1;
        v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = (void *)v4->f0x4f8_64;
        v28 = (uint8_t)v26 & 0x7f;
        v29 = v26 >> 7;
        for (;;) {
            v30 = v29 & v23;
            v31 = ((char *)(v27)) + (uint64_t)v30 * 400;
            v32 = movemask8x16(v_eq8x16(v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v31));
            if (v32 == 0) goto continue_1404ebc4c;
            v33 = ((char *)(v31)) + 16;
            v34 = (uint16_t)v32;
            do {
                v35 = ctz32(v34);
                if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 24) != v22) goto continue_1404ebc45;
                v36 = *(ptr_u *)(((char *)(v27)) + (uint64_t)(((v30 << 4) | v35) >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24 + 24);
                if (v36 == NULL) goto break_b44;
                sub_14078bba0(((struct s_14078ba60_0 *)(((char *)(v36)) + 8)));
                sub_14078bba0(((struct s_14078ba60_0 *)(((char *)(v36)) + 328)));
                goto break_b44;
            continue_1404ebc45:
                v37 = (v34 - 1) & v34;
                v34 = v37;
            } while (v34 != 0);
        continue_1404ebc4c:
            v29 = v30 + 1;
        }
    } else if (v1 == 1) {
        v38 = (struct s_140fc8c60_0 *)a2->f0x8_64;
        if (v38 != NULL) {
            sub_140fc8c60(v38);
        }
        *(uint128_u *)&local_188[268] = 0;
        *(uint128_u *)&local_188[256] = 0;
        *(uint64_u *)&local_1a0[8] = 0;
        *(uint32_u *)&local_1a0[16] = 0;
        *(uint8_t *)local_1a0 = 1;
        *(uint64_u *)&local_188[284] = 0xbf800000bf800000;
        *(uint64_u *)&local_188[292] = 0xbf800000bf800000;
        *(uint64_u *)&local_188[300] = 0xbf800000bf800000;
        *(uint64_u *)local_188 = 4;
        *(uint64_u *)&local_188[312] = 0;
        *(uint64_u *)&local_188[240] = 0xffffffff;
        *(uint64_u *)&local_188[232] = 0;
        *(uint32_u *)&local_188[248] = 0xbf800000;
        *(uint16_u *)&local_188[252] = 0;
        sub_1442b8900(a1, a2, ((struct s_140fc8ca0_0 *)(local_188)), ((struct s_141a1ffd0_0 *)(local_1a0)));
        if (*(uint32_u *)&local_188[4] != 0) {
            v39 = (struct s_1404eb960_35 *)sub_1420bf3f0(a1->f0x20_32, v4->f0x4f0_32, ((void *)(v4->f0x4f8_64)), a2->f0x0_32 == 1);
            if (v39 != NULL) {
                if (v39->f0x293_8 == 1 && (v39->f0xf8_32 != *(uint32_u *)&local_188[240] || (v39->f0x105_8 == 1 && *(uint32_u *)(a2->f0x20_64 + 4) == 1))) {
                    sub_1420bf680(a1, v4, v39, 3);
                }
                sub_1442b9370(((struct s_140051d40_34 *)(a1->f0x8_64)), a1->f0x20_32, ((struct s_1442b9370_2 *)(local_188)), ((struct s_142c7a920_1 *)(local_1a0)));
                v40 = *(uint32_u *)&local_188[240];
                if (v40 != -1 && v40 != 2) {
                    sub_1442b9540(((struct s_140051d40_34 *)(a1->f0x8_64)), a1->f0x20_32, ((struct s_1442b9370_2 *)(local_188)), ((struct s_142c7a920_1 *)(local_1a0)), *(uint32_u *)(a2->f0x18_64 + 32));
                }
                v41 = v39->f0xc_32 == 0;
                v39->f0x294_8 = v41;
                if (v39->f0x14c_32 != 0) {
                    a1->f0xc3_8 = 1;
                }
                if (!v41) {
                    v42 = *(uint32_u *)*(uint64_u *)sub_14078ba60(((struct s_14078ba60_0 *)(((char *)((void *)v39)) + 8)), 0.0f);
                    v39->f0x293_8 = v42 != 0xde37f72e;
                    v39->f0x292_8 = v42 == 0xde37f72e;
                    v39->f0x0_64 = a2->f0x18_64;
                }
            }
        }
        if (*(uint16_u *)&local_1a0[18] != 0) {
            v43 = *(uint64_u *)&local_1a0[8];
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        }
    }
break_b44:
    if (a1->f0xc2_8 == 1) {
        v44 = a2->f0x0_32;
        if (v44 == 4 || v44 == 2) {
            v45 = v4->f0x4f0_32;
            if (v45 == 0) {
                v46 = 0xffffffff;
                v47 = (void *)v4->f0x4f8_64;
            } else {
                v48 = a1->f0x20_32;
                v49 = v45 - 1;
                v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                v52 = (v51 >> 16) ^ v51;
                v47 = (void *)v4->f0x4f8_64;
                v53 = (uint8_t)v52 & 0x7f;
                v54 = v52 >> 7;
                for (;;) {
                    v55 = v54 & v49;
                    v56 = ((char *)(v47)) + (uint64_t)v55 * 400;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = ((char *)(v56)) + 16;
                        v60 = (uint16_t)v58;
                        do {
                            v61 = ctz32(v60);
                            if (*(uint32_u *)(((char *)(v59)) + (uint64_t)v61 * 24) == v48) {
                                v46 = v61 | (v55 << 4);
                                goto break_b59;
                            }
                            v62 = (v60 - 1) & v60;
                            v60 = v62;
                        } while (v60 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) {
                        v46 = 0xffffffff;
                        break;
                    }
                    v54 = v55 + 1;
                }
            }
        break_b59:
            v63 = v46 == -1;
            v64 = ((struct s_1403c1420_16 *)(*(ptr_u *)((v63 ? 0 : (v63 ? 0 : (uint64_t)(v46 >> 4) * 400 + (uint64_t)v47 + (uint64_t)(v46 & 0xf) * 24 + 16) + 8) + 8)));
            if (v64 != NULL) {
                v65 = *(uint32_u *)(a2->f0x20_64 + 4);
                if (v65 == 1) {
                    v66 = (struct s_1404eb960_40 *)a2->f0x10_64;
                    if (v66 != NULL && v66->f0x4_32 == 7) {
                        *(uint64_u *)local_188 = 0x20aa083b;
                        v67 = (uint64_t)local_188;
                        sub_1442b9960(v64, ((void *)(v67)));
                    }
                } else if (v65 == 7) {
                    *(uint64_u *)local_188 = 0xd30a036b;
                    v68 = (uint64_t)local_188;
                    sub_1442b9960(v64, ((void *)(v68)));
                }
            }
        } else if (v44 == 1) {
            v69 = (struct s_140fc8c60_0 *)a2->f0x8_64;
            if (v69 == NULL) {
                v70 = 0;
            } else {
                v70 = (uint32_t)sub_140fc8c60(v69);
            }
            v71 = *(uint32_u *)(a2->f0x20_64 + 4);
            if (!(v71 == 1)) {
                if (v71 == 6) goto L_b97;
                if (v71 != 7) goto L_1404ebff9;
                v91 = (struct s_1442b9960_0 *)sub_14133cc10(a1->f0x20_32, v4);
                if (v91 == NULL) goto L_b97;
                *(uint32_u *)local_188 = 0x145d767b;
                v92 = (uint64_t)local_188;
            } else {
                if (*(uint32_u *)(a2->f0x10_64 + 4) != 7) goto L_1404ebff9;
                v72 = v4->f0x4f0_32;
                if (v72 == 0) {
                    v73 = 0xffffffff;
                    v74 = (void *)v4->f0x4f8_64;
                } else {
                    v75 = a1->f0x20_32;
                    v76 = v72 - 1;
                    v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                    v79 = (v78 >> 16) ^ v78;
                    v74 = (void *)v4->f0x4f8_64;
                    v80 = (uint8_t)v79 & 0x7f;
                    v81 = v79 >> 7;
                    for (;;) {
                        v82 = v81 & v76;
                        v83 = ((char *)(v74)) + (uint64_t)v82 * 400;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v85 != 0) {
                            v86 = ((char *)(v83)) + 16;
                            v87 = (uint16_t)v85;
                            do {
                                v88 = ctz32(v87);
                                if (*(uint32_u *)(((char *)(v86)) + (uint64_t)v88 * 24) == v75) {
                                    v73 = v88 | (v82 << 4);
                                    goto break_b93;
                                }
                                v89 = (v87 - 1) & v87;
                                v87 = v89;
                            } while (v87 != 0);
                        }
                        if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                            v73 = 0xffffffff;
                            break;
                        }
                        v81 = v82 + 1;
                    }
                }
            break_b93:
                v90 = v73 == -1;
                v91 = ((struct s_1403c1420_16 *)(*(ptr_u *)((v90 ? 0 : (v90 ? 0 : (uint64_t)(v73 >> 4) * 400 + (uint64_t)v74 + (uint64_t)(v73 & 0xf) * 24 + 16) + 8) + 8)));
                if (v91 == NULL) goto L_b97;
                *(uint32_u *)local_188 = 0x2a625cdd;
                v92 = (uint64_t)local_188;
            }
            *(uint32_u *)(v92 + 4) = v70;
            sub_1442b9960(v91, ((void *)(v92)));
            goto L_b97;
        L_1404ebff9:
            v93 = v4->f0x4f0_32;
            if (v93 == 0) {
                v94 = 0xffffffff;
                v95 = (void *)v4->f0x4f8_64;
            } else {
                v96 = a1->f0x20_32;
                v97 = v93 - 1;
                v98 = ((v96 >> 16) ^ v96) * 0x85ebca6b;
                v99 = ((v98 >> 13) ^ v98) * 0xc2b2ae35;
                v100 = (v99 >> 16) ^ v99;
                v95 = (void *)v4->f0x4f8_64;
                v101 = (uint8_t)v100 & 0x7f;
                v102 = v100 >> 7;
                for (;;) {
                    v103 = v102 & v97;
                    v104 = ((char *)(v95)) + (uint64_t)v103 * 400;
                    v105 = *(uint128_t *)v104;
                    v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v106 != 0) {
                        v107 = ((char *)(v104)) + 16;
                        v108 = (uint16_t)v106;
                        do {
                            v109 = ctz32(v108);
                            if (*(uint32_u *)(((char *)(v107)) + (uint64_t)v109 * 24) == v96) {
                                v94 = v109 | (v103 << 4);
                                goto break_b90;
                            }
                            v110 = (v108 - 1) & v108;
                            v108 = v110;
                        } while (v108 != 0);
                    }
                    if (movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0) {
                        v94 = 0xffffffff;
                        break;
                    }
                    v102 = v103 + 1;
                }
            }
        break_b90:
            v111 = v94 == -1;
            v112 = ((struct s_1403c1420_16 *)(*(ptr_u *)((v111 ? 0 : (v111 ? 0 : (uint64_t)(v94 >> 4) * 400 + (uint64_t)v95 + (uint64_t)(v94 & 0xf) * 24 + 16) + 8) + 8)));
            if (v112 != NULL) {
                *(uint64_u *)local_188 = 0x6d6bc7b7;
                v113 = (uint64_t)local_188;
                sub_1442b9960(v112, ((void *)(v113)));
            }
        }
    }
L_b97:
    v115 = v4->f0x4f0_32 - 1;
    v114 = a1->f0x20_32;
    v116 = ((v114 >> 16) ^ v114) * 0x85ebca6b;
    v117 = ((v116 >> 13) ^ v116) * 0xc2b2ae35;
    v118 = (v117 >> 16) ^ v117;
    v119 = (void *)v4->f0x4f8_64;
    v120 = (uint8_t)v118 & 0x7f;
    v121 = v118 >> 7;
    for (;;) {
        v122 = v121 & v115;
        v123 = ((char *)(v119)) + (uint64_t)v122 * 400;
        v124 = movemask8x16(v_eq8x16(v_shuffle8x16(v120, v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v123));
        if (v124 == 0) goto continue_1404ec1da;
        v125 = ((char *)(v123)) + 16;
        v126 = (uint16_t)v124;
        do {
            v127 = ctz32(v126);
            if (*(uint32_u *)(((char *)(v125)) + (uint64_t)v127 * 24) != v114) goto continue_1404ec1d3;
            v128 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v119)) + (uint64_t)(((v122 << 4) | v127) >> 4) * 400 + (uint64_t)(v127 & 0xf) * 24 + 24)));
            if (v128 == NULL || v128->f0xc_32 == 0) {
                return;
            }
            sub_1442b9a20(a1, a2, v4, ((struct s_1404eb960_35 *)(v128)));
            return;
        continue_1404ec1d3:
            v129 = (v126 - 1) & v126;
            v126 = v129;
        } while (v126 != 0);
    continue_1404ec1da:
        v121 = v122 + 1;
    }
}

void sub_1404ec270(struct s_1404ec270_0 *a1, struct s_1404ec270_1 *a2)
{
    bool v1;
    uint32_t v2, v12, v17, v21, v23, v25, v26, v29, v31, v32, v33, v34;
    void *v3, *v13, *v14, *v22, *v27, *v30;
    uint128_t v4, v5, v6, v19, v20, v24, v28;
    float v7, v8, v9;
    uint64_t v10;
    struct s_1404ec270_32 *v11;
    struct s_144ff9810_0 *v15;
    struct s_1404ec270_34 *v16, *v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint8_t)sub_144e238f0(a2->f0x9c_32) != 0;
    if (v1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            local_78 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_78, &local_98);
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v4 = v_fsub32x4(local_98, local_68);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)), 0.022222223f, -0.111111164f);
            v2 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        }
    }
    v10 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    v11 = (struct s_1404ec270_32 *)a1->f0x10_64;
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
    v15 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(v10 + ((uint64_t)*(uint8_t *)(v10 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
    do {
        v16 = ((struct s_140001550_33 *)(*(ptr_u *)v13));
        v17 = v16->f0x4_32;
        v18 = (struct s_1404ec270_34 *)sub_1404ec4f0(((struct s_1400095e0_32 *)(a1->f0x18_64)), v17);
        v19 = *(uint128_t *)((v18 == NULL ? (uint64_t)v16 : (uint64_t)v18) + 16);
        if (__builtin_expect(!!(!v1), 0)) {
            v20 = *(uint128_t *)(((char *)((void *)v16)) + 32);
            v19 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + 48), v20), v20), v19);
        }
        v21 = a1->f0x20_32;
        if (v21 == 0) goto L_b15;
        v22 = (void *)a1->f0x30_64;
        v23 = v21 - 1;
        v24 = (uint8_t)v17 & 0x7f;
        v25 = v17 >> 7;
        for (;;) {
            v26 = v25 & v23;
            v27 = ((char *)(v22)) + (uint64_t)v26 * 528;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = ((char *)(v27)) + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v30)) + (v32 << 5)) != v17) goto continue_1404ec451;
                    v33 = (v26 << 4) | v32;
                    if (v33 == -1) goto L_b15;
                    v19 = v_fmul32x4(v19, *(uint128_u *)(((char *)(v22)) + (uint64_t)(v33 >> 4) * 528 + ((v32 & 0xf) << 5) + 32));
                    goto L_b15;
                continue_1404ec451:
                    v34 = (v31 - 1) & v31;
                    v31 = v34;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    L_b15:
        local_98 = v19;
        sub_144ff9810(v15, (uint64_t)v17 | 0x2deefadd00000000, &local_98, 2);
        v13 = ((char *)(v13)) + 8;
    } while (v13 != v14);
    return;
}

void *sub_1404ec4f0(struct s_1404ec4f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1404ec4f0_32 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0x4_32 == a2) {
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return NULL;
}

int8_t sub_1404ec520(struct s_140d277b0_0 *a1, uint32_t a2)
{
    struct s_1404ec520_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404ec520_32 *)sub_140d277b0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        if (v2 != 0) {
            return (v2 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}

uint64_t class_146343860::vf4(uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v7, v12, v40, v53, v55, v56, v60, v63, v67, v70, v81, v82, v84;
    uint32_t v2, v8, v10, v14, v24, v28, v33, v39, v48, v52, v76, v78, v80, v83, v85, v86;
    struct s_1404ec550_33 *v3;
    struct s_1404ec550_34 *v4;
    struct s_1404ec550_35 *v5;
    struct s_1404ec550_36 *v6;
    uint8_t v9, v11, v17, v18, v19, v26, v29, v34, v35, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51,
        v54, v57, v61, v65, v66, v69, v71, v72, v73, v75, v77;
    void *v13, *v15, *v23, *v36, *v68, *v79;
    struct s_1404ec550_37 *v16;
    struct s_1404ec550_38 *v20;
    bool v21, v74;
    struct s_1404ec550_39 *v22;
    struct s_1404eccb0_0 *v25;
    uint8_t v27;
    float v30;
    uint128_t v31, v37, v38, v64;
    struct s_1404ec550_40 *v32;
    struct s_1404ec550_32 *v58;
    struct s_1404ec550_41 *v59;
    struct s_144dc4670_1 *v62;
    uint8_t local_90[4];
    uint8_t local_8c[12];
    uint8_t local_80[16];

    ((struct class_1463437d0 *)((struct class_1463437d0 *)this))->vf4(__noarg, a3, a4);
    v1 = this->f0x8_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1404ec550_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1404ec550_34 *)v3->f0x1eb0_64;
    }
    v5 = (struct s_1404ec550_35 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1404ec550_36 *)v4->f0x340_64;
    if (v4->f0x486_8 != 0) {
        v7 = 0;
    } else {
        v8 = v4->f0x100_32;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v8 == 0xe6dcf84c) | (v8 == 0x2a680852));
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_141257d60(((void *)(v6->f0x18_64)), v6->f0x20_32, 0, 6) == 0) {
            v9 = 0;
        } else {
            v10 = *(uint32_u *)&g_147c24d40 + 6;
            v9 = (*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v10 >> 5) << 2) + 136) >> (v10 & 0x1f)) & 1;
        }
    } else {
        v9 = 0;
    }
    v11 = this->f0xd1_8 & 0x7f;
    this->f0xd0_8 = (this->f0xd0_8 & 0xfe) | ((uint8_t)v7 & (v9 ^ 1));
    this->f0xd1_8 = v11 | ((uint8_t)(v5->f0x3c_32 >> 10) & 0x80);
    v12 = sub_1404ecf10(*(uint32_u *)v1);
    this->f0xd2_8 = (this->f0xd2_8 & 0xfb) | ((uint8_t)v12 << 2);
    v13 = (void *)sub_144f3a1d0(*(uint32_u *)v1);
    v14 = (v7 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v15 = NULL;
    } else {
        v16 = (struct s_1404ec550_37 *)sub_144f3a0a0(v13);
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v15 = (void *)v16->f0x28_64;
            if (v15 != NULL) {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v15)) + 4) == 4), 0)) {
                    if (this->f0xcc_32 == 0) {
                        this->f0xcc_32 = *(uint32_u *)&g_14abbef40;
                    }
                    *(uint32_u *)local_90 = 0;
                    goto L_b14;
                }
                v14 = 0;
            }
        }
    }
    *(uint32_u *)local_90 = v14;
    this->f0xcc_32 = 0;
L_b14:
    v17 = this->f0xd2_8;
    *(ptr_u *)&local_8c[4] = v5;
    v18 = v17 & 0xfd;
    v19 = v18;
    this->f0xd2_8 = v18;
    v20 = (struct s_1404ec550_38 *)sub_144e58980(*(uint32_u *)(this->f0x8_64 + 156));
    v21 = v20 == NULL;
    if (!v21) {
        v22 = (struct s_1404ec550_39 *)sub_144eb3780(v20->f0x9c_32);
        if (v22 != NULL) {
            v23 = ((char *)((void *)v22)) + 64;
            v24 = 0;
            for (;;) {
                if (v24 >= (uint32_t)sub_144db6280(v22->f0x8_64)) break;
                v25 = (struct s_1404eccb0_0 *)sub_144db6390(v23, v24);
                if (v25 == NULL || (uint64_t)v25 == this->f0x8_64) goto continue_b21;
                if ((uint8_t)sub_1404eccb0(v25, 0) != 0) {
                    v26 = this->f0xd2_8 | 2;
                    this->f0xd2_8 = v26;
                    v19 = v26;
                    goto L_b23;
                }
            continue_b21:
                v24 = v24 + 1;
            }
            v19 = this->f0xd2_8;
        }
    }
L_b23:
    v27 = this->f0xd1_8;
    if (v27 < 0) {
        if ((*(uint8_t *)(*(uint64_u *)&local_8c[4] + 20) & 0x20) == 0) {
            v28 = this->f0xcc_32;
            if (v28 == 0) {
                v29 = 0;
            } else {
                v30 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)((v19 & 2) >> 1) << 2) + 196);
                v31 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v28);
                v29 = as_f32((uint32_t)v31) > v30;
            }
        } else {
            v29 = 0;
        }
    } else {
        v29 = 0;
    }
    this->f0xd2_8 = (v19 & 0xfe) | v29;
    v32 = (struct s_1404ec550_40 *)sub_144edb7b0(*(uint32_u *)(this->f0x8_64 + 156));
    v33 = v32 == NULL ? 0 : (uint32_t)(this->f0x20_8 ^ 1);
    v34 = (this->f0xd0_8 & 0xfd) | (uint8_t)(v33 << 1);
    this->f0xd0_8 = v34;
    if (((uint8_t)v33 & 1) == 0) {
        v35 = v34 & 0x13;
        this->f0xd0_8 = v35;
        this->f0xd1_8 = (v27 & 0x80) | 0x48;
        v5 = (struct s_1404ec550_35 *)(((uint64_t)v32 & 0xffffffffffffff00) | v35);
    } else {
        v36 = ((char *)((void *)v32)) + 6016;
        ((uint64_t (*)(FD_ANYARGS))sub_1404ece50)(v36,   &v37);
        v38 = sub_1406f6bc0(v32->f0x17c4_32);
        v39 = (uint32_t)sub_1404ecc60(((struct s_1404c2bb0_0 *)(v36)));
        v40 = sub_1404e9070(((struct s_1404c2bb0_0 *)(v36)));
        v41 = (this->f0xd0_8 & 0x7f) | ((v39 < 5) << 7);
        v42 = this->f0xd1_8 & 0xfe;
        this->f0xd0_8 = v41;
        v43 = v42 | (v39 == 0);
        this->f0xd1_8 = v43;
        if (this->f0x29_8 != 0) {
            v44 = (v41 & 0xf3) | 8;
        } else if (*(uint8_t *)local_90 != 0 || *(uint32_u *)(((char *)(v15)) + 4) != 8) {
            if (__builtin_expect(!!((uint8_t)v40 == 0), 1)) {
                v45 = (0.25f >= as_f32((uint32_t)v38)) | ((as_f32((uint32_t)v37) > 0.0f) & ((int32_t)v39 > 0));
                v46 = (v41 & 0xfb) | (uint8_t)(((v40 & 0xffffffffffffff00) | v45) << 2);
                if (v45 != 0) {
                    v47 = 0;
                    v44 = (v46 & 0xf7) | v47;
                } else {
                    v48 = (uint32_t)v_fcmp_olt32x4(0x3f400000, v37) | (uint32_t)v_fcmp_olt32x4(0x3f400000, v38);
                    v49 = ((uint8_t)v48 & 1) << 3;
                    v44 = (v46 & 0xf7) | v49;
                }
            } else {
                v50 = v41 | 4;
                v51 = 0;
                v44 = (v50 & 0xf7) | v51;
            }
        } else {
            v44 = (v41 & 0xf3) | 8;
        }
        this->f0xd0_8 = v44;
        if ((v44 & 8) != 0) {
            v52 = *(uint32_u *)&g_14abbef40;
            this->f0xc0_32 = v52;
            v53 = v52;
        } else {
            v53 = this->f0xc0_32;
        }
        v54 = (v43 & 0xf9) | (((uint32_t)sub_144dc06c0(v53) < 0x2711) << 1);
        v55 = sub_145201df0(this->f0x9c_32);
        v56 = (uint32_t)v55;
        v57 = ((uint8_t)v55 << 2) | v54;
        this->f0xd1_8 = v57;
        v58 = (struct s_1404ec550_32 *)this->f0x8_64;
        v59 = (struct s_1404ec550_41 *)sub_1404f71f0(v58);
        if (__builtin_expect(!!(v59 == NULL || (v59->f0x1b_8 & 1) == 0), 1)) {
            v60 = (v56 & 0xffffffffffffff00) | (v57 | 8);
        } else {
            v61 = 8;
            if (!v21 && v20->f0x30_8 == 2) {
                v62 = (struct s_144dc4670_1 *)sub_14092e560(v20, v58);
                if (v62 != NULL) {
                    v63 = ((uint64_t)(sub_144dc4670(v20, v62, 0, 0)));
                    v61 = (uint8_t)v63 << 3;
                }
            }
            v60 = (v56 & 0xffffffffffffff00) | ((v57 & 0xf7) | v61);
        }
        v64 = v4->f0x3cc_32;
        this->f0xd1_8 = v60;
        v65 = v_fcmp_ugt32x4((uint128_t)this->f0xb8_32, v64) | v_fcmp_ugt32x4(v64, (uint128_t)this->f0xbc_32);
        this->f0xd0_8 = (v44 & 0xbf) | ((~v65 & 1) << 6);
        if (__builtin_expect(!!((v65 & 1) != 0 || (v44 & 0x90) != 144 || (~(uint8_t)v60 & 6) != 0), 1)) {
            this->f0xd1_8 = (uint8_t)v60 & 0xef;
        } else {
            v66 = (uint8_t)(v60 << 1) & 0x10;
            this->f0xd1_8 = ((uint8_t)v60 & 0xef) | v66;
            if (v66 != 0) {
                v67 = *(uint64_u *)&local_8c[4] + 61;
                *(uint8_t *)v67 = *(uint8_t *)v67 | 0x20;
            }
        }
        v68 = (void *)v4->f0x20_64;
        if (v68 == NULL) {
            v69 = 0;
        } else {
            v70 = sub_145272f60(((char *)(v68)) + 24, 2, 21);
            v69 = (uint8_t)v70 << 5;
        }
        this->f0xd0_8 = (this->f0xd0_8 & 0xdf) | v69;
        v71 = this->f0xd1_8;
        v72 = (~v71 << 5) & (uint8_t)((((uint64_t)v20 & 0xffffffffffffff00) | v71) << 1) & 0x20;
        v73 = (v71 & 0xdf) | (uint8_t)(v69 == 0 ? 0 : (uint32_t)v72);
        this->f0xd1_8 = v73;
        v5 = (struct s_1404ec550_35 *)((void * (*)(FD_ANYARGS))sub_144f12500)(*(uint32_u *)(this->f0x8_64 + 156), v72);
        v74 = v5 == NULL;
        if (__builtin_expect(!!(v74), 0)) {
            v75 = 0;
        } else {
            v76 = *(uint32_u *)(((char *)((void *)v5)) + 536);
            v75 = (uint8_t)(v76 >> 15) & 0x40;
        }
        v77 = *(uint8_t *)local_90;
        this->f0xd1_8 = (v73 & 0xbf) | v75;
        if (__builtin_expect(!!(v77 != 0), 1)) {
            return (uint64_t)v5;
        }
        if (*(uint32_u *)(((char *)(v15)) + 4) != 9) {
            return (uint64_t)v5;
        }
        v78 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_8c = 0x651df323;
        if (v78 == 0) {
            return (uint64_t)v5;
        }
        v79 = *(ptr_u *)&g_149fefb00;
        v80 = v78 - 1;
        v81 = v80 & 0x651df323;
        for (;;) {
            v82 = v81 << 3;
            v83 = *(uint32_u *)(((char *)(v79)) + v82);
            if (v83 == 0) break;
            if (v83 != 0x651df323) goto continue_1404ec9d6;
            v84 = sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_80)), local_8c);
            v85 = *(uint32_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 3) + 4);
            if ((int32_t)v85 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v85 >> 5) << 2) + 24) >> (v85 & 0x1f)) & 1)) {
                v5 = (struct s_1404ec550_35 *)v84;
                break;
            }
            this->f0x2f_8 = 0;
            if (__builtin_expect(!!(v74), 0)) {
                v5 = NULL;
            } else {
                v86 = *(uint32_u *)(((char *)((void *)v5)) + 536);
                v5 = (struct s_1404ec550_35 *)(((uint64_t)(v86 >> 22) & 0xffffffffffffff00) | ((uint8_t)(v86 >> 22) & 1));
            }
            this->f0x2d_8 = (uint8_t)(uint64_t)v5;
            return (uint64_t)v5;
        continue_1404ec9d6:
            v81 = (uint32_t)((v82 + 8) >> 3) & v80;
        }
    }
    return (uint64_t)v5;
}

int32_t sub_1404ecc60(struct s_1404ecc60_0 *a1)
{
    struct s_1404ecc60_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_1404ecc60_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4cfe483)   == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1404ecc60_32 *)a1->f0x28_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x4cfe483)   == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = v3->f0x1c_32;
        }
    }
    return v2;
}

int8_t sub_1404eccb0(struct s_1404eccb0_0 *a1, uint8_t a2)
{
    struct s_1404eccb0_34 *v1;
    uint8_t v2;
    uint8_t local_2c[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)local_2c = 0;
        *(uint32_u *)&local_2c[8] = 0;
        v2 = v1->f0x8_8;
        sub_1453a0550(local_2c, 2, 1, 1);
        sub_1453a0550(local_2c, 2, 2, a2);
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)local_2c = 0;
        *(uint32_u *)&local_2c[8] = 0;
        sub_1453a0550(local_2c, 2, 1, 1);
        sub_1453a0550(local_2c, 2, 2, a2);
    }
    return sub_1404ecdb0(a1->f0x9c_32, ((struct s_1402150f0_33 *)(local_2c)), 0);
}

int8_t sub_1404ecdb0(uint32_t a1, struct s_1404ecdb0_1 *a2, uint8_t a3)
{
    struct s_1404ecdb0_33 *v1;
    void *v2;
    struct s_1404ecdb0_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_1404ecdb0_33 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_1404ecdb0_34 *)(*(ptr_u *)(a3 == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 120)));
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = a2->f0x0_32;
    if (__builtin_expect(!!((v3->f0x30_32 & v4) != 0), 0)) {
        return 1;
    }
    v5 = a2->f0x4_64 & v3->f0x34_64;
    return (v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v5, 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

uint64_t sub_1404ece50(struct s_1404ece50_0 *a1)
{
    void *v1;
    struct s_1404ece50_32 *v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1404ece50_32 *)a1->f0x28_64;
        if (v2 != NULL && v2->f0x10_8 == 1) {
            return VCALL(v1, 27)(v1, v2);
        }
    }
    v3 = a1->f0x40_32;
    v4 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v3 != v4), 0)) {
        a1 = (struct s_1404ece50_0 *)sub_144db7780(v3, v4);
        if ((uint8_t)(uint64_t)a1 == 0) {
            return sub_1452da5b0(v3, v4);
        }
    }
    return (uint64_t)a1;
}
