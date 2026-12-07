#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/peds/peds_1430a4800.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/peds/peds_143623450.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/peds/peds_1458966c0.h"

void sub_140c30ba0(void *a1, struct s_140c30ba0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x4_32 != 0), 0)) {
        sub_140c30f40(((struct s_1409e7f00_0 *)(((char *)(a1)) + 8)), ((struct s_140005030_32 *)(((char *)((void *)a2)) + 4)));
        a2->f0x4_64 = *(uint64_u *)&g_1480114d0;
    }
    if (__builtin_expect(!!(a2->f0x0_8 == 1), 0)) {
        sub_143623450(*(uint32_u *)(*(uint64_u *)a1 + 156));
        a2->f0x0_8 = 0;
    }
    return;
}

uint64_t class_1463c2af0::vf31()
{
    uint64_t v1, v5;
    struct s_1455ba040_0 *v2;
    struct s_140f60c90_0 *v3;
    struct s_140c30eb0_1 *v4;
    struct class_1463d5a10 *v6;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140c30e50(((struct s_1401b6070_0 *)(((char *)((void *)this)) + 688)));
    sub_140c30e50(((struct s_1401b6070_0 *)(((char *)((void *)this)) + 736)));
    sub_140c30e20(this);
    if (this->f0x42d_8 == 1) {
        v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
            local_11 = 255;
            sub_140ac7480(v2, 0x8b58fde7, ((uint64_t)(sub_1430a4800)), this, ((uint64_t)(&local_11)));
        }
    }
    v3 = (struct s_140f60c90_0 *)this->f0x4e0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140f60c90(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 168);
        this->f0x4e0_64 = 0;
    }
    v4 = (struct s_140c30eb0_1 *)this->f0x290_64;
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
        if (v5 != 0) {
            sub_140c30d10(((void *)(v5 + 8144)), v4, this->f0x704_32);
        }
    }
    v6 = (struct class_1463d5a10 *)this->f0x2a8_64;
    if (v6 != NULL) {
        v6->vt->vf1(v6);
    }
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_140c30d10(void *a1, struct s_140c30eb0_1 *a2, uint32_t a3)
{
    sub_140c30eb0(((struct s_14046eae0_0 *)(((char *)(a1)) + 0x4488)), a2, a3); return;
}

uint64_t sub_140c30d20(struct s_140c30d20_0 *a1)
{
    a1->f0x1ec_8 = (a1->f0x1ec_8 & 0xfb) | ((a1->f0x220_64 != 0) << 2);
    sub_140c30db0(a1);
    *(uint128_u *)(((char *)((void *)a1)) + 536) = 0;
    return sub_140c30d70(((struct class_146417b70 *)(a1)));
}

uint64_t sub_140c30d70(struct s_140c30d70_0 *a1)
{
    struct s_143c7f120_0 *v1;

    v1 = (struct s_143c7f120_0 *)VCALL(a1, 44)(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_143c7f120_0 *)sub_143c7f120(v1, -8.0f);
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x20;
    return (uint64_t)v1;
}

void sub_140c30db0(struct s_140c30db0_0 *a1)
{
    uint64_t v1, v4;
    struct s_140c30db0_32 *v2;
    struct s_140c30db0_33 *v3;

    v1 = a1->f0x220_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140c30db0_32 *)a1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_140c30db0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL && v3->f0x6e70_64 != 0) {
        v4 = a1->f0x218_64;
        if (v4 == 0) {
            ((fn_t)v1)(v4); return;
        }
        ((fn_t)v1)(v4); return;
    }
    return;
}

void sub_140c30e20(struct class_1463c2af0 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1104)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1128))); return;
}

void sub_140c30e50(struct s_140c30e50_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_30;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            local_30 = *(uint64_u *)(((char *)(v2)) + v4);
            sub_140c31030(&local_30);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_140c30eb0(struct s_144ebca30_0 *a1, struct s_140c30eb0_1 *a2, uint32_t a3)
{
    struct s_140c30eb0_32 *v1;
    struct s_140c30eb0_33 *v2;
    uint32_t local_14;

    local_14 = a3;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140c30eb0_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c30eb0_33 *)sub_144ebca30(a1, a2, &local_14, 0);
    if (__builtin_expect(!!((((int32_t)a3 < 0) | (v2 == NULL)) == 0), 1)) {
        if (v1->f0x8_16 > a3) {
            if (*(float_u *)(v1->f0x0_64 + (uint64_t)a3 * 80 + 16) > 0.0f) {
                return;
            }
        }
        v2->f0xc_32 = (uint32_t)sub_140c31070(v1, 0xffffffff);
    }
    return;
}

void sub_140c30f40(struct s_1409e8140_0 *a1, struct s_140c30f40_1 *a2)
{
    uint32_t v1;
    int32_t v2;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140c30fb0(v1, (uint32_t)v2) != 0), 0)) {
        sub_140c31570(a1, (uint32_t)(int16_t)v2, (uint32_t)(v2 >> 16));
    } else if ((uint8_t)sub_140c30ff0(v1, (uint32_t)v2) == 0) {
        sub_1409e8140(a1, v1, (uint32_t)v2);
    }
    a2->f0x0_32 = *(uint32_u *)&g_1480114d0;
    a2->f0x4_32 = *(uint32_u *)&g_1480114d4;
    return;
}

int8_t sub_140c30fb0(uint32_t a1, int32_t a2)
{
    uint8_t v1;
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint16_t)a2 != 0), 0)) {
        sub_1451b9bf0(((struct s_140001550_33 *)(local_20)), (uint16_t)a2, (uint32_t)(a2 >> 16));
        v1 = ((a2 ^ *(uint32_u *)&local_20[4]) | (a1 ^ *(uint32_u *)local_20)) == 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140c30ff0(uint32_t a1, int32_t a2)
{
    uint8_t v1;
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint16_t)a2 != 0), 0)) {
        v1 = 0;
    } else {
        sub_1451b9bf0(((struct s_140001550_33 *)(local_20)), 0, (uint32_t)(a2 >> 16));
        v1 = ((a2 ^ *(uint32_u *)&local_20[4]) | (a1 ^ *(uint32_u *)local_20)) == 0;
    }
    return v1;
}

void sub_140c31030(void *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}

uint64_t sub_140c31070(struct s_140c31070_0 *a1, uint32_t a2)
{
    float v1, v2, v4;
    uint64_t v3, v5, v6;
    int32_t v7;

    v1 = f32_max_x86(0.0f, a1->f0x14_f32);
    v2 = f32_max_x86(v1, a1->f0x18_f32);
    if (__builtin_expect(!!((int32_t)a2 >= 0 && a1->f0x8_16 > a2), 0)) {
        v3 = a1->f0x0_64 + (uint64_t)a2 * 80;
        v4 = *(float_u *)(v3 + 16);
        if (v4 > 0.0f) {
            v1 = f32_max_x86(0.0f, *(float_u *)(v3 + 12));
            v2 = f32_max_x86(v1, v4);
        }
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = f32_to_i32_trunc(v1 * 1000.0f);
    return v7 + *(uint32_u *)&g_14abbef40 + f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v2 * 1000.0f) - v7) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
}

uint64_t sub_140c31120(uint64_t a1, uint32_t a2)
{
    struct s_140c31120_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

uint64_t class_1463d64f0::vf2()
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_11;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)v1))) + 20);
    this->f0x24_32 = v2;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v3 = sub_144e6ea40(*(uint32_u *)v1);
        if (v3 == 0) {
            local_11 = 0;
            v3 = sub_140264ac0(0, 0x52df1b86, &local_11, 1);
        }
    } else {
        v3 = v2;
    }
    return v3;
}

void class_1463cb580::vf1()
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if (this->f0xe0_64 != 0) {
            VCALL(v1, 1)(v1);
            v2 = (void *)this->f0xe0_64;
            VCALL(v2, 1)(v2);
        }
    }
    if (this->f0x10_64 != 0) {
        this->f0x10_64 = 0;
    }
    v3 = (void *)this->f0xd8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0xd8_64 = 0;
    v4 = (void *)this->f0xe0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->f0xe0_64 = 0;
    return;
}

void sub_140c312e0(struct s_140c312e0_0 *a1)
{
    void *v1, *v4;
    struct s_140c312e0_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_140c312e0_33 *v7;
    uint8_t local_a20[2536];

    a1->f0x130_64 = 0;
    if (a1->f0x13c_8 != 1) {
        return;
    }
    sub_14020d490(a1);
    sub_14020d3b0(a1, 0);
    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_140c312e0_32 *)a1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b10;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b9;
            if (__builtin_expect(!!(v7->f0x20_64 != 0), 0)) {
                sub_145301fc0(a1, ((struct s_1400095e0_32 *)(((char *)(v1)) + 176))); return;
            }
            sub_1403b7610(((struct s_1400704c0_1 *)(local_a20)), v7);
            sub_145301fc0(a1, ((struct s_1400095e0_32 *)(((char *)(v1)) + 176)));
            sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
            return;
        continue_b9:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b10:
        v2 = (struct s_140c312e0_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

uint64_t class_1463d5f60::vf2()
{
    uint64_t v1;

    v1 = sub_1409c7420(*(uint32_u *)(this->f0x10_64 + 156), 0x2000c);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            return sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x4b1faada);
        }
    }
    return v1;
}

uint64_t class_1463d5f80::vf2()
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_1409c7420(*(uint32_u *)(this->f0x10_64 + 156), 0x2000c);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_1400b25e0(v2, 0x3e202238);
            return sub_1400b25e0(v2, 0x60aecbfc);
        }
    }
    return v1;
}

void class_1463d6530::vf2()
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    sub_140c31520(this);
    if ((this->f0x28_8 & 8) != 0) {
        v1 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156))));
        if (v1 != 0) {
            sub_1416d5420(((void *)(v1)), 0, 1, 0);
        }
    }
    v2 = (void *)this->f0x8_64;
    v3 = *(uint8_t *)(((char *)(v2)) + 9);
    if (__builtin_expect(!!((v3 != 0 || *(uint8_t *)(((char *)(v2)) + 10) == 1) && (this->f0x28_8 & 6) != 0), 0)) {
        sub_1458966c0(this, v3, *(uint8_t *)(((char *)(v2)) + 10)); return;
    }
    return;
}

void sub_140c31520(struct class_1463d6530 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_140ac7480(v2, 0x50969c19, ((uint64_t)(sub_1431bdb20)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_140c31570(struct s_1409e8140_0 *a1, uint64_t a2, int32_t a3)
{
    int8_t v1, v3, v12;
    uint64_t v2, v4, v9, v10, v11, v14, v15;
    void *v5, *v6, *v8;
    struct s_140c31570_32 *v7;
    struct s_140c31570_33 *v13;
    uint8_t local_50[41];

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = a2 - 1;
    v2 = v1 + ((int64_t)a3 * 5 + (uint64_t)a1) + 152;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return;
    }
    *(uint8_t *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    v4 = (uint32_t)a3;
    sub_1451b9bf0(((struct s_140001550_33 *)(local_50)), a2, (uint32_t)a3);
    sub_1409e8140(a1, *(uint32_u *)local_50, *(uint32_u *)&local_50[4]);
    v5 = ((char *)((void *)a1)) + ((uint32_t)v1 << 5);
    v6 = ((char *)(v5)) + 168;
    v7 = ((struct s_140007b80_0 *)(*(ptr_u *)v6));
    *(ptr_u *)&local_50[8] = v7;
    *(ptr_u *)&local_50[16] = v6;
    *(uint64_u *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = v6;
    *(uint8_t *)&local_50[40] = 255;
    v8 = ((char *)(v5)) + 192;
    v9 = *(uint64_u *)v8;
    *(uint64_u *)local_50 = v9;
    *(ptr_u *)v8 = local_50;
    if (v7 == NULL) {
        *(uint64_u *)v8 = v9;
        return;
    }
    do {
        v10 = v7->f0x0_64;
        v11 = v7->f0x8_64;
        if (v10 == 0) {
            ((fn_t)v11)(v4, 0);
        } else {
            ((fn_t)v11)(v10, v4, 0);
        }
        v12 = *(uint8_t *)&local_50[40];
        if ((v12 & 1) == 0) {
            *(uint8_t *)&local_50[40] = v12 | 1;
            v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_50[8]));
        } else {
            v13 = ((struct s_140c31570_33 *)(*(ptr_u *)&local_50[8]));
            if (v13 == NULL) {
                v14 = *(uint64_u *)&local_50[16];
                if (((((uint8_t)v14 & 1) == 0) | (v14 < 2)) != 0) {
                    v7 = NULL;
                    continue;
                }
                v15 = v14 & 0xfffffffffffffffe;
                *(uint64_u *)&local_50[16] = v15;
                v7 = ((struct s_140007b80_0 *)(*(ptr_u *)v15));
            } else {
                v7 = (struct s_140c31570_32 *)v13->f0x10_64;
            }
            *(ptr_u *)&local_50[8] = v7;
        }
    } while ((uint64_t)v7 != *(uint64_u *)&local_50[24]);
    v9 = *(uint64_u *)*(uint64_u *)v8;
    *(uint64_u *)v8 = v9;
    return;
}
