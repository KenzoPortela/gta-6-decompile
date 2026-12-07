#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1403e2b80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14139ebd0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/animation/animation_141d5bbf0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7bf0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143450780.h"
#include "americas/src/sub_story/game/audio/audio_1443b9e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"
#include "americas/src/sub_story/game/animation/animation_145b271c0.h"

void sub_143458690(struct s_143458690_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    struct s_143450780_1 *v3;
    struct s_143458690_32 *v4;

    if ((a1->f0x2f3_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x280_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) > 2499) {
            return;
        }
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_143450780_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if ((uint8_t)sub_143450780(((struct s_140001440_32 *)(a1->f0x10_64)), v3) != 0) {
        a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_143458730(struct s_143458730_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2f0_64;
    if ((v1 >> 22) & 1) {
        a1->f0x2f0_64 = v1 & 0xffffffffffbbffff;
        a1->f0x278_32 = 0;
    }
    return;
}

void sub_143458760(struct s_143458760_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x2f0_64;
    if ((v1 >> 22) & 1) {
        a1->f0x2f0_64 = v1 & 0xffffffffffbfffff;
        if ((v1 >> 18) & 1) {
            a1->f0x2f0_64 = v1 & 0xffffffffffbbffff;
        }
    }
    return;
}

void sub_1434587a0(struct s_1434587a0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x2f0_64;
    if (!((v1 >> 8) & 1)) {
        a1->f0x2f0_64 = v1 | 0x100;
    }
    v2 = a1->f0x308_64;
    if (!((v2 >> 8) & 1)) {
        a1->f0x308_64 = v2 | 0x100;
    }
    a1->f0x270_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1434587f0(struct s_1434587f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x2f0_64;
    if (!((v1 >> 30) & 1)) {
        a1->f0x2f0_64 = v1 | 0x40000000;
    }
    v2 = a1->f0x308_64;
    if (!((v2 >> 30) & 1)) {
        a1->f0x308_64 = v2 | 0x40000000;
    }
    return;
}

int8_t sub_143458830(struct s_1411ca330_0 *a1)
{
    uint32_t local_c;

    sub_1411ca330(a1, &local_c);
    return local_c == 3;
}

struct class_1464062c0 *class_1464062c0::ctor(struct class_1461bf888 *a2, struct s_14343f670_1 *a3)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1464062c0_vtbl *)((void *)&g_1464062c0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    sub_140406f40(((struct s_140406f40_0 *)(((char *)((void *)this)) + 480)));
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x27f_32 = 0;
    this->f0x290_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = *(uint32_u *)&g_1487632d0;
    *(uint128_u *)(((char *)((void *)this)) + 708) = 0;
    this->f0x2d4_64 = 0x40490fdbc0490fdb;
    this->f0x2dc_64 = 0;
    this->f0x2e4_32 = 0x7f7fffff;
    this->f0x2e8_8 = 16;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16f;
    if (*(int8_t *)&g_14a95503d >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x800000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x800000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000000000);
    }
    if (a3 != NULL) {
        sub_14343f670(this, a3);
    }
    return this;
}

struct class_1464062c0 *class_1464062c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2, v25, v26, v27, v29, v31;
    uint64_t v3, v4, v28, v30, v32;
    struct s_144e510e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_143458980_32 *v24;
    bool v33;

    v1 = (void *)this->f0x2a0_64;
    v2 = this->f0x298_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)this->f0x2a0_64;
    }
    this->f0x29c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v21 = ((char *)((void *)this)) + 480;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    sub_1457d8f50(((struct s_140406f40_0 *)(v21)));
    this->f0x27f_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    v22 = (struct s_144e510e0_0 *)this->f0x1d0_64;
    if (v22 != NULL) {
        sub_144e510e0(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 40);
    }
    this->f0x1d0_64 = 0;
    v23 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    sub_140dc6ed0(((struct s_140406f40_0 *)(v21)));
    sub_1452a2430(((char *)((void *)this)) + 456);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = ((uint64_t)this - v24->f0x0_64) / v24->f0x8_32;
    v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
    v28 = v24->f0x20_64;
    v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
    v30 = v27 & 0x1ffff;
    v31 = v27 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
        v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v28, ((v28 & 0xffffffff00000000) | v30) + 0x100000000);
        v33 = v28 == v32;
        if (v28 != v32) {
            v28 = v33 ? v28 : v32;
        } else {
            break;
        }
    }
    if (v24->f0x18_64 != 0) {
        sub_140189080(v24, this);
    }
    return this;
}

struct class_1464062c0 *class_1464062c0::vf4()
{
    struct s_143458c20_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v17;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12;
    struct class_1464062c0 *v10;
    uint8_t v13, v14, v15;
    uint128_t v16, v18;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1464062c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464062c0 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)), 0);
            v11 = ((char *)((void *)v10)) + 744;
            v12 = ((char *)((void *)v10)) + 464;
            v13 = (*(uint8_t *)v11 & 0xfe) | (this->f0x2e8_8 & 1);
            *(uint8_t *)v11 = v13;
            v14 = (v13 & 0x7f) | (this->f0x2e8_8 & 0x80);
            *(uint8_t *)v11 = v14;
            v15 = (v14 & 0xfd) | (this->f0x2e8_8 & 2);
            *(uint8_t *)v11 = v15;
            *(uint8_t *)v11 = (v15 & 0xdf) | (this->f0x2e8_8 & 0x20);
            *(uint32_u *)(((char *)((void *)v10)) + 708) = this->f0x2c4_32;
            v16 = *(uint128_t *)(((char *)((void *)this)) + 688);
            *(uint128_t *)(((char *)((void *)v10)) + 688) = v16;
            local_38 = v16;
            local_58 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)v10)) + 16) + 112);
            sub_144dc3790(&local_58, local_48);
            sub_14345bcc0(((struct s_14345a680_0 *)(v12)), local_48, &local_38);
            v17 = this->f0x2c8_64;
            v18 = (uint32_t)v17;
            *(uint64_u *)(((char *)((void *)v10)) + 712) = v_select32x4(v_fcmp_olt32x4((uint128_t)v17, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 0, 6, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 3, 3));
            *(uint32_u *)(((char *)((void *)v10)) + 680) = this->f0x2a8_32;
            sub_1452a3c20(((char *)((void *)v10)) + 456, ((struct s_14010fb80_33 *)(this->f0x1c8_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1464062c0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143458dc0_32 *v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        v1 = (struct s_143458dc0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1434592b0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_143459450(this, v1);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                sub_14345a290(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14345a0d0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143459ee0(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_14345a4b0(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_14345a480(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345a340(this, v1->f0x9c_32);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1464062c0::vf28()
{
    struct s_1434590f0_0 *v1;
    struct s_14534beb0_0 *v2;
    uint32_t v3, v7;
    struct s_143458ea0_33 *v4;
    uint8_t v5;
    struct s_143458ea0_34 *v6;

    v1 = (struct s_1434590f0_0 *)sub_140aa1550(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14534beb0_0 *)this->f0x1c8_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = (struct s_143458ea0_33 *)sub_14534beb0(v2);
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = v4->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
    }
    sub_1434590f0(v1, v3);
    return 0;
}

uint64_t class_1464062c0::vf31()
{
    uint32_t v1, v3, v5, v6, v7;
    struct s_143458f30_33 *v2;
    struct s_143458f30_34 *v4;
    void *v8;
    uint64_t v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_143458f30_33 *)sub_140aa1550(v1);
    if (v2 == NULL) {
        if (this->f0x290_32 == 0x1ffff) {
            return ((uint64_t)(sub_144ecf9b0()));
        }
        if ((uint8_t)sub_145449c70(v1) != 0) {
            return ((uint64_t)(sub_144ecf9b0()));
        }
        v3 = this->f0x290_32;
        if (v3 == 0x1ffff) {
            this->f0x290_32 = 0x1ffff;
            return ((uint64_t)(sub_144ecf9b0()));
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((v3 ^ v6) > 0x1ffff), 1)) {
            this->f0x290_32 = 0x1ffff;
            return ((uint64_t)(sub_144ecf9b0()));
        }
        v7 = v4->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL) {
                v9 = (uint64_t)v8 + v5 * v4->f0x8_32 + 9;
                if (*(uint8_t *)v9 == 1) {
                    *(uint8_t *)v9 = 0;
                }
            }
        }
        this->f0x290_32 = 0x1ffff;
    } else {
        v2->f0x10_8 = v2->f0x10_8 & 0xfd;
        v2->f0xcb8_64 = 0xbf800000bf800000;
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

uint64_t class_1464062c0::vf141()
{
    struct s_1401ee370_0 *v1;

    v1 = (struct s_1401ee370_0 *)this->f0x1c8_64;
    if (v1 != NULL) {
        return sub_1401ee370(v1);
    }
    return 0;
}

void *class_1464062c0::vf142(void *a2)
{
    struct s_143459020_32 *v1, *v2;
    struct s_143459020_33 *v3;
    uint8_t v4, v5;
    struct s_143459020_34 *v6;
    struct s_143459020_35 *v7;

    v1 = (struct s_143459020_32 *)this->f0x1c8_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    if ((uint8_t)sub_1401ee370(v1) == 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143459020_32 *)this->f0x1c8_64;
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = (struct s_143459020_33 *)sub_144ed0b20(v2->f0xc_32);
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v4 = v3->f0x215_8;
    v5 = (int32_t)v3->f0x208_32 < 3;
    if ((v4 & 4) == 0 && ((v4 >> 1) & v5) == 0) {
        v6 = (struct s_143459020_34 *)sub_14534beb0(v2);
        if (v6 != NULL) {
            v7 = (struct s_143459020_35 *)this->f0x10_64;
            if ((uint8_t)sub_141147dc0(v7->f0xa0_32, v7->f0xa4_32, v6->f0xa0_32, v6->f0xa4_32) != 0) {
                sub_140422040(v3, a2);
                return a2;
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v3)) + 16);
        return a2;
    }
    sub_140422040(v3, a2);
    return a2;
}

void sub_1434590f0(struct s_1434590f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v6, v9, v10, v12, v13, v18;
    struct s_1434590f0_33 *v4;
    void *v5, *v8, *v14, *v15;
    uint128_t v7;
    struct s_1434590f0_34 *v11;
    int8_t v16;
    struct s_1434590f0_35 *v17;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 556);
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_14a9e88f8;
        if (v3 != 0) {
            a2 = (uint32_t)a2;
            v4 = ((struct s_1434590f0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v2 % v3) << 3))));
            for (;;) {
                if (v4 == NULL) break;
                if (v4->f0x0_32 != v2) goto continue_14345914f;
                v5 = (void *)v4->f0x8_64;
                v6 = v1 | 2;
                a1->f0x10_32 = v6;
                a1->f0xcb0_32 = 0x40200000;
                if (v5 == NULL) {
                    v7 = 0x3f000000;
                    goto L_b9;
                }
                v8 = *(ptr_u *)v5;
                v7 = VTCALL(v8, 8)(v5, v8, v2, v6);
                goto L_b9;
            continue_14345914f:
                v4 = (struct s_1434590f0_33 *)v4->f0x10_64;
            }
        }
    }
    a1->f0x10_32 = v1 | 2;
    a1->f0xcb0_32 = 0x40200000;
    v7 = 0x3f000000;
L_b9:
    a1->f0xcbc_32 = v7;
    a1->f0xcb8_32 = 0x40a00000;
    a1->f0xce0_8 = a1->f0xce0_8 & 0xfb;
    v9 = (uint32_t)a2 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a2 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0x1ffff;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v9 << 2));
            if (((v12 >> 17) & 0x3ff) != (uint32_t)a2 >> 22) {
                v10 = 0x1ffff;
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v10 = 0x1ffff;
                } else {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) {
                        v10 = 0x1ffff;
                    } else {
                        v15 = ((char *)(v14)) + v9 * v11->f0x8_32;
                        v16 = *(uint8_t *)(((char *)(v15)) + 48);
                        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                        v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        v10 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0xc80_32 = v10;
    a1->f0xcc8_64 = ((uint64_t)((uint32_t)*(uint8_t *)&g_1487632e5 << 23) * 5) | (((uint64_t)*(uint8_t *)&g_1487632e8 << 31) | ((uint32_t)*(uint8_t *)&g_1487632e7 << 17)) | 0x100000000;
    return;
}

void sub_1434592b0(struct class_1464062c0 *a1, struct s_1434592b0_1 *a2)
{
    struct s_14534beb0_0 *v1;
    int32_t v2, v6, v7, v9, v13, v15;
    struct s_1434592b0_32 *v3;
    uint8_t v4;
    struct s_1434592b0_33 *v5;
    struct s_1434592b0_35 *v8;
    uint64_t v10;
    void *v11;
    struct s_1434592b0_36 *v12;
    struct s_1434592b0_34 *v14;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_14534beb0_0 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = (struct s_1434592b0_32 *)sub_14534beb0(v1);
        if (v3 == NULL) {
            v2 = 0x1ffff;
        } else {
            v4 = v3->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        }
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_1403e2b80(v7) == 0) {
        v8 = (struct s_1434592b0_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20028, 0, 1, 5);
        if (v8 == NULL) {
            v9 = 0x1ffff;
            a1->f0x290_32 = v9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
        v10 = v8->f0x70_64;
        v11 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11);
        }
        if (v11 != NULL) {
            *(uint32_u *)v11 = v2;
            *(ptr_u *)(((char *)(v11)) + 8) = a2;
        }
        v8->f0x60_64 = (uint64_t)sub_14345bc40;
        v8->f0x68_64 = (uint64_t)sub_1408d04c0;
        v8->f0x70_64 = (uint64_t)sub_140004380;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
        v13 = (uint32_t)(((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        a1->f0x290_32 = v9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v14 = (struct s_1434592b0_34 *)sub_140aa1550(v7);
    sub_1434590f0(v14, v2);
    v15 = v14->f0xcb0_32;
    local_68 = *(uint128_t *)((v14->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_68, local_58);
    sub_1402b7510(v14, local_58, v15);
    v9 = 0x1ffff;
    a1->f0x290_32 = v9;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_143459450(struct class_1464062c0 *a1, struct s_143459450_1 *a2)
{
    struct s_1401ee370_0 *v1, *v77;
    uint8_t v2, v9, v128;
    uint128_t v3, v4, v5, v6, v43, v47, v83, v84, v85, v86, v96, v99, v102, v107;
    uint8_t v7;
    uint64_t v8, v10, v16, v35, v36, v38, v39, v53, v54, v73, v74, v76, v78, v79, v88, v91, v95, v110;
    float v11, v81, v94, v97, v98, v100, v101, v104, v105, v106, v129;
    struct s_143459450_33 *v12;
    uint16_t v13, v72, v80;
    uint32_t v14, v34, v37, v41, v42, v44, v45, v48, v50, v51, v52, v75, v89, v92, v93, v108;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v40, *v46, *v49, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68, *v69, *v70, *v90, *v109, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118,
        *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v131;
    struct s_143459450_34 *v71;
    struct s_143459450_35 *v82, *v87;
    struct class_146600350 *v103;
    bool v130;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_230[17];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[258];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14345ab40(a1, a2);
    v1 = (struct s_1401ee370_0 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_1401ee370(v1) == 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = a1->f0x2e8_8;
    if ((v2 & 8) != 0) {
        a1->f0x2e8_8 = v2 & 0xfb;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    } else {
        ((struct class_1464062c0 *)(a1))->vf142(&local_1f8);
        v3 = local_1f8;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 0)) {
            local_218 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_218, &local_208);
            v4 = v_fsub32x4(v3, local_208);
            v5 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            v6 = sub_140440d80(a2);
            v7 = a1->f0x2e8_8;
            if ((v7 & 1) == 0) {
                v8 = __clobbered_rdx;
                v9 = 0;
            } else {
                if (v7 < 0) {
                    if ((v7 & 4) != 0) {
                        sub_14345b210(a1, a2, 1);
                        v10 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2e8_8;
                        goto L_b136;
                    }
                    v11 = a1->f0x2e4_f32;
                    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 < 3.4028235e38f), v5, (uint128_t)as_u32(v11));
                    if (!(3.4028235e38f > v11)) goto L_b142;
                    goto L_b144;
                }
                v12 = (struct s_143459450_33 *)sub_14541f4d0(a1->f0x2a8_32);
                if (v12 == NULL) {
                    v8 = __clobbered_rdx;
                    v9 = 0;
                } else {
                    v13 = v12->f0x20_16;
                    if (v13 == 0) {
                        v14 = a1->f0x298_32;
                        if (v14 == 0) {
                            v8 = v13;
                        } else {
                            v15 = (void *)a1->f0x2a0_64;
                            v16 = (uint64_t)v14 * 272;
                            v17 = NULL;
                            do {
                                v18 = ((char *)(v15)) + (uint64_t)v17;
                                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                    *(uint8_t *)v18 = 128;
                                }
                                v19 = ((char *)(v18)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                    *(uint8_t *)v19 = 128;
                                }
                                v20 = ((char *)(v18)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                    *(uint8_t *)v20 = 128;
                                }
                                v21 = ((char *)(v18)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                    *(uint8_t *)v21 = 128;
                                }
                                v22 = ((char *)(v18)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                    *(uint8_t *)v22 = 128;
                                }
                                v23 = ((char *)(v18)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = ((char *)(v18)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = ((char *)(v18)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = ((char *)(v18)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = ((char *)(v18)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = ((char *)(v18)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = ((char *)(v18)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                v30 = ((char *)(v18)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                    *(uint8_t *)v30 = 128;
                                }
                                v31 = ((char *)(v18)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                    *(uint8_t *)v31 = 128;
                                }
                                v32 = ((char *)(v18)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                    *(uint8_t *)v32 = 128;
                                }
                                v33 = ((char *)(v18)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                    *(uint8_t *)v33 = 128;
                                }
                                v17 = ((char *)(v17)) + 272;
                            } while (v16 != (uint64_t)v17);
                            v8 = 0;
                        }
                        a1->f0x29c_32 = 0;
                        v9 = 0;
                    } else {
                        v34 = a1->f0x29c_32;
                        v35 = v12->f0x18_64;
                        local_240 = (uint64_t)v12;
                        if (v34 == 0) {
                            v36 = (uint64_t)v13 * 5;
                        } else {
                            v37 = a1->f0x298_32;
                            if (__builtin_expect(!!(v37 == 0), 0)) {
                                a1->f0x29c_32 = 0;
                                v36 = (uint64_t)v13 * 5;
                            } else {
                                v38 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                                v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                                v40 = (void *)a1->f0x2a0_64;
                                v41 = (v39 >> 33) ^ v39;
                                v42 = v37 - 1;
                                v43 = (uint8_t)v41 & 0x7f;
                                v44 = v41 >> 7;
                                for (;;) {
                                    v45 = v44 & v42;
                                    v46 = ((char *)(v40)) + (uint64_t)v45 * 272;
                                    v47 = *(uint128_t *)v46;
                                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v48 != 0) {
                                        v49 = ((char *)(v46)) + 16;
                                        v50 = (uint16_t)v48;
                                        do {
                                            v51 = ctz32(v50);
                                            if (*(uint64_u *)(((char *)(v49)) + (v51 << 4)) == v35) {
                                                if ((v51 | (v45 << 4)) != -1) goto L_b103;
                                                goto break_b63;
                                            }
                                            v52 = (v50 - 1) & v50;
                                            v50 = v52;
                                        } while (v50 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                                    v44 = v45 + 1;
                                }
                            break_b63:
                                v53 = (uint64_t)v37 * 272;
                                v54 = 0;
                                do {
                                    v55 = ((char *)(v40)) + v54;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                        *(uint8_t *)v55 = 128;
                                    }
                                    v56 = ((char *)(v55)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                        *(uint8_t *)v56 = 128;
                                    }
                                    v57 = ((char *)(v55)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                        *(uint8_t *)v57 = 128;
                                    }
                                    v58 = ((char *)(v55)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                        *(uint8_t *)v58 = 128;
                                    }
                                    v59 = ((char *)(v55)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                        *(uint8_t *)v59 = 128;
                                    }
                                    v60 = ((char *)(v55)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                        *(uint8_t *)v60 = 128;
                                    }
                                    v61 = ((char *)(v55)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                        *(uint8_t *)v61 = 128;
                                    }
                                    v62 = ((char *)(v55)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                        *(uint8_t *)v62 = 128;
                                    }
                                    v63 = ((char *)(v55)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                        *(uint8_t *)v63 = 128;
                                    }
                                    v64 = ((char *)(v55)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                        *(uint8_t *)v64 = 128;
                                    }
                                    v65 = ((char *)(v55)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                        *(uint8_t *)v65 = 128;
                                    }
                                    v66 = ((char *)(v55)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                        *(uint8_t *)v66 = 128;
                                    }
                                    v67 = ((char *)(v55)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                        *(uint8_t *)v67 = 128;
                                    }
                                    v68 = ((char *)(v55)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                        *(uint8_t *)v68 = 128;
                                    }
                                    v69 = ((char *)(v55)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                        *(uint8_t *)v69 = 128;
                                    }
                                    v70 = ((char *)(v55)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                        *(uint8_t *)v70 = 128;
                                    }
                                    v54 = v54 + 272;
                                } while (v53 != v54);
                                v71 = (struct s_143459450_34 *)local_240;
                                v72 = v71->f0x20_16;
                                v35 = v71->f0x18_64;
                                a1->f0x29c_32 = 0;
                                if (v72 == 0) goto L_b103;
                                v36 = (uint64_t)v72 * 5;
                            }
                        }
                        v73 = v35 + (v36 << 3);
                        v74 = v35;
                        do {
                            *(uint64_u *)local_230 = v35;
                            sub_14345aea0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 664)), ((struct s_1400155c0_1 *)(local_1e8)), local_230);
                            if (*(uint8_t *)&local_1e8[16] == 1) {
                                v75 = *(uint32_u *)&local_1e8[12];
                                v76 = ((v75 & 0xf) << 4) + ((uint64_t)(v75 >> 4) * 272 + *(uint64_u *)local_1e8);
                                *(uint64_u *)(v76 + 16) = v74;
                                *(uint32_u *)(v76 + 24) = 0;
                            }
                            v35 = v35 + 40;
                            v74 = v74 + 40;
                        } while (v35 != v73);
                    L_b103:
                        *(uint16_u *)local_1e8 = 0;
                        *(uint8_t *)&local_1e8[2] = 1;
                        *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_1e8[72] = 0;
                        *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1e8[112] = 0;
                        *(v256_u *)&local_1e8[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[226] = v256(0, 0, 0, 0);
                        sub_144ed0120(local_1e8, 0, a2);
                        v77 = (struct s_1401ee370_0 *)a1->f0x1c8_64;
                        if (v77 == NULL) {
                            v78 = 0;
                        } else {
                            v78 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1401eddf0)(v77, 0)));
                        }
                        sub_144ed0120(local_1e8, 1, ((void *)(v78)));
                        v79 = local_240;
                        v80 = *(uint16_u *)(v79 + 32);
                        if (__builtin_expect(!!(v80 == 0), 0)) {
                            v8 = 1;
                            v9 = 0;
                        } else {
                            v81 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
                            v82 = ((struct s_143459450_35 *)(*(ptr_u *)(v79 + 24)));
                            local_240 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
                            v83 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v81 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v81), insert128(v5, as_u32(v81), 0, 32), insert128(v5, as_u32(v81 + 6.2831855f), 0, 32)), insert128(v5, as_u32(v81 + -6.2831855f), 0, 32));
                            v84 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v87 = v82;
                            v88 = (uint64_t)((uint32_t)v80 << 3) * 5;
                            do {
                                local_238 = (uint64_t)v82;
                                sub_14345aea0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 664)), ((struct s_1400155c0_1 *)(local_230)), &local_238);
                                v89 = *(uint32_u *)&local_230[12];
                                v90 = *(ptr_u *)local_230;
                                if (*(uint8_t *)&local_230[16] == 0) {
                                    v91 = v89 >> 4;
                                    v92 = v89 & 0xf;
                                } else {
                                    v93 = v89 & 0xf;
                                    v91 = v89 >> 4;
                                    *(ptr_u *)(((char *)(v90)) + v91 * 272 + (v93 << 4) + 16) = v87;
                                    v92 = v93;
                                }
                                v94 = 0.017453292f * v82->f0x8_f32;
                                v8 = v91 * 272;
                                v95 = (v92 << 4) + ((uint64_t)v90 + v8) + 24;
                                v96 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v94 < 0.0f), 0, 32) & insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v94)), 0, 32);
                                if (__builtin_expect(!!(as_f32((uint32_t)v96) > as_f32((uint32_t)v83)), 0)) {
                                    if (as_f32((uint32_t)v83) > as_f32((uint32_t)(v96 ^ u128(0x8000000080000000, 0x8000000080000000)))) {
                                        *(uint32_u *)v95 = 0;
                                        goto continue_b129;
                                    }
                                }
                                v97 = v82->f0x14_f32;
                                if (v97 != -1.0f) {
                                    v98 = v82->f0x18_f32;
                                    if (v97 > v98) {
                                        v99 = (uint128_t)as_u32(v97);
                                    } else {
                                        v99 = sub_1451e9e50(a2->f0xf8_16, v97, v98, 0xb8e53840);
                                        v8 = __clobbered_rdx;
                                    }
                                    if (as_f32((uint32_t)v86) > as_f32((uint32_t)v99) * as_f32((uint32_t)v99)) {
                                        *(uint32_u *)v95 = 0;
                                        goto continue_b129;
                                    }
                                }
                                v100 = v82->f0x1c_f32;
                                v101 = v82->f0x20_f32;
                                if (v100 > v101) {
                                    v102 = (uint128_t)as_u32(v100);
                                } else {
                                    v102 = sub_1451e9e50(a2->f0xf8_16, v100, v101, 0xb8e53840);
                                    v8 = __clobbered_rdx;
                                }
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v102) * as_f32((uint32_t)v102) > as_f32((uint32_t)v86))), 1)) {
                                    v103 = (struct class_146600350 *)v82->f0x0_64;
                                    if (v103 != NULL) {
                                        if ((uint8_t)sub_14519fae0(v103, ((struct s_1400704c0_1 *)(local_1e8))) == 0) {
                                            v8 = __clobbered_rdx;
                                            *(uint32_u *)v95 = 0;
                                            goto continue_b129;
                                        }
                                        v8 = __clobbered_rdx;
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v8 = __clobbered_rdx;
                                    }
                                    v104 = *(float_u *)v95 + *(float_u *)local_240;
                                    *(float_u *)v95 = v104;
                                    v105 = v82->f0xc_f32;
                                    v106 = v82->f0x10_f32;
                                    if (v105 > v106) {
                                        v107 = (uint128_t)as_u32(v105);
                                    } else {
                                        v107 = sub_1451e9e50(a2->f0xf8_16, v105, v106, 0xb8e53840);
                                        v8 = __clobbered_rdx;
                                    }
                                    if (!(v104 > as_f32((uint32_t)v107))) goto continue_b129;
                                    v108 = a1->f0x298_32;
                                    if (__builtin_expect(!!(v108 != 0), 0)) {
                                        v109 = (void *)a1->f0x2a0_64;
                                        v110 = (uint64_t)v108 * 272;
                                        v111 = NULL;
                                        do {
                                            v112 = ((char *)(v109)) + (uint64_t)v111;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                                *(uint8_t *)v112 = 128;
                                            }
                                            v113 = ((char *)(v112)) + 1;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                                *(uint8_t *)v113 = 128;
                                            }
                                            v114 = ((char *)(v112)) + 2;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                                *(uint8_t *)v114 = 128;
                                            }
                                            v115 = ((char *)(v112)) + 3;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                                *(uint8_t *)v115 = 128;
                                            }
                                            v116 = ((char *)(v112)) + 4;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                                *(uint8_t *)v116 = 128;
                                            }
                                            v117 = ((char *)(v112)) + 5;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                                *(uint8_t *)v117 = 128;
                                            }
                                            v118 = ((char *)(v112)) + 6;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                                *(uint8_t *)v118 = 128;
                                            }
                                            v119 = ((char *)(v112)) + 7;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                                *(uint8_t *)v119 = 128;
                                            }
                                            v120 = ((char *)(v112)) + 8;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                                *(uint8_t *)v120 = 128;
                                            }
                                            v121 = ((char *)(v112)) + 9;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                                *(uint8_t *)v121 = 128;
                                            }
                                            v122 = ((char *)(v112)) + 10;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                                *(uint8_t *)v122 = 128;
                                            }
                                            v123 = ((char *)(v112)) + 11;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                                *(uint8_t *)v123 = 128;
                                            }
                                            v124 = ((char *)(v112)) + 12;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                                *(uint8_t *)v124 = 128;
                                            }
                                            v125 = ((char *)(v112)) + 13;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                *(uint8_t *)v125 = 128;
                                            }
                                            v126 = ((char *)(v112)) + 14;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                *(uint8_t *)v126 = 128;
                                            }
                                            v127 = ((char *)(v112)) + 15;
                                            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                *(uint8_t *)v127 = 128;
                                            }
                                            v111 = ((char *)(v111)) + 272;
                                        } while (v110 != (uint64_t)v111);
                                        v8 = 0;
                                    }
                                    a1->f0x29c_32 = 0;
                                    v9 = 1;
                                    goto L_b131;
                                }
                                *(uint32_u *)v95 = 0;
                            continue_b129:
                                v82 = ((struct s_143459450_35 *)(((char *)((void *)v82)) + 40));
                                v87 = ((struct s_143459450_35 *)(((char *)((void *)v87)) + 40));
                                v88 = v88 - 40;
                            } while (v88 != 0);
                            v9 = 0;
                        }
                    }
                }
            }
        L_b131:
            v128 = a1->f0x2e8_8;
            v10 = (v8 & 0xffffffffffffff00) | v128;
            if ((v128 & 4) != 0) {
                sub_14345b210(a1, a2, v9);
                if (v9 == 0) {
                    a1->f0x2dc_32 = 0x7f7fffff;
                    sub_144ecf9b0();
                    return;
                }
                v10 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2e8_8;
            } else if (v9 == 0) {
                a1->f0x2dc_32 = 0x7f7fffff;
                sub_144ecf9b0();
                return;
            }
        L_b136:
            v129 = a1->f0x2e4_f32;
            v130 = !(3.4028235e38f > v129);
            if (!v130) {
                v5 = (uint128_t)as_u32(v129);
            }
            if ((v130 & ((int8_t)v10 > -1)) == 1) {
                if ((uint8_t)sub_14345b620(a1->f0xd8_32, v10, a2) != 0) {
                    ((void (*)(FD_ANYARGS))sub_14345b6e0)(a1, v5,   &v5);
                }
            }
            if (!(3.4028235e38f > v129)) {
            L_b142:
                if ((a1->f0x2e8_8 & 0x40) != 0) {
                    v5 = sub_14345b8a0(a1, v5);
                }
            }
        L_b144:
            v131 = (void *)sub_144d9f7c0(a2->f0x9c_32);
            if (v131 != NULL) {
                *(uint128_t *)local_1e8 = 0;
                *(uint64_u *)&local_1e8[16] = 0x3f00000000000000;
                *(uint8_t *)&local_1e8[24] = 2;
                sub_144e2d0f0(local_1e8, v5);
                sub_144e2c700(v131, ((struct s_144e2c710_1 *)(local_1e8)));
            }
            a1->f0x2e4_32 = 0x7f7fffff;
            a1->f0x2e8_8 = a1->f0x2e8_8 & 0x7f;
        } else {
            a1->f0x2dc_32 = 0x7f7fffff;
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_143459ee0(struct class_1464062c0 *a1, struct s_143459ee0_1 *a2)
{
    struct s_1401ee370_0 *v1;
    struct s_143459ee0_32 *v2;
    struct s_143458690_0 *v3;
    uint128_t v4, v5;
    uint64_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_188[20];
    uint8_t local_168[238];
    uint64_t local_68;
    uint8_t local_60[22];

    if ((a1->f0x2e8_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_1401ee370_0 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1401ee370(v1) == 0) {
        return;
    }
    v2 = (struct s_143459ee0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143458690_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 366);
        if (v3 != NULL) {
            sub_143458690(v3);
        }
    }
    ((struct class_1464062c0 *)(a1))->vf142(local_378);
    local_3a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_3a8, &local_388);
    v4 = v_fsub32x4(*(uint128_t *)local_378, local_388);
    v5 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    local_398 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_378))->ctor(((struct s_140007b80_0 *)(&g_1492dd1e8)), &local_398);
    *(uint32_u *)&local_168[228] = 0x3e4ccccd;
    *(uint32_u *)&local_188[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_168)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_168[112] = 0;
    *(uint64_u *)&local_168[136] = v6;
    *(uint64_u *)&local_168[120] = 0;
    *(uint32_u *)&local_168[160] = 0xbf800000;
    *(uint32_u *)&local_168[152] = 0;
    *(uint8_t *)&local_168[176] = 0;
    *(uint8_t *)&local_168[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_188)), v5);
    *(uint8_t *)&local_60[21] = 1;
    *(uint8_t *)&local_168[237] = 0;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_378)), 0);
    *(ptr_u *)local_378 = (void *)&g_1466e5460;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, local_60);
    }
    *(uint64_u *)local_60 = 0;
    v8 = (struct s_1450cb0e0_0 *)local_68;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_68);
    }
    return;
}

void sub_14345a0d0(struct class_1464062c0 *a1, struct s_14345a0d0_1 *a2)
{
    uint8_t v1, v2, v5;
    struct s_1401ee370_0 *v3;
    uint64_t v4, v14;
    struct s_141710870_0 *v6;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10;
    float v11, v12;
    uint32_t v13, v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2e8_8;
    v2 = v1;
    if ((v1 & 4) == 0) {
        a1->f0x2e8_8 = v2 & 0xfb;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        v3 = (struct s_1401ee370_0 *)a1->f0x1c8_64;
        if (v3 == NULL) {
            a1->f0x2e8_8 = v2 & 0xfb;
        } else {
            v4 = sub_1401ee370(v3);
            if ((uint8_t)v4 == 0) {
                v5 = a1->f0x2e8_8;
                a1->f0x2e8_8 = v5 & 0xfb;
            } else {
                if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
                    v6 = (struct s_141710870_0 *)sub_144d9f7c0(a2->f0x9c_32);
                    if (v6 != NULL) {
                        ((struct class_1464062c0 *)(a1))->vf142(&local_38);
                        local_58 = local_38;
                        sub_141710870(v6, &local_58, 1);
                    }
                    a1->f0x2e8_8 = a1->f0x2e8_8 & 0xfb;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                }
                sub_14345a680(((struct s_14345a680_0 *)(((char *)((void *)a1)) + 464)), a2);
                if (a1->f0x281_8 != 1) {
                    v7 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
                    if (v7 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_144e40a00(v7, &local_48);
                    v8 = local_48;
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                    v12 = as_f32(rsqrtss(as_u32(v11)));
                    if (!(0.01f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))))) {
                        a1->f0x2e0_32 = 0;
                        sub_144ecf9b0();
                        return;
                    }
                    v13 = a1->f0x2e0_32;
                    if (v13 != 0) {
                        v14 = v13;
                    } else {
                        v15 = *(uint32_u *)&g_14abbef40;
                        a1->f0x2e0_32 = v15;
                        if (v15 == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v14 = v15;
                    }
                    if ((uint32_t)sub_144dc06c0(v14) <= 3000) {
                        sub_144ecf9b0();
                        return;
                    }
                }
                a1->f0x2e8_8 = a1->f0x2e8_8 & 0xfb;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0();
    return;
}

void sub_14345a290(struct class_1464062c0 *a1, uint32_t a2)
{
    struct s_14345a290_32 *v1;
    struct s_143458730_0 *v2;
    struct s_144e510e0_0 *v3;

    v1 = (struct s_14345a290_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_143458730_0 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 366);
        if (v2 != NULL) {
            sub_143458730(v2);
        }
    }
    sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 480)));
    *(v256_u *)(((char *)((void *)a1)) + 608) = v256(0, 0, 0, 0);
    a1->f0x27f_32 = 0;
    v3 = (struct s_144e510e0_0 *)a1->f0x1d0_64;
    if (v3 != NULL) {
        sub_144e510e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    }
    a1->f0x1d0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2c4_64 = 0;
    a1->f0x2cc_32 = 0;
    return;
}

void sub_14345a340(struct class_1464062c0 *a1, uint32_t a2)
{
    void *v1;
    struct s_14534beb0_0 *v2;
    struct s_1450caf90_0 *v3;
    float v4, v6, v9, v11;
    uint32_t v5, v8, v10;
    bool v7;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_448[112];
    uint64_t local_3b8;
    uint8_t local_380[864];

    v1 = (void *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x1c8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1450caf90_0 *)sub_14534beb0(v2);
    }
    ((struct class_1466de970 *)((struct class_1466de970 *)local_448))->ctor(v3, 0);
    v4 = *(float_u *)&g_1492dd1e8;
    v5 = *(uint32_u *)&g_1492dd1f4;
    v6 = *(float_u *)&local_448[96];
    v7 = f32_unordered(v4, v6);
    if (f32_lessgreater(v4, v6) || v7) {
        v9 = *(float_u *)&g_1492dd1ec;
        v8 = *(uint32_u *)&g_1492dd1f0;
    } else {
        v10 = *(uint32_u *)&g_1492dd1f0;
        if (v5 != *(uint32_u *)&local_448[108]) {
            v8 = v10;
            v9 = *(float_u *)&g_1492dd1ec;
        } else if (v10 != *(uint32_u *)&local_448[104]) {
            v8 = v10;
            v9 = *(float_u *)&g_1492dd1ec;
        } else {
            v11 = *(float_u *)&local_448[100];
            v9 = *(float_u *)&g_1492dd1ec;
            if (f32_lessgreater(v9, v11)) {
                v8 = v10;
            } else {
                if (!f32_unordered(v9, v11)) goto L_14345a3fe;
                v8 = v10;
            }
        }
    }
    *(float_u *)&local_448[96] = v4;
    *(float_u *)&local_448[100] = v9;
    *(uint32_u *)&local_448[108] = v5;
    *(uint32_u *)&local_448[104] = v8;
L_14345a3fe:
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
    ((struct class_14641c458 *)(local_380))->sub_140f21460(38, ((struct s_140f21460_2 *)(local_448)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    *(ptr_u *)local_448 = (void *)&g_1466de970;
    v12 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_3b8);
    }
    return;
}

void sub_14345a480(struct class_1463fa7c0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_14345a4b0(struct class_1464062c0 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    struct s_14345a4b0_32 *v2;
    struct class_1465c1168 *v3;
    struct s_14345a4b0_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint8_t local_408[756];
    uint8_t local_a8[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14345a4b0_32 *)sub_1443b9e70(a1);
    if (v2 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_408))->ctor_3();
    v3 = ((struct class_1465c1168 *)(*(ptr_u *)&local_408[72]));
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        *(uint64_u *)&local_408[72] = 0;
    }
    if (*(uint32_u *)&local_408[752] != 40) {
        *(uint32_u *)&local_408[752] = 40;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
            v14 = ((char *)(v13)) + 48;
            *(ptr_u *)v13 = (void *)&g_14641c7e0;
            *(uint64_u *)v14 = 0;
            sub_1452a3c20(v14, ((struct s_14010fb80_33 *)(v2->f0x30_64)));
            *(uint8_t *)(((char *)(v13)) + 64) = v2->f0x40_8;
            *(uint64_u *)(((char *)(v13)) + 56) = v2->f0x38_64;
            if (*(uint64_u *)&local_408[72] != (uint64_t)v13) {
                *(ptr_u *)&local_408[72] = v13;
                *(uint8_t *)&local_408[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_a8)), ((struct class_14641c458 *)(local_408)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_408))->dtor();
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int8_t class_1466de970__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe9f66c05 && a2 != 0x5ca0f68e) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1466de970__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5ca0f68e;
    return a2;
}

void *sub_14345a650(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe9f66c05;
    return a2;
}

int8_t class_1466dff80__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe9f66c05) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void sub_14345a680(struct s_14345a680_0 *a1, struct s_1400d0320_1 *a2)
{
    struct s_14345a680_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14345a680_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_14345a730(a1, a2); return;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        sub_14345a730(a1, a2); return;
    }
    if (v2 != 4) {
        return;
    }
    a1->f0xb1_8 = v1->f0x1e_16 != 0;
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v3 = (void *)v1->f0x0_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = v1->f0x0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < v1->f0x1c_16);
        }
    }
    return;
}

void sub_14345a730(void *a1, struct s_1400d0320_1 *a2)
{
    struct s_14345a730_32 *v1, *v13;
    uint128_t v2, v3;
    uint32_t v4;
    uint64_t v5, v15, v18, v19, v20, v22, v26;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v12, *v24;
    struct s_144f65500_0 *v14;
    int64_t v16;
    struct s_14345a730_35 *v17, *v23, *v25;
    uint16_t v21;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1256];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (*(uint64_u *)a1 == 0) {
        v1 = (struct s_14345a730_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
            *(uint128_u *)v1 = 0;
            v1->f0x18_64 = 0x1ffffffff;
            v1->f0x20_32 = 0;
            v1->f0x24_8 = 0;
        }
        *(ptr_u *)a1 = v1;
    }
    v2 = *(uint128_t *)(((char *)(a1)) + 144);
    v3 = *(uint128_t *)(((char *)(a1)) + 160);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1296);
    } else {
        v4 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8b8[32] = v4;
            }
            memcpy(local_890, local_da0, v5);
            *(uint32_u *)&local_8b8[36] = v4;
        }
        v6 = *(v256_u *)&local_da0[1056];
        v7 = *(v256_u *)&local_da0[1088];
        v8 = *(v256_u *)&local_da0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_da0[1101];
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1056] = v6;
        v9 = *(v256_u *)&local_da0[1144];
        v10 = *(v256_u *)&local_da0[1176];
        *(v256_u *)&local_890[1024] = v8;
        *(v256_u *)local_418 = v9;
        *(v256_u *)&local_418[32] = v10;
        v11 = *(v256_u *)&local_da0[1224];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_418[80] = v11;
    }
    *(ptr_u *)local_8b8 = local_418;
    v12 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)local_dc8 = v_shuffle32x4(v2, v_fadd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 6, 3);
    *(uint128_t *)&local_dc8[16] = v_shuffle32x4(v3, v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 6, 3);
    local_dd8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v12, local_dc8, &local_dd8);
    v13 = ((struct s_14345a730_32 *)(*(ptr_u *)a1));
    *(ptr_u *)&local_418[376] = v13;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = ((struct class_146208640 *)(*(ptr_u *)local_8b8));
        v15 = 0;
        v16 = 0;
    } else {
        if (__builtin_expect(!!(v13->f0x20_32 == 3), 0)) {
            sub_144e71130(v13->f0x18_32);
            v13->f0x1e_16 = 0;
            v13->f0x20_32 = 0;
            v17 = (struct s_14345a730_35 *)v13->f0x0_64;
            if (v17 == NULL) goto L_b25;
            memset(v17, 0, (uint32_t)v13->f0x1c_16 << 6);
            if (v13->f0x1c_16 != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = v13->f0x0_64 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < v13->f0x1c_16);
            }
        }
        v15 = v13->f0x0_64;
        if (__builtin_expect(!!(v15 == 0), 0)) {
        L_b25:
            sub_144ec6720();
            v21 = v13->f0x1c_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_14345a730_35 *)sub_144f97130(v22);
            if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
                v24 = ((char *)((void *)v23)) + v22;
                v25 = v23;
                do {
                    *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_16 = 0xffff;
                    v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
                } while (v25 != v24);
            }
            v13->f0x0_64 = (uint64_t)v23;
            sub_144ec6670();
            v13->f0x24_8 = 1;
            v15 = v13->f0x0_64;
        }
        v14 = ((struct class_146208640 *)(*(ptr_u *)local_8b8));
        v16 = v13->f0x1c_16;
    }
    sub_144f65500(v14, ((void *)(v15)), v16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v13;
    *(uint64_u *)&local_890[1096] = 0x2002ac4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a2, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v26 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_14345ab40(struct class_1464062c0 *a1, struct s_14345ab40_1 *a2)
{
    uint32_t v1, v18;
    void *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v23;
    struct s_1401ee370_0 *v4;
    float v5, v24;
    struct s_14345ab40_32 *v17;
    uint64_t v22;
    uint64_t local_e0;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x9c_32;
    v2 = (void *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((a1->f0x2e8_8 & 2) == 0) {
        v3 = 0;
        sub_1431c7bf0(((struct s_140030d60_0 *)(((char *)(v2)) + 5296)), v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        return;
    }
    if ((uint8_t)sub_144e52860(v1) == 0) {
        v4 = (struct s_1401ee370_0 *)a1->f0x1c8_64;
        if (v4 == NULL) {
            v3 = 0;
        } else if ((uint8_t)sub_1401ee370(v4) == 0) {
            v3 = 0;
        } else {
            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_b8, local_d8);
            ((struct class_1464062c0 *)(a1))->vf142(&local_a8);
            v5 = *(float_u *)&g_149e40afc;
            v6 = v_fsub32x4(*(uint128_t *)local_d8, local_a8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(v5 * v5 > as_f32((uint32_t)v9))) {
                v3 = 0;
            } else {
                v10 = rsqrtps(v9);
                v11 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v11 ^ u128(0x8000000080000000, 0x8000000080000000));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
                v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, 0, 0, 2, 4, 6), v_shuffle32x4(v15, 0, 1, 3, 5, 7));
                v3 = v_select32x4(v_fcmp_olt32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
            }
        }
    } else {
        v17 = (struct s_14345ab40_32 *)sub_1450718b0(a2, 1);
        if (v17 == NULL) {
            v3 = 0;
        } else {
            sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, local_d8, v17->f0x2b58_16, v17->f0x2b5a_8);
            v18 = *(uint32_u *)&g_14a9b3f50;
            v19 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v18);
            v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, &local_e0, v17->f0x2b54_16, v17->f0x2b56_8);
            v21 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_e0))))), v18);
            v22 = sub_144dd11b0(a2->f0x9c_32);
            v3 = v_shuffle32x4(v20, v21, 0, 4, -1, -1);
            if ((uint8_t)v22 == 0) {
                if (f32_min_x86(f32_sqrt(f32_fma(as_f32((uint32_t)v21), as_f32((uint32_t)v21), as_f32((uint32_t)v19) * as_f32((uint32_t)v19))), 1.0f) > 0.0f) {
                    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v23);
                    v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)as_u128(atan2f(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v20)));
                    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                    *(uint128_t *)local_d8 = 0;
                    *(uint8_t *)&local_d8[24] = 2;
                    sub_144e2d0f0(local_d8, v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 3.1415927f), insert128(v23, as_u32(v24), 0, 32), insert128(v23, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v23, as_u32(v24 + -6.2831855f), 0, 32)));
                    sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_d8)));
                }
            }
        }
    }
    sub_1431c7bf0(((struct s_140030d60_0 *)(((char *)(v2)) + 5296)), v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    return;
}

void sub_14345aea0(struct s_14345aea0_0 *a1, struct s_14345aea0_1 *a2, void *a3)
{
    void *v1, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57, v58;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_70;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_70 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != v6) goto continue_14345af85;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_14345af85:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v2 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 272;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 272;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 272 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + (v45 << 4);
                    v48 = *(uint64_u *)v47;
                    v51 = (void *)a1->f0x8_64;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 272;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    *(uint128_u *)(((char *)(v55)) + (v58 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 272;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}

void sub_14345b210(struct class_1464062c0 *a1, struct s_14345b210_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v12, v13, v21;
    float v4, v5, v14, v17;
    uint32_t v6, v18, v19;
    uint8_t v7, v8, v9, v10, v11;
    uint64_t v15, v16, v20;
    struct s_14345b210_32 *v22;
    struct s_14345b210_33 *v23;
    struct s_144e510e0_0 *v24;
    struct s_14345b210_34 *v25;
    struct s_143458760_0 *v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    ((struct class_1464062c0 *)(a1))->vf142(&local_c8);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_98 = v1;
    sub_144dc3790(&local_98, &local_78);
    v2 = v_fsub32x4(local_c8, local_78);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    if (!(a1->f0x2c0_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))))) {
        if (!(a1->f0x2c4_f32 > 0.0f)) {
            v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 688)));
            v7 = ~(uint8_t)v6;
            if ((v7 & 7) == 0) {
                return;
            }
        }
    }
    v8 = a1->f0x1f8_8;
    v9 = v8;
    v10 = a1->f0x282_8;
    v11 = v10;
    if (__builtin_expect(!!(((v8 | v10) & 1) != 0), 0)) {
        if (a1->f0x280_8 != 1) goto L_b10;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 624))) & 7) != 0) goto L_b10;
    }
    local_a8 = v1;
    sub_144dc3790(&local_a8, &local_c8);
    ((struct class_1464062c0 *)(a1))->vf142(&local_88);
    v12 = v_fsub32x4(local_c8, local_88);
    v13 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    if (*(uint8_t *)&g_1487632e4 != 1) {
        v14 = *(float_u *)&g_1487632e0;
    } else {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        v14 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 0.0006103702f, 25.0f);
    }
    v17 = v14 * 0.017453292f;
    v18 = a1->f0x2c4_32;
    v19 = *(uint32_u *)&g_1487632d4;
    v20 = ((uint64_t)((uint32_t)*(uint8_t *)&g_1487632e5 << 23) * 5) | (((uint64_t)*(uint8_t *)&g_1487632e8 << 31) | ((uint32_t)*(uint8_t *)&g_1487632e7 << 17)) | 0x100000000;
    local_b8 = a1->f0x2c8_64;
    ((uint128_t (*)(FD_ANYARGS))sub_14345b980)(v18, &local_b8,   &v21);
    sub_14345b9f0(((struct s_14345a680_0 *)(((char *)((void *)a1)) + 464)), a2, v13, v21, v17, v19, v20);
    v9 = a1->f0x1f8_8;
    v11 = a1->f0x282_8;
L_b10:
    if (((v9 | v11) & 1) == 0) {
        v9 = 0;
        v11 = 0;
    } else if (a1->f0x280_8 == 0) {
        sub_14345bb30(((struct s_14345a680_0 *)(((char *)((void *)a1)) + 464)), a2);
        v9 = a1->f0x1f8_8;
        v11 = a1->f0x282_8;
    }
    if (((v9 & 1) == 0 && (v11 & 1) == 0) || a1->f0x280_8 != 1) {
        return;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 624))) & 7) != 0 && a3 == 0 && a1->f0x281_8 == 0), 1)) {
        v22 = (struct s_14345b210_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v22 != NULL) {
            v23 = (struct s_14345b210_33 *)sub_144f3ea40(((struct class_146628a10 *)(v22->f0x650_64)), 366);
            if (v23 != NULL && (v23->f0x2f2_8 & 4) != 0) {
                return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 480)));
    *(v256_u *)(((char *)((void *)a1)) + 608) = v256(0, 0, 0, 0);
    a1->f0x27f_32 = 0;
    v24 = (struct s_144e510e0_0 *)a1->f0x1d0_64;
    if (v24 != NULL) {
        sub_144e510e0(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 40);
    }
    a1->f0x1d0_64 = 0;
    a1->f0x2e8_8 = a1->f0x2e8_8 & 0xfb;
    v25 = (struct s_14345b210_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v25 == NULL) {
        return;
    }
    v26 = (struct s_143458760_0 *)sub_144eb7510(((struct class_146628a10 *)(v25->f0x650_64)), 366);
    if (v26 == NULL) {
        return;
    }
    sub_143458760(v26); return;
}

int32_t sub_14345b620(float a1, uint8_t a2, struct s_14345b620_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14345b620_35 *v2;
    struct s_14345b620_36 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 0x20) != 0) {
        return v1;
    }
    if ((a2 & 0x10) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) >= a1) {
        v2 = (struct s_14345b620_35 *)sub_144da10f0(a3->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14345b620_36 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 366);
            if (v3 != NULL) {
                if ((uint8_t)sub_143429a20(v3->f0x320_32, 16) != 0) {
                    return v1;
                }
            }
        }
    }
    return 0;
}

void sub_14345b6e0(struct class_1464062c0 *a1, float a2)
{
    float v1, v7, v8, v11, v13, v14, v15, v17;
    bool v2;
    uint64_t v3, v10, v12;
    struct s_14345b6e0_33 *v4;
    uint32_t v5;
    uint128_t v6, v9, v16;
    uint128_t local_88;

    v1 = a1->f0x2dc_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (!f32_lessgreater(v1, 3.4028235e38f) && !v2) {
        v3 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v3 == 0) {
            return;
        }
        v4 = (struct s_14345b6e0_33 *)sub_144ecfea0(((void *)(v3)));
        local_88 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v5, 1,   &v6);
        v7 = a2 - as_f32((uint32_t)v6);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = as_f32((uint32_t)v9) - v8;
        v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 6.1037e-6f, 0.85f) * as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v11), 0, 32)));
        v14 = as_f32((uint32_t)v6) - a2 + as_f32((uint32_t)v_select32x4(insert128(0x36ccce62, (uint32_t)-(int32_t)(v13 < -3.1241393f), 0, 32), u128(0xc047f1e6c047f1e6, 0xc047f1e6c047f1e6), insert128(0x4047f1e6, as_u32(f32_min_x86(3.1241393f, v13)), 0, 32)));
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        a1->f0x2dc_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    }
    return;
}

uint128_t sub_14345b8a0(struct class_1464062c0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v11;
    uint128_t v7, v8, v9, v10;

    v1 = a1->f0x2d0_f32;
    v2 = a1->f0x2d8_f32;
    v3 = as_f32((uint32_t)a2) - v1;
    v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), insert128(a2, as_u32(v3), 0, 32), insert128(a2, as_u32(v3 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v3 + -6.2831855f), 0, 32)));
    if (!(v4 > v2)) {
        v5 = a1->f0x2d4_f32;
        if (!(v5 > v4)) {
            return a2;
        }
        v6 = v5 + v1;
        v7 = (uint128_t)as_u32(v6 + 6.2831855f);
        v8 = (uint128_t)as_u32(v6);
        v9 = (uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f);
        v10 = (uint128_t)as_u32(v6 + -6.2831855f);
    } else {
        v11 = v2 + v1;
        v7 = (uint128_t)as_u32(v11 + 6.2831855f);
        v8 = (uint128_t)as_u32(v11);
        v9 = (uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f);
        v10 = (uint128_t)as_u32(v11 + -6.2831855f);
    }
    a2 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4(v9, v8, v7), v10);
    return a2;
}

uint128_t sub_14345b980(uint128_t a1, void *a2)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5;

    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = *(uint128_t *)a2;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v4 = v_select32x4(v_fcmp_olt32x4(0, v2), v2, (uint128_t)*(uint64_u *)&g_1487632d8);
        *(uint64_u *)&g_146df5b88 = v3;
        v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        a1 = insert128(v5, as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (as_f32((uint32_t)v5) - as_f32((uint32_t)v4)) * 3.051851e-5f, as_f32((uint32_t)v4))), 0, 32);
    }
    return a1;
}

void sub_14345b9f0(struct s_14345b9f0_0 *a1, struct s_145b27650_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;
    struct s_144e510e0_0 *v6;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = ((char *)((void *)a1)) + 16;
    sub_1457d8f50(((struct s_140406f40_0 *)(v4)));
    v5 = ((char *)((void *)a1)) + 144;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    a1->f0xaf_32 = 0;
    v6 = (struct s_144e510e0_0 *)a1->f0x0_64;
    if (v6 != NULL) {
        sub_144e510e0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
    }
    a1->f0x0_64 = 0;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_88);
    *(uint128_t *)v5 = local_88;
    sub_145b27650(((struct s_140406f40_0 *)(v4)), a2, a3, a4, v2, 0x3f060a92, 0, v1, v3, 0);
    return;
}

void sub_14345bb30(struct s_14345bb30_0 *a1, struct s_1400d0320_1 *a2)
{
    struct s_14345bb30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14345bb30_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 != 0) {
            if (v2 != 4) {
                return;
            }
            a1->f0xb1_8 = v1->f0x1e_16 != 0;
            a1->f0xb0_8 = 1;
            sub_144e71130(v1->f0x18_32);
            v1->f0x1e_16 = 0;
            v1->f0x20_32 = 0;
            v3 = (void *)v1->f0x0_64;
            if (v3 == NULL) {
                return;
            }
            memset(v3, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 == 0) {
                return;
            }
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = v1->f0x0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < v1->f0x1c_16);
            return;
        }
    }
    if (a1->f0xb2_8 == 1) {
        sub_14345a730(a1, a2); return;
    }
    if (a1->f0x28_8 != 1) {
        return;
    }
    sub_141d5bbf0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 16)));
    if (a1->f0x78_8 != 1) {
        return;
    }
    if (a1->f0x79_8 != 1) {
        a1->f0xb0_8 = 1;
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    sub_14345a730(a1, a2); return;
}

uint64_t sub_14345bc40(struct s_14345bc40_0 *a1)
{
    struct s_14345bc40_33 *v1;
    int32_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14345bc40_33 *)sub_140aa1550(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_1434590f0(v1, a1->f0x0_32);
        v2 = v1->f0xcb0_32;
        local_48 = *(uint128_t *)((v1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, local_38);
        v1 = (struct s_14345bc40_33 *)sub_1402b7510(v1, local_38, v2);
    }
    return (uint64_t)v1;
}

void sub_14345bcc0(struct s_14345bcc0_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)a3;
    a1->f0xb2_8 = 1;
    return;
}
