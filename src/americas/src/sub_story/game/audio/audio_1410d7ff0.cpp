#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/physics/physics_140653700.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_1407ba980.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/peds/peds_1407baa30.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_141196c30.h"
#include "americas/src/sub_story/game/physics/physics_144897270.h"
#include "americas/src/sub_story/game/physics/physics_1448982c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/physics/physics_14536b2a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14573b4d0.h"
#include "americas/src/sub_story/game/physics/physics_14573b590.h"
#include "americas/src/sub_story/game/script/script_14573b600.h"
#include "americas/src/sub_story/game/physics/physics_14573b8d0.h"

uint64_t sub_1410d7ff0(struct s_1410d7ff0_0 *a1)
{
    uint32_t v1, v4, v5, v10, v15;
    struct class_14668a450 *v2;
    struct s_1410d7ff0_35 *v3;
    uint64_t v6, v7;
    uint128_t v8, v13, v18;
    uint8_t v9, v12, v14, v17;
    void *v11, *v16;
    uint8_t local_21;

    sub_144ec6720();
    local_21 = 0;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 > 17), 1)) {
    L_b47:
        sub_144ec6670();
        v2 = NULL;
    L_b7:
        return (uint64_t)v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct class_14668a450 *)sub_144f97130(224);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a760 *)((struct class_14668a760 *)v2))->ctor(((struct s_140218690_34 *)(a1)), &local_21);
        break;
    case 1:
        v2 = (struct class_14668a450 *)sub_144f97130(128);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a6c0 *)((struct class_14668a6c0 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 2:
        v2 = (struct class_14668a450 *)sub_144f97130(224);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a8a0 *)((struct class_14668a8a0 *)v2))->ctor(((struct s_1401a8010_52 *)(a1)), &local_21);
        break;
    case 3:
        v2 = (struct class_14668a450 *)sub_144f97130(224);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a940 *)((struct class_14668a940 *)v2))->ctor(((struct s_1410d9120_1 *)(a1)), &local_21);
        break;
    case 4:
        v2 = (struct class_14668a450 *)sub_144f97130(208);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a9f0 *)((struct class_14668a9f0 *)v2))->ctor(((struct s_1410d9920_1 *)(a1)), &local_21);
        break;
    case 5:
        v2 = (struct class_14668a450 *)sub_144f97130(272);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668abd0 *)((struct class_14668abd0 *)v2))->ctor(((struct s_1410d88b0_1 *)(a1)), &local_21);
        break;
    case 6:
        v2 = (struct class_14668a450 *)sub_144f97130(112);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668ac70 *)((struct class_14668ac70 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 7:
        v2 = (struct class_14668a450 *)sub_144f97130(104);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668aa90 *)((struct class_14668aa90 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 8:
        v2 = (struct class_14668a450 *)sub_144f97130(192);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668ab30 *)((struct class_14668ab30 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 9:
        v2 = (struct class_14668a450 *)sub_144f97130(304);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668ad10 *)((struct class_14668ad10 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 10:
        v2 = (struct class_14668a450 *)sub_144f97130(496);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668adb0 *)((struct class_14668adb0 *)v2))->ctor(((struct s_144899490_1 *)(a1)), &local_21);
        break;
    case 11:
        v2 = (struct class_14668a450 *)sub_144f97130(384);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668ae50 *)((struct class_14668ae50 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 12:
        v2 = (struct class_14668a450 *)sub_144f97130(368);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668aef0 *)((struct class_14668aef0 *)v2))->ctor(((struct s_1401ffbc0_0 *)(a1)), &local_21);
        break;
    case 13:
        v2 = (struct class_14668a450 *)sub_144f97130(656);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a450 *)(v2))->ctor(((struct s_140231120_60 *)(a1)), &local_21);
        break;
    case 14:
        v2 = (struct class_14668a450 *)sub_144f97130(320);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668b010 *)((struct class_14668b010 *)v2))->ctor(((struct s_1410d8630_1 *)(a1)), &local_21);
        break;
    case 15:
        v2 = (struct class_14668a450 *)sub_144f97130(320);
        if (v2 == NULL) {
            sub_144ec6670();
            return 0;
        }
        ((struct class_14668a4f0 *)((struct class_14668a4f0 *)v2))->ctor(((struct s_1410d9580_1 *)(a1)), &local_21);
        break;
    case 16:
        v2 = (struct class_14668a450 *)sub_144f97130(336);
        if (v2 == NULL) goto L_b47;
        ((struct class_14668b0c0 *)((struct class_14668b0c0 *)v2))->ctor(((struct s_140178310_34 *)(a1)), &local_21);
        break;
    case 17:
        v2 = (struct class_14668a450 *)sub_144f97130(88);
        if (v2 == NULL) goto L_b47;
        ((struct class_14668af90 *)((struct class_14668af90 *)v2))->ctor(((struct s_1403e3a00_34 *)(a1)), &local_21);
        break;
    default:
        __unreachable();
    }
    sub_144ec6670();
    if (local_21 != 0) {
        sub_1407ba980(v2);
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1410d7ff0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984)));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v3->f0x3408_32;
    v5 = v3->f0x340c_32;
    if ((v2->f0x14_8 & 0x1f) != 17) {
        if (v5 == v4) goto L_b7;
        v6 = ((uint64_t)(sub_145353ce0(v2->f0x18_64)));
        v7 = ((uint64_t)(sub_140472c10(v2->f0x20_64)));
        v8 = *(uint128_u *)&v2->f0x18_64;
        v9 = v2->f0x15_8;
        v10 = v2->f0x10_32;
        v3->f0x340c_32 = v5 + 1;
        v11 = ((char *)((void *)v3)) + (uint64_t)v5 * 96;
        *(uint64_u *)(((char *)(v11)) + 0x3410) = v6;
        *(uint64_u *)(((char *)(v11)) + 0x3418) = v7;
        v12 = (v9 >> 1) & 0x1f;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
        *(uint64_u *)(((char *)(v11)) + 0x3420) = v_shuffle32x4(v8, v8, 0, 2, 2, 3);
        *(uint8_t *)(((char *)(v11)) + 0x3428) = 0;
        *(ptr_u *)(((char *)(v11)) + 0x3430) = v2;
        *(uint32_u *)(((char *)(v11)) + 0x3438) = v10;
        *(uint64_u *)(((char *)(v11)) + 0x3458) = 0;
        *(uint32_u *)(((char *)(v11)) + 0x3460) = 0;
        *(uint16_u *)(((char *)(v11)) + 0x3464) = v13;
        *(uint32_u *)(((char *)(v11)) + 0x3466) = 0xffff0000;
        *(uint8_t *)(((char *)(v11)) + 0x346a) = 1;
        *(uint8_t *)(((char *)(v11)) + 0x346b) = v12;
        *(uint8_t *)(((char *)(v11)) + 0x346c) = 1;
        goto L_b7;
    }
    if (v5 != v4) {
        v14 = v2->f0x15_8;
        v15 = v2->f0x10_32;
        v3->f0x340c_32 = v5 + 1;
        v16 = ((char *)((void *)v3)) + (uint64_t)v5 * 96;
        *(ptr_u *)(((char *)(v16)) + 0x3410) = v2;
        *(uint32_u *)(((char *)(v16)) + 0x3418) = v15;
        *(uint64_u *)(((char *)(v16)) + 0x3458) = 0;
        *(uint32_u *)(((char *)(v16)) + 0x3460) = 0;
        v17 = (v14 >> 1) & 0x1f;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
        *(uint16_u *)(((char *)(v16)) + 0x3464) = v18;
        *(uint32_u *)(((char *)(v16)) + 0x3466) = 0xffff0000;
        *(uint8_t *)(((char *)(v16)) + 0x346a) = 4;
        *(uint8_t *)(((char *)(v16)) + 0x346b) = v17;
        *(uint8_t *)(((char *)(v16)) + 0x346c) = 1;
    }
    return (uint64_t)v2;
}

struct class_14668a760 *class_14668a760::ctor(struct s_140218690_34 *a2, void *a3)
{
    ((struct class_14668a800 *)((struct class_14668a800 *)this))->ctor(((struct s_14005bce0_47 *)(a2)), a3);
    this->vt = ((struct class_14668a760_vtbl *)((void *)&g_14668a760));
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    this->f0xd0_64 = a2->f0x70_64;
    this->vf0();
    return this;
}

struct class_14668b0c0 *class_14668b0c0::ctor(struct s_140178310_34 *a2, void *a3)
{
    uint8_t v1;
    uint128_t local_28;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    this->vt = ((struct class_14668b0c0_vtbl *)((void *)&g_14668b0c0));
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    v1 = a2->f0x38_8;
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_1410d8cb0(((struct s_140014c60_34 *)(this)), &local_28, v1);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x130_8 = this->f0x130_8 & 0xfe;
    this->f0x110_32 = a2->f0x3c_32;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    this->f0x138_64 = 0;
    this->f0x140_32 = 0xffffffff;
    return this;
}

struct class_14668a620 *class_14668a620::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1410d8710_0 *v3;
    struct s_1410d8710_0 *v4;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->ctor(((struct s_1410d87b0_1 *)(a2)), a3);
    this->vt = ((struct class_14668a620_vtbl *)((void *)&g_14668a620));
    this->f0x18_64 = 0xffffffff00000000;
    this->f0x20_64 = 0xffffffff00000000;
    v1 = a2->f0x8_64;
    this->f0x18_64 = v1;
    v2 = a2->f0x10_64;
    this->f0x20_64 = v2;
    this->f0x28_32 = 0xffffffff;
    this->f0x2c_64 = a2->f0x30_64;
    this->f0x44_32 = a2->f0x28_32;
    *(uint128_u *)(((char *)((void *)this)) + 52) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x48_64 = 0x3f8000003f800000;
    this->f0x50_8 = 0;
    this->f0x54_8 = (this->f0x54_8 & 0xfe) | a2->f0x2c_8;
    v3 = (struct s_1410d8710_0 *)sub_145353ce0(v1);
    v4 = (struct s_1410d8710_0 *)sub_140472c10(v2);
    if (((uint64_t)v3 | (uint64_t)v4) != 0) {
        if ((uint8_t)sub_1410d8710(v3, v1) != 0) {
            if ((uint8_t)sub_1410d8710(v4, this->f0x20_64) != 0) {
                return this;
            }
        }
    }
    *(uint8_t *)a3 = 1;
    return this;
}

int32_t sub_1410d8710(struct s_1410d8710_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    void *v2;
    struct s_1410d8710_34 *v3;
    uint32_t v5;
    uint16_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    if (__builtin_expect(!!(v2 != a1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if ((uint32_t)a2 == 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = ((struct s_140039400_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
        if (v3 == NULL) {
            return 0;
        }
        v4 = a2 >> 32;
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint16_t)(a2 >> 32) == 0xfffe || v3->f0x10_8 != 6) {
            return v5;
        }
        v6 = (uint16_t)sub_1403dc2f0(a1, v4);
        if (v6 != 0xffff && v6 < v3->f0x9a_16 && *(uint64_u *)(v3->f0x70_64 + ((uint64_t)v6 << 3)) != 0) {
            return v5;
        }
    }
    return 0;
}

struct class_14668a5a0 *class_14668a5a0::ctor(struct s_1410d87b0_1 *a2, void *a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;

    this->vt = ((struct class_14668a5a0_vtbl *)((void *)&g_14668a5a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = (this->f0x14_8 & 0xe0) | (a2->f0x0_8 & 0x1f);
    v2 = (this->f0x15_8 & 0xbe) + 1;
    this->f0x14_8 = v1;
    v3 = (v1 & 0xdf) | (a2->f0x4_8 << 5);
    this->f0x14_8 = v3;
    v4 = (v3 & 0xbf) | (a2->f0x5_8 << 6);
    this->f0x14_8 = v4;
    this->f0x14_8 = (v4 & 0x7f) | (a2->f0x6_8 << 7);
    this->f0x15_8 = v2;
    this->f0x16_16 = 0;
    *(uint8_t *)a3 = 0;
    v5 = a2->f0x0_32;
    if (v5 <= 17) {
        this->f0x15_8 = (this->f0x15_8 & 0xc1) | *(uint8_t *)(g_14668b158 + v5);
    }
    return this;
}

struct class_14668a800 *class_14668a800::ctor(struct s_14005bce0_47 *a2, void *a3)
{
    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    this->vt = ((struct class_14668a800_vtbl *)((void *)&g_14668a800));
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = a2->f0x50_64;
    this->f0x98_64 = 0;
    this->f0x9f_32 = 0;
    return this;
}

struct class_14668abd0 *class_14668abd0::ctor(struct s_1410d88b0_1 *a2, void *a3)
{
    void *v1, *v10, *v47, *v48;
    uint64_t v2, v3, v5, v6, v7, v15, v16, v25, v27;
    uint128_t v4, v8, v11, v12, v13, v14, v17, v18, v19, v22, v23, v24, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint32_t v9;
    struct s_1410d88b0_33 *v20;
    struct s_1410d88b0_35 *v21;
    uint16_t v26;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_14668abd0_vtbl *)((void *)&g_14668abd0));
    this->f0xf0_8 = a2->f0x91_8;
    if (a2->f0x90_8 != 1) {
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v2 = this->f0x18_64;
        v3 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        sub_140fd1a00(v1, 0, v2, v5);
        sub_140fd1a00(v1, 1, v3, v5);
    } else {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v6 = this->f0x18_64;
        v7 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
        v9 = (uint32_t)(uint16_t)v8 | 0x10000;
        sub_1409bca50(v1, 0, v6, v9);
        sub_1409bca50(v1, 1, v7, v9);
    }
    v10 = ((char *)((void *)a2)) + 64;
    v11 = *(uint128_t *)v10;
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), *(uint128_u *)(((char *)((void *)this)) + 128)), v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 176) = v_shuffle32x4(v11, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0, 1, 2, 7);
    v14 = *(uint128_t *)v10;
    if (this->f0xf0_8 == 1) {
        v15 = this->f0x20_64;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            v17 = 0x3f800000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0x3f80000000000000;
        } else {
            v20 = ((struct s_1410d88b0_33 *)(*(ptr_u *)v16));
            if (v20 == NULL) {
                v17 = 0x3f800000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0x3f80000000000000;
            } else {
                v21 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                if (v21 == NULL) {
                    v22 = 0x3f800000;
                    v23 = u128(0x3f800000, 0x0);
                    v24 = 0x3f80000000000000;
                } else {
                    v25 = v15 >> 32;
                    if ((uint16_t)(v15 >> 32) == 0xfffe) {
                        v22 = 0x3f800000;
                        v23 = u128(0x3f800000, 0x0);
                        v24 = 0x3f80000000000000;
                    } else if (v21->f0x10_8 != 6) {
                        v22 = 0x3f800000;
                        v23 = u128(0x3f800000, 0x0);
                        v24 = 0x3f80000000000000;
                    } else {
                        v26 = (uint16_t)sub_1403dc2f0(v20, v25);
                        if (v26 == 0xffff || v26 >= v21->f0x9a_16) {
                            v22 = 0x3f800000;
                            v23 = u128(0x3f800000, 0x0);
                            v24 = 0x3f80000000000000;
                        } else {
                            v27 = v21->f0x78_64 + ((uint32_t)v26 << 6);
                            v22 = *(uint128_t *)v27;
                            v23 = *(uint128_t *)(v27 + 32);
                            v24 = *(uint128_t *)(v27 + 16);
                        }
                    }
                }
                v28 = *(uint128_t *)(((char *)((void *)v20)) + 80);
                v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v20)) + 96), 4, 5, 6, 3);
                v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v20)) + 112), 4, 5, 6, 3);
                v31 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
                v36 = rcpps(v35);
                v37 = v_select32x4(v_fcmp_oeq32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
                v38 = v_fmul32x4(v22, v37);
                v39 = v_fmul32x4(v23, v37);
                v40 = v_fmul32x4(v24, v37);
                v41 = (uint32_t)v38;
                v42 = (uint32_t)v39;
                v43 = (uint32_t)v40;
                v17 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v28)));
                v18 = v_shuffle32x4(v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
            }
        }
        v44 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v46 = (uint32_t)v14;
        v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    }
    *(uint128_t *)(((char *)((void *)this)) + 160) = v14;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    v47 = ((char *)((void *)this)) + 208;
    *(uint128_t *)v47 = v_shuffle32x4(0, *(uint128_u *)v47, 0, 1, 2, 7);
    v48 = ((char *)((void *)this)) + 224;
    *(uint128_t *)v48 = v_shuffle32x4(0, *(uint128_u *)v48, 0, 1, 2, 7);
    this->f0xf1_8 = a2->f0x92_8;
    *(uint128_u *)(((char *)((void *)this)) + 248) = *(uint128_u *)(((char *)((void *)a2)) + 152);
    return this;
}

void sub_1410d8cb0(struct s_1410d8cb0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51;
    uint64_t v2, v3, v19, v21, v29;
    struct s_1410d8cb0_33 *v8;
    struct s_1410d8cb0_35 *v14;
    uint16_t v20;

    if (a3 == 0) {
        v1 = *(uint128_t *)a2;
        v2 = a1->f0x18_64;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = u128(0x3f800000, 0x0);
            v7 = 0x3f80000000000000;
        } else {
            v8 = ((struct s_1410d8cb0_33 *)(*(ptr_u *)v3));
            if (v8 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = u128(0x3f800000, 0x0);
                v7 = 0x3f80000000000000;
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v10 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
                v11 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
                v12 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
                v13 = (uint32_t)v10;
                *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
                return;
            }
            v14 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
            if (v14 == NULL) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v19 = v2 >> 32;
                if (__builtin_expect(!!((uint16_t)(v2 >> 32) == 0xfffe), 0)) {
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                } else if (v14->f0x10_8 != 6) {
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                } else {
                    v20 = (uint16_t)sub_1403dc2f0(v8, v19);
                    if (__builtin_expect(!!(v20 == 0xffff), 0)) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else if (v20 >= v14->f0x9a_16) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else {
                        v21 = v14->f0x78_64 + ((uint32_t)v20 << 6);
                        v15 = *(uint128_t *)v21;
                        v16 = *(uint128_t *)(v21 + 16);
                        v17 = *(uint128_t *)(v21 + 32);
                        v18 = *(uint128_t *)(v21 + 48);
                    }
                }
            }
            v22 = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v23 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
            v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = ((uint128_t)v29 << 64) | v29;
            v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
            v32 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v38 = rcpps(v37);
            v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
            v40 = v_fmul32x4(v15, v39);
            v41 = v_fmul32x4(v16, v39);
            v42 = v_fmul32x4(v17, v39);
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v18;
            v47 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_fmuladd32x4(v36, v_shuffle32x4(v18, v18, 1, 1, 1, 1), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
            v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
            v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v4 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
            v5 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
            v6 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
        }
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
        v11 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v13 = (uint32_t)v10;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)a2;
    }
    return;
}

struct class_14668af90 *class_14668af90::ctor(struct s_1403e3a00_34 *a2, void *a3)
{
    uint8_t v1, v2;

    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->ctor(((struct s_1410d87b0_1 *)(a2)), a3);
    this->vt = ((struct class_14668af90_vtbl *)((void *)&g_14668af90));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x38_32 = a2->f0x8_32;
    this->f0x20_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_32 = 0;
    v1 = this->f0x50_8;
    this->f0x50_8 = v1 & 0xfe;
    v2 = (v1 & 0xfc) | (a2->f0xc_8 << 1);
    this->f0x50_8 = v2;
    this->f0x50_8 = (v2 & 0xfa) | (a2->f0xd_8 << 2);
    return this;
}

struct class_14668a940 *class_14668a940::ctor(struct s_1410d9120_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66;
    void *v10;
    uint64_t v12;
    uint128_t local_b8;
    uint8_t local_a8[48];

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    this->vt = ((struct class_14668a940_vtbl *)((void *)&g_14668a940));
    if (__builtin_expect(!!(a2->f0x70_8 != 1), 0)) {
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        this->sub_14489bed0(((struct s_140005a50_0 *)(&local_b8)));
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v3 = (uint32_t)v2;
        v4 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        *(uint128_t *)(((char *)((void *)this)) + 112) = v9;
        *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    }
    this->f0xd0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a2->f0x90_8 != 1), 0)) {
        v10 = (void *)(uint64_t)this->vt;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
        v12 = (uint32_t)(uint16_t)v11 | 0x10000;
        ((struct class_14668a940_vtbl *)v10)->vf19(this, local_a8, v12);
        v13 = *(uint128_t *)local_a8;
        v14 = *(uint128_t *)&local_a8[16];
        v15 = *(uint128_t *)&local_a8[32];
        v16 = *(uint32_u *)&local_a8[40];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
        v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
        v21 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v24 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v26 = v_fadd32x4(v23, v25);
        v27 = v_fsub32x4(v23, v25);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
        v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
        v31 = (uint32_t)v28;
        v32 = *(uint32_u *)local_a8;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_a8[20];
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint32_t)v_fcmp_olt32x4(0, v20);
        v37 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v17) & v_fcmp_olt32x4(v35, v17), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
        this->vt->vf20(this, local_a8, v12);
        v38 = *(uint128_t *)local_a8;
        v39 = *(uint128_t *)&local_a8[16];
        v40 = *(uint128_t *)&local_a8[32];
        v41 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
        v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
        v44 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7));
        v45 = (uint32_t)v_fcmp_olt32x4(0, v43);
        v46 = rsqrtps(v44);
        v47 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v38, 2, 0, 5, 4);
        v48 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v40, 0, 5, 2, 3);
        v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
        v50 = v_fadd32x4(v47, v49);
        v51 = v_fsub32x4(v47, v49);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v53 = *(uint32_u *)&local_a8[40];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
        v56 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
        v57 = (uint32_t)v52;
        v58 = *(uint32_u *)local_a8;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint32_u *)&local_a8[20];
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v54) & v_fcmp_olt32x4(v61, v54), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
        v63 = (uint32_t)v62;
        v64 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = v_shuffle32x4(v64, v37, 0, 5, 2, 7);
        v66 = v_shuffle32x4(v64, v37, 4, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)this)) + 96) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6)), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle64x2(v37, v64, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v37))))));
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    }
    return this;
}

struct class_14668a4f0 *class_14668a4f0::ctor(struct s_1410d9580_1 *a2, void *a3)
{
    uint8_t v1;
    float v2;
    void *v3;
    uint128_t v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint128_t local_28;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    this->vt = ((struct class_14668a4f0_vtbl *)((void *)&g_14668a4f0));
    this->f0xf0_64 = a2->f0x50_64;
    this->f0xf8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 252) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    this->f0x10c_32 = 0;
    this->f0x110_32 = a2->f0x80_32;
    this->f0x114_64 = a2->f0x58_64;
    v1 = a2->f0xd0_8;
    this->f0x130_8 = v1;
    this->f0x131_8 = 0;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        this->sub_144897270(((struct s_140005a50_0 *)(&local_28)));
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
        *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 192);
        *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    }
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0x128_64 = a2->f0x68_64;
    sub_14536b2a0(((char *)((void *)this)) + 284, ((char *)((void *)this)) + 288, a2->f0x60_32, a2->f0x64_32);
    this->vt->vf0(this);
    v2 = this->f0xf4_f32;
    if (__builtin_expect(!!(this->f0xf0_f32 >= v2), 0)) {
        if (a2->f0xd1_8 == 1) {
            v3 = (void *)(uint64_t)this->vt;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            v5 = (uint32_t)(uint16_t)v4 | 0x10000;
            ((struct class_14668a4f0_vtbl *)v3)->vf1__purecall(this, v5, v5);
            v6 = this->f0xf8_32;
            this->f0xf4_32 = v6;
            v7 = v6;
        } else {
            v7 = as_u32(v2);
        }
        this->f0xf0_32 = v7;
        this->f0x114_32 = v7;
        this->f0x118_32 = v7;
    }
    return this;
}

uint128_t class_14668a4f0::vf0()
{
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x124_32 = 0;
    return 0;
}

struct class_14668a450 *class_14668a450::ctor(struct s_140231120_60 *a2, void *a3)
{
    void *v1;
    v256_t v2, v3;
    uint64_t v4, v5;
    uint128_t v6;
    uint32_t v7;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_14668a450_vtbl *)((void *)&g_14668a450));
    this->f0x280_8 = (this->f0x280_8 & 0xfc) | (a2->f0x140_32 == 1) | 2;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)this)) + 304) = v2;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)this)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)this)) + 368) = v3;
    v4 = this->f0x18_64;
    v5 = this->f0x20_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    v7 = (uint32_t)(uint16_t)v6 | 0x10000;
    sub_1409bca50(v1, 0, v4, v7);
    sub_1409bca50(v1, 1, v5, v7);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)(((char *)((void *)a2)) + 192));
    *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    *(uint128_t *)(((char *)((void *)this)) + 560) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)(((char *)((void *)a2)) + 224));
    *(uint128_t *)(((char *)((void *)this)) + 576) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    *(uint128_t *)(((char *)((void *)this)) + 272) = v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 256), 0);
    *(uint128_t *)(((char *)((void *)this)) + 288) = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 272), 0);
    *(uint128_t *)(((char *)((void *)this)) + 608) = v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 288), 0);
    *(uint128_t *)(((char *)((void *)this)) + 624) = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 304), 0);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    return this;
}

struct class_14668a9f0 *class_14668a9f0::ctor(struct s_1410d9920_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v9;
    uint128_t v4, v8, v10, v11, v12;
    uint32_t v5, v15;
    float v13, v14;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(((struct s_1410d8630_1 *)(a2)), a3);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_14668a9f0_vtbl *)((void *)&g_14668a9f0));
    *(uint128_u *)(((char *)((void *)this)) + 180) = *(uint128_u *)(((char *)((void *)a2)) + 132);
    this->f0xc5_8 = (this->f0xc5_8 & 0xfe) | a2->f0x94_8;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    if (__builtin_expect(!!(a2->f0x80_8 == 1), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v2 = this->f0x18_64;
        v3 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        sub_1409bca50(v1, 0, v2, v5);
        sub_1409bca50(v1, 1, v3, v5);
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v6 = this->f0x18_64;
        v7 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
        v9 = (uint32_t)(uint16_t)v8 | 0x10000;
        sub_140fd1a00(v1, 0, v6, v9);
        sub_140fd1a00(v1, 1, v7, v9);
    }
    if (__builtin_expect(!!(0.0f > a2->f0x88_f32), 0)) {
        v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 128), *(uint128_u *)(((char *)((void *)this)) + 144));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13);
        this->f0xb8_32 = v15;
    } else {
        v15 = this->f0xb8_32;
    }
    this->f0xb0_32 = v15;
    sub_141196c30(this);
    return this;
}
