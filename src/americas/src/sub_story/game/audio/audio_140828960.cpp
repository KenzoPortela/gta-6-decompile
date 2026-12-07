#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14053ec50.h"
#include "americas/src/sub_story/game/peds/peds_14053ed60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/physics/physics_1453efb50.h"
#include "americas/src/sub_story/game/peds/peds_1454bf620.h"

int32_t class_14647f7a0::vf6()
{
    void *v1;

    sub_1408293d0(this);
    sub_140828d50(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 5)(v1);
    }
    this->vt->vf56(this);
    return ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf6();
}

int32_t class_14647f600::vf6()
{
    struct s_140828c10_0 *v1;

    v1 = (struct s_140828c10_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_140828bc0(v1);
    }
    return ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf6();
}

int32_t class_1464801c0::vf6()
{
    void *v1, *v2;
    struct s_145301fc0_1 *v3;

    sub_140828b70(this->f0x2c_32, ((void *)(this->f0x30_64)));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x4825bad8)   == 0), 0)) {
        v2 = (void *)this->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x7c2fc77d)   == 0), 1)) {
            this->sub_14020e4f0();
            return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
        }
        v3 = ((struct s_1400095e0_32 *)(((char *)(v2)) + 208));
    } else {
        v3 = ((struct s_1400095e0_32 *)(((char *)(v1)) + 224));
    }
    sub_145301fc0(((struct class_146481ad0 *)(this)), v3);
    this->sub_14020e4f0();
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
}

int32_t class_14647c600::vf6()
{
    struct s_140828a60_32 *v1;

    this->sub_140828b10(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 40)));
    v1 = (struct s_140828a60_32 *)this->f0x8_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    sub_140828ac0(this, this->f0x3c_32, ((void *)(this->f0x40_64)));
    this->sub_14020e240();
    this->sub_14020e290();
    this->f0x48_64 = 0;
    this->f0x10_64 = 0;
    this->f0x50_32 = 0;
    return 0;
}

void sub_140828ac0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a3)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 8)(v3, a1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

void class_14647c600::sub_140828b10(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_145301f30(((struct class_146481ad0 *)(this)));
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 7)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t class_14647bb40::sub_140828b60()
{
    return sub_140828c80(this);
}

void sub_140828b70(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xe0584f98)   != 0) {
            VCALL(v3, 7)(v3);
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_140828bc0(struct s_140828c10_0 *a1)
{
    sub_140828e60(((struct s_14020eaf0_0 *)(((char *)((void *)a1)) + 128)));
    sub_140828c10(a1);
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 944)));
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 1016))); return;
}

void sub_140828c00(struct s_140993770_0 *a1)
{
    sub_140993770(a1); return;
}

void sub_140828c10(struct s_140828c10_0 *a1)
{
    struct s_140805eb0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_140805eb0(v1);
            v1 = ((struct s_140001830_35 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t sub_140828c80(struct class_14647bb40 *a1)
{
    struct s_140828c80_32 *v1;
    struct s_140828c80_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_140828c80_34 *v7;

    v1 = (struct s_140828c80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140828c80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_140828c80_32 *)VCALL(v7, 0)(v7, 0xa89cbb7d);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return sub_140828fd0(((struct s_1400856c0_33 *)(v7)), a1);
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_140828c80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

uint64_t sub_140828d10(struct s_140828d10_0 *a1)
{
    a1->f0x110_64 = 0;
    sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x108_64)));
    return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf56();
}

uint64_t class_14647f7a0::vf56()
{
    return sub_140828d50(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
}

uint64_t sub_140828d50(struct s_140828d50_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10, *v11, *v12;
    uint64_t v3, v4, v8, v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                VCALL(v5, 6)(v5);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x8_64;
            v8 = (uint64_t)v6 << 4;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(((char *)(v7)) + v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    VCALL(v10, 3)(v10, 1);
                }
                v9 = v9 + 16;
                if (v8 == v9) break;
            }
        }
    }
    a1->f0x4_32 = 0;
    v11 = (void *)a1->f0x10_64;
    if (v11 != NULL) {
        VCALL(v11, 6)(v11);
        v12 = (void *)a1->f0x10_64;
        if (v12 != NULL) {
            VCALL(v12, 3)(v12, 1);
        }
    }
    a1->f0x10_64 = 0;
    return sub_140828e10(a1);
}

uint64_t sub_140828e10(struct s_140828e10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 6)(v1);
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v1 = (void *)VCALL(v1, 3)(v1, 1);
        }
    }
    a1->f0x18_64 = 0;
    return (uint64_t)v1;
}

void sub_140828e60(struct s_140828e60_0 *a1)
{
    uint32_t v1, v5;
    struct s_144d9c190_0 *v2;
    uint64_t v3, v4, v7;
    struct s_140003c80_0 *v6;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_144d9c190_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        v6 = (struct s_140003c80_0 *)a1->f0x20_64;
        v7 = (uint64_t)v5 << 4;
        do {
            sub_140003c00(v6);
            v6 = ((struct s_140003c80_0 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    a1->f0x1c_32 = 0;
    sub_140828ee0(((struct s_140828ee0_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x300_32 = 0xbf800000;
    return;
}

void sub_140828ee0(struct s_140828ee0_0 *a1)
{
    a1->f0x94_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd4_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x174_32 = 0;
    a1->f0x184_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x1a4_32 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 528)));
    a1->f0x260_64 = 0;
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    return;
}

uint64_t sub_140828f50(struct class_14647f7a0 *a1)
{
    sub_140829610(a1);
    return ((struct class_14647f7a0 *)(a1))->vf56();
}

uint64_t class_146482ec0::vf8(struct s_140212470_32 *a2)
{
    struct s_140828f70_32 *v1;
    struct s_1408296f0_2 *v2;

    v1 = (struct s_140828f70_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_140828f70_32 *)sub_144f12500(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1408296f0_2 *)sub_140559f30(((struct s_140559f30_0 *)(a2)));
            if (v2 != NULL) {
                return sub_1408296f0(v1, this->f0x8_32, v2);
            }
            v1 = (struct s_140828f70_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140828fd0(struct s_140828fd0_0 *a1, struct class_14647bb40 *a2)
{
    uint32_t v1;
    uint64_t v2, v18;
    uint64_t v3, v4, v6, v9, v10, v17;
    void *v5, *v7, *v13, *v14, *v15, *v16;
    struct s_140829480_0 *v8, *v11;
    uint32_t v12;

    v1 = a1->f0x2c_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint32_t)v1;
    v3 = 0xffffffffffffffb8 - (((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 6));
    for (;;) {
        v4 = v2 * 72;
        v5 = (void *)(a1->f0x30_64 + v4);
        sub_140829110(((struct s_14055bc80_32 *)(v5)), a2);
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 12)) != 0) goto continue_b8;
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 28)) != 0) goto continue_b8;
        v6 = a1->f0x2c_32;
        v7 = (void *)a1->f0x30_64;
        v8 = ((struct s_14055bc80_32 *)(((char *)(v7)) + v4));
        v9 = v6 * 72;
        if (__builtin_expect(!!((uint64_t)v8 + 72 != (uint64_t)v7 + v9), 0)) {
            v10 = v3 + v9;
            do {
                v11 = ((struct s_14055bc80_32 *)(((char *)((void *)v8)) + 72));
                sub_140829480(v8, v11);
                v8 = v11;
                v10 = v10 - 72;
            } while (v10 != 0);
            v7 = (void *)a1->f0x30_64;
            v6 = a1->f0x2c_32;
        }
        v12 = (uint32_t)v6 - 1;
        a1->f0x2c_32 = v12;
        v13 = ((char *)(v7)) + (uint64_t)v12 * 72;
        *(uint32_u *)(((char *)(v13)) + 28) = 0;
        v14 = ((char *)(v13)) + 32;
        v15 = *(ptr_u *)v14;
        if (__builtin_expect(!!((uint64_t)v13 + 40 != (uint64_t)v15 && v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint32_u *)(((char *)(v13)) + 24) = 4;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(((char *)(v13)) + 12) = 0;
        v16 = ((char *)(v13)) + 16;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(uint64_u *)v16 = 0;
    continue_b8:
        v18 = v2 - 1;
        if (v2 > 0) {
            v2 = v18;
            v3 = v3 + 72;
        } else {
            break;
        }
    }
    return v18;
}

uint64_t sub_140829110(struct s_140829110_0 *a1, struct s_140829110_1 *a2)
{
    int32_t v1, v3, v6, v8, v12, v13;
    uint64_t v2, v4, v15;
    uint32_t v5;
    uint64_t v7;
    void *v9, *v11, *v14;
    struct s_140829110_32 *v10;

    v1 = a1->f0x1c_32;
    v2 = sub_1453efb50(v1, ((void *)(a1->f0x20_64)));
    v3 = a1->f0x0_32;
    v4 = sub_140829240(a2->f0x18_32, ((void *)(a2->f0x20_64)), v3);
    if (__builtin_expect(!!((uint32_t)v4 == -1), 1)) {
        return v4;
    }
    v5 = v1 - 1;
    if (v5 < 0) {
        v6 = v3;
    } else {
        v7 = (uint32_t)v5;
        v8 = v1;
        for (;;) {
            v9 = (void *)a1->f0x20_64;
            v10 = ((struct s_14006e3c0_1 *)(((char *)(v9)) + (v7 << 3)));
            if (*(uint32_u *)v10 != (uint32_t)v4) goto continue_b7;
            v11 = ((char *)(v9)) + ((uint64_t)v8 << 3);
            if (__builtin_expect(!!((void *)&v10->f0x8_32 != v11), 0)) {
                for (;;) {
                    sub_14053ed20(((struct s_1400554e0_0 *)(v10)), v10->f0x8_32, v10->f0xc_8);
                    if ((uint64_t)v10 + 16 != (uint64_t)v11) {
                        v10 = ((struct s_14006e3c0_1 *)(((char *)((void *)v10)) + 8));
                    } else {
                        break;
                    }
                }
                v8 = a1->f0x1c_32;
                v4 = (uint32_t)v4;
            }
            v12 = v8 - 1;
            a1->f0x1c_32 = v12;
            v8 = v12;
        continue_b7:
            if (v7 > 0) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v6 = a1->f0x0_32;
    }
    sub_1408292b0(a2, v6);
    v4 = sub_1453efb50(a1->f0x1c_32, ((void *)(a1->f0x20_64)));
    if ((uint8_t)v2 == (uint8_t)v4) {
        return v4;
    }
    v14 = (void *)a1->f0x10_64;
    v13 = a1->f0xc_32;
    v15 = ((uint64_t)v13 << 4) + (uint64_t)v14;
    if ((uint8_t)v4 != 0) {
        if (v13 != 0) {
            do {
                v4 = ((uint64_t)(sub_14053ed60(((struct s_1413d84d0_0 *)(*(uint64_u *)v14)), ((void *)(*(uint64_u *)(((char *)(v14)) + 8))))));
                v14 = ((char *)(v14)) + 16;
            } while ((uint64_t)v14 != v15);
        }
    } else if (v13 != 0) {
        for (;;) {
            v4 = ((uint64_t)(sub_1408296c0(((struct s_1413d84d0_0 *)(*(uint64_u *)v14)), ((void *)(*(uint64_u *)(((char *)(v14)) + 8))))));
            v14 = ((char *)(v14)) + 16;
            if ((uint64_t)v14 == v15) break;
        }
    }
    return v4;
}

int32_t sub_140829240(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2;
    uint8_t v4;
    void *v5;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
    v4 = v3 != 0;
    if (((v3 == a3) | (v3 == 0)) == 0) {
        v5 = ((char *)(a2)) + 8;
        do {
            v2 = (uint32_t)(((uint64_t)v5 + (v2 << 3) - (uint64_t)a2) >> 3) & v1;
            v6 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
            v4 = v6 != 0;
        } while (v6 != 0 && v6 != a3);
    }
    if (v4 == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)(((char *)(a2)) + (v2 << 3) + 4);
    }
    return v7;
}

int32_t sub_1408292b0(struct s_1408292b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v8, v10, v13, v15, v16, v19, v20, v21;
    uint64_t v2, v4, v14, v17, v18;
    void *v5, *v9, *v12;
    bool v7, v11;

    v1 = a1->f0x18_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x20_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = (void *)(v2 + (v4 << 3));
    v6 = *(uint32_u *)v5;
    v7 = v6 == 0;
    if (((v6 == a2) | v7) != 0) {
        if (v7) {
            return (uint64_t)v1;
        }
        v8 = v3;
    } else {
        v9 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v9 + (v4 << 3) - v2) >> 3) & v3;
            v5 = (void *)(v2 + (v4 << 3));
            v10 = *(uint32_u *)v5;
            v11 = v10 == 0;
        } while (!v11 && v10 != a2);
        if (v11) {
            return (uint64_t)v1;
        }
        v8 = v3;
    }
    v12 = (void *)(v2 + ((uint64_t)(v8 & (uint32_t)(((uint64_t)v5 - v2 + 8) >> 3)) << 3));
    v13 = *(uint32_u *)v12;
    v14 = v1;
    v15 = v13;
    while (v15 != 0) {
        v16 = v14 - 1;
        v17 = (uint32_t)v14;
        v18 = v2 + ((uint64_t)(v15 & v16) << 3);
        if ((uint32_t)(((uint64_t)v5 + (((uint64_t)v5 < v18 ? v17 : 0) << 3) - v18) >> 3) >= (uint32_t)(((uint64_t)v12 + (((uint64_t)v12 >= v18 ? 0 : v17) << 3) - v18) >> 3)) {
            v19 = v16;
        } else {
            *(uint64_u *)v5 = *(uint64_u *)v12;
            v20 = a1->f0x18_32;
            v2 = a1->f0x20_64;
            v19 = v20 - 1;
            v14 = v20;
            v5 = v12;
        }
        v12 = (void *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v2 + 8) >> 3) & v19) << 3));
        v21 = *(uint32_u *)v12;
        v15 = v21;
    }
    *(uint32_u *)v5 = 0;
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return v14;
}

void sub_1408293d0(struct class_14647f7a0 *a1)
{
    struct s_1408293d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1408293d0_33 *v6;

    v1 = (struct s_1408293d0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x645ca269)   != 0) {
                sub_140829b20(((struct s_14055fa30_33 *)(v6)), ((uint64_t)(a1))); return;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1408293d0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

uint64_t class_146480500::vf5()
{
    struct class_14647c8f0 *v1;

    this->f0x3c_32 = 0;
    sub_140829ab0(this);
    v1 = (struct class_14647c8f0 *)this->f0x20_64;
    return v1->vt->vf5(v1);
}

struct s_140829480_0 *sub_140829480(struct s_140829480_0 *a1, struct s_140829480_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v6, *v8, *v9, *v10, *v11, *v14, *v15;
    uint64_t v3, v4, v5, v12, v13;

    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0xc_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v2 = (void *)a2->f0x10_64;
        if (a1->f0x8_32 < v1) {
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x10_64 = 0;
            a1->f0x8_32 = 0;
            v5 = sub_144d9c140(8, v3);
            a1->f0x10_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x8_32 = v1;
        }
        v6 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 2) {
                memcpy(v6, v2, v3);
            } else {
                *(v256_u *)v6 = *(v256_u *)v2;
            }
        } else {
            *(uint128_u *)v6 = *(uint128_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    a1->f0x1c_32 = 0;
    v7 = a2->f0x1c_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return a1;
    }
    v8 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(a1->f0x18_32 < v7), 0)) {
        v9 = (void *)a1->f0x20_64;
        v10 = ((char *)((void *)a1)) + 40;
        if (((v9 == NULL) | (v10 == v9)) == 0) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = 4;
        if (v7 < 5) {
            a1->f0x18_32 = v7;
            v11 = v10;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
            a1->f0x20_64 = (uint64_t)v11;
            if (v11 == NULL) {
                a1->f0x20_64 = (uint64_t)v10;
                v11 = v10;
            }
            a1->f0x18_32 = v7;
        }
    } else {
        v11 = (void *)a1->f0x20_64;
    }
    v12 = (uint64_t)v7 << 3;
    v13 = 0;
    do {
        v14 = ((char *)(v11)) + v13;
        if (v14 != NULL) {
            v15 = ((char *)(v8)) + v13;
            sub_14053ed20(((struct s_1400554e0_0 *)(v14)), *(uint32_u *)v15, *(uint8_t *)(((char *)(v15)) + 4));
        }
        v13 = v13 + 8;
    } while (v12 != v13);
    a1->f0x1c_32 = v7;
    return a1;
}

void sub_140829610(struct class_14647f7a0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1);
        v2 = (void *)a1->f0x108_64;
        if (v2 != NULL) {
            VCALL(v2, 3)(v2, 1);
        }
    }
    a1->f0x108_64 = 0;
    return;
}

void class_1466a5dc0::vf7()
{
    uint32_t v1, v4;
    void *v2;
    struct s_140829660_33 *v3;

    if (this->f0x3d_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (void *)sub_1451cada0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140829660_33 *)sub_144f3a0f0(v2, 0, 0);
    if (v3 != NULL) {
        v4 = v3->f0x150_32;
        if (v4 != 0) {
            v3->f0x150_32 = v4 - 1;
        }
        this->f0x3d_8 = 0;
    }
    return;
}

void *sub_1408296c0(struct s_1413d84d0_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((void *)(sub_1408296e0(a2, a1)));
}

uint64_t sub_1408296e0(void *a1, struct s_1413d84d0_0 *a2)
{
    return sub_14128d4d0(a2, ((struct s_1400095e0_32 *)(((char *)(a1)) + 24)));
}

uint64_t sub_1408296f0(void *a1, uint32_t a2, struct s_1408296f0_2 *a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v10, *v11;
    struct s_1408296f0_32 *v2;
    uint64_t v7, v9;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)sub_140200950(a2);
    if ((uint32_t)(uint64_t)v1 == -1) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)(int32_t)sub_1450bdf40(1, (uint32_t)(uint64_t)v1) << 3) + 560)));
    if (v2 != NULL) {
        v3 = (void *)a3->f0x50_64;
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + 224;
            if (v2->f0x38_64 != 0) {
                sub_140180cb0(&local_2c, 1, (uint32_t)(uint64_t)v1);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), local_2c, 29);
            }
            sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), 0x345477e, 30);
            sub_140180c80(&local_30, 1, (uint32_t)(uint64_t)v1);
            sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), local_30, 30);
            sub_145296600(((struct s_14003bdc0_0 *)(v4)));
        }
    }
    v5 = ((char *)(a1)) + ((uint64_t)(uint32_t)(uint64_t)v1 << 4);
    v6 = ((char *)(v5)) + 692;
    v1 = (void *)(uint64_t)*(uint32_u *)v6;
    v7 = (uint64_t)v1;
    for (;;) {
        if ((int32_t)v7 < 1) {
            return (uint64_t)v1;
        }
        v8 = *(ptr_u *)(((char *)(v5)) + 696);
        v9 = v7 - 1;
        if (*(uint64_u *)(((char *)(v8)) + (v7 << 3) - 8) != (uint64_t)a3) {
            v7 = v9;
        } else {
            break;
        }
    }
    v10 = ((char *)(v8)) + (v9 << 3);
    v11 = ((char *)(v10)) + 8;
    v1 = (void *)memmove(v10, v11, ((uint64_t)(((char *)(v8)) + ((uint64_t)v1 << 3) - (uint64_t)v11)));
    *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    return (uint64_t)v1;
}

uint64_t class_146478860::vf7()
{
    struct s_140829800_36 *v1;

    sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef96e8);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef9718);
    sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)this)) + 48)), 1);
    v1 = (struct s_140829800_36 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_140829800_36 *)sub_144f12500(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 529) = *(uint8_t *)(((char *)((void *)v1)) + 529) & 0xbf;
        }
    }
    return (uint64_t)v1;
}

void sub_140829890(void *a1, uint32_t a2, struct class_14647da00 *a3, uint32_t a4)
{
    sub_1408298d0(((struct s_1408298d0_0 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4))), ((uint64_t)(a3)), a4); return;
}

void sub_1408298d0(struct s_1408298d0_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v7, v9, v14, v20;
    void *v2, *v6, *v8, *v10, *v12, *v13, *v16, *v21, *v22;
    uint64_t v3, v4, v5, v11, v15, v18, v19, v23;
    struct s_1408298d0_32 *v17;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0xffffffffffffffe8;
    do {
        v5 = v3 * 24;
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint32_u *)(((char *)(v6)) + 16);
        if (v7 != a3) goto continue_1408299a7;
        v8 = ((char *)(v6)) + 4;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_1408299a7;
        v10 = *(ptr_u *)(((char *)(v6)) + 8);
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + (v11 << 3);
            if (*(uint64_u *)v12 != a2) goto continue_14082999c;
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v10)) + ((uint64_t)v9 << 3) - (uint64_t)v13)));
            v14 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v14 - 1;
            if (v14 != 1) {
                return;
            }
            v15 = a1->f0x4_32;
            v16 = (void *)a1->f0x8_64;
            v17 = ((struct s_140003340_34 *)(((char *)(v16)) + v5 + 24));
            v18 = v15 * 24;
            if ((uint64_t)v17 != (uint64_t)v16 + v18) {
                v19 = v4 + v18;
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v17)) - 24)), ((struct s_14082a380_0 *)(v17)));
                    *(uint32_u *)(((char *)((void *)v17)) - 8) = v17->f0x10_32;
                    v17 = ((struct s_140003340_34 *)(((char *)((void *)v17)) + 24));
                    v19 = v19 - 24;
                } while (v19 != 0);
                v15 = a1->f0x4_32;
                v16 = (void *)a1->f0x8_64;
            }
            v20 = (uint32_t)v15 - 1;
            a1->f0x4_32 = v20;
            v21 = ((char *)(v16)) + (uint64_t)v20 * 24;
            *(uint32_u *)(((char *)(v21)) + 4) = 0;
            v22 = ((char *)(v21)) + 8;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)v21 = 0;
            *(uint64_u *)v22 = 0;
            return;
        continue_14082999c:
            v11 = v11 + 1;
        } while (v9 != v11);
    continue_1408299a7:
        v3 = v3 + 1;
        v4 = v4 - 24;
    } while (((v7 <= a3) & (v3 < v1)) != 0);
    return;
}

void sub_1408299f0(struct s_1408299f0_0 *a1, uint8_t a2)
{
    struct s_140f7b380_0 *v1;
    struct s_1408299f0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1408299f0_33 *v5;

    v1 = (struct s_140f7b380_0 *)a1->f0x0_64;
    if (((v1 == NULL) | (a2 ^ 1)) == 0) {
        sub_140f7b380(v1, 1);
    }
    v2 = (struct s_1408299f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_t *)a1 = 0;
    v5 = (struct s_1408299f0_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

void sub_140829ab0(struct class_146480500 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_140828d50_0 *v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(a1->f0x30_64 + v4)));
        if (v5 != NULL) {
            sub_140828d50(v5);
            ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v5 + 72)))->dtor();
            sub_14099cf60(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 216);
            *(uint64_u *)(a1->f0x30_64 + v4) = 0;
            v3 = a1->f0x2c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x2c_32 = 0;
    return;
}

void sub_140829b20(struct s_140829b20_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v10, v11, v14, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28, v34, v35,
        v37, v43, v55, v56, v65, v71, v72;
    uint64_t v2, v4, v29, v30, v31, v36, v39, v40, v41, v42, v44, v46, v48, v49, v52, v53, v57, v58, v60,
        v63, v64, v66, v67, v68, v69, v70;
    void *v3, *v12, *v15, *v19, *v22, *v32, *v38, *v47, *v50, *v51, *v59, *v61, *v62;
    uint128_t v8, v9, v13, v20, v33, v54;
    uint8_t v45;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = (void *)a1->f0x38_64;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v1 - 1;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v6;
        v12 = ((char *)(v3)) + (uint64_t)v11 * 1808;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 112) != a2) goto continue_140829d34;
                if ((v17 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v18 = v7 & v6;
                    v19 = ((char *)(v3)) + (uint64_t)v18 * 1808;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v9));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v22)) + (uint64_t)v24 * 112) != a2) goto continue_140829d59;
                            v25 = (v18 << 4) | v24;
                            if (v25 == -1) {
                                return;
                            }
                            v26 = v25 >> 4;
                            v27 = v26;
                            v28 = v24 & 0xf;
                            v29 = v1;
                            for (;;) {
                                v30 = v26;
                                v31 = v30 * 1808;
                                v32 = ((char *)(v3)) + v31;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v35 = v34 == 0 ? 16 : ctz32(v34);
                                if (__builtin_expect(!!(v26 != v27), 1)) {
                                    local_50 = (uint64_t)a1;
                                    if (v35 == 0) {
                                        v36 = v34;
                                        break;
                                    }
                                    v37 = v29 - 1;
                                    v38 = ((char *)(v32)) + 16;
                                    v39 = 0;
                                    while ((v40 = *(uint64_u *)v38, v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd, v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53, v43 = (((uint32_t)(v42 >> 33) ^ (uint32_t)v42) >> 7) & v37, v27 - v43 + (v27 < v43 ? (uint32_t)v29 : 0) > (v26 < v43 ? (uint32_t)v29 : 0) + (v26 - v43))) {
                                        v39 = v39 + 1;
                                        if (v35 == v39) {
                                            v44 = v35;
                                            v36 = v37;
                                            goto L_b15;
                                        }
                                        v38 = ((char *)(v38)) + 112;
                                    }
                                    v45 = *(uint8_t *)(((char *)(v32)) + v39);
                                    v36 = ((uint64_t)v37 & 0xffffffffffffff00) | v45;
                                    v46 = v28;
                                    v47 = ((char *)(v3)) + (uint64_t)v27 * 1808;
                                    *(uint8_t *)(((char *)(v47)) + v46) = v45;
                                    v48 = *(uint64_u *)v38;
                                    v49 = v46 * 112 + (uint64_t)v47;
                                    v50 = (void *)(v49 + 16);
                                    *(uint64_u *)v50 = v48;
                                    if (v38 != v50) {
                                        v51 = (void *)(v49 + 120);
                                        v52 = *(uint64_u *)v51;
                                        if (v52 != 0) {
                                            ((fn_t)v52)((v49 + 39) & 0xfffffffffffffff0, v48, v45, v35);
                                            v36 = __clobbered_r8;
                                        }
                                        v53 = *(uint64_u *)(((char *)(v38)) + 96);
                                        if (v53 != 0) {
                                            ((fn_t)v53)((v49 + 39) & 0xfffffffffffffff0, ((uint64_t)v38 + 23) & 0xfffffffffffffff0);
                                            v36 = __clobbered_r8;
                                        }
                                        *(uint64_u *)(v49 + 104) = *(uint64_u *)(((char *)(v38)) + 88);
                                        *(uint64_u *)(v49 + 112) = v53;
                                        *(uint64_u *)v51 = *(uint64_u *)(((char *)(v38)) + 104);
                                    }
                                    v3 = (void *)a1->f0x38_64;
                                    v32 = ((char *)(v3)) + v31;
                                    v54 = *(uint128_t *)v32;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v44 = v55 != 0 ? ctz32(v55) : 16;
                                } else {
                                    v44 = v35;
                                    v39 = v28;
                                    v36 = v34;
                                }
                                v56 = v44 - 1;
                                if (v56 != (uint32_t)v39) {
                                    v57 = (uint32_t)v39;
                                    local_50 = (uint64_t)a1;
                                    *(uint8_t *)(((char *)(v32)) + v57) = *(uint8_t *)(((char *)(v32)) + v56);
                                    v58 = v57 * 112;
                                    v59 = ((char *)(v32)) + (uint64_t)v56 * 112;
                                    v60 = *(uint64_u *)(((char *)(v59)) + 16);
                                    v61 = ((char *)(v32)) + v58;
                                    local_48 = v58;
                                    *(uint64_u *)(((char *)(v61)) + 16) = v60;
                                    v62 = ((char *)(v61)) + 120;
                                    v63 = *(uint64_u *)v62;
                                    if (v63 != 0) {
                                        ((fn_t)v63)(((uint64_t)v61 + 39) & 0xfffffffffffffff0, v57, v36, 16);
                                        v36 = __clobbered_r8;
                                    }
                                    v64 = *(uint64_u *)(((char *)(v59)) + 112);
                                    if (v64 != 0) {
                                        ((fn_t)v64)(((uint64_t)v61 + 39) & 0xfffffffffffffff0, ((uint64_t)v59 + 39) & 0xfffffffffffffff0);
                                        v36 = __clobbered_r8;
                                    }
                                    *(uint64_u *)(((char *)(v61)) + 104) = *(uint64_u *)(((char *)(v59)) + 104);
                                    *(uint64_u *)(((char *)(v61)) + 112) = v64;
                                    *(uint64_u *)v62 = *(uint64_u *)(((char *)(v59)) + 120);
                                    v3 = (void *)a1->f0x38_64;
                                    v28 = v56;
                                    v27 = v30;
                                } else {
                                    v27 = v30;
                                    v28 = v39;
                                }
                            L_b15:
                                if ((uint32_t)v44 != 16) break;
                                v65 = a1->f0x30_32;
                                v26 = (v26 + 1) & (v65 - 1);
                                v29 = v65;
                            }
                            v66 = (uint64_t)v27 * 1808 + (uint64_t)v3;
                            v67 = v28;
                            v68 = v67 * 112;
                            *(uint8_t *)(v67 + v66) = 128;
                            v69 = v68 + v66;
                            v70 = *(uint64_u *)(v69 + 120);
                            if (v70 != 0) {
                                ((fn_t)v70)((v69 + 39) & 0xfffffffffffffff0, v68, v36, 16);
                            }
                            a1->f0x34_32 = a1->f0x34_32 - 1;
                            return;
                        continue_140829d59:
                            v71 = (v23 - 1) & v23;
                            v23 = v71;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        return;
                    }
                    v7 = v18 + 1;
                }
            continue_140829d34:
                v72 = (v16 - 1) & v16;
                v16 = v72;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
