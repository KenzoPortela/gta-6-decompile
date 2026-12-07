#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14430b870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_14254ac20.h"
#include "americas/src/sub_story/game/system/system_1429694e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"

struct class_1465c8f80 *sub_14430b870(void)
{
    struct class_1465c8f80 *v1;

    v1 = (struct class_1465c8f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465c8f80 *)(v1))->ctor();
    }
    return v1;
}

void sub_14430b8a0(uint64_t a1, struct class_1465c8f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c8f80 *)(a2))->ctor(); return;
}

struct class_1465c8f80 *class_1465c8f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c8f80_vtbl *)((void *)&g_1465c8f80));
    this->f0x10_8 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_1465c8f80 *class_1465c8f80__vf0_off1(struct class_1465c8f80 *a1, uint32_t a2)
{
    ((struct class_1465c8f80 *)(a1))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

uint64_t class_1465c8f80__vf1_off1(uint64_t a1, void *a2)
{
    struct s_14430b910_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465c74d0 *)((struct class_1465c74d0 *)v10))->ctor(a1, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1465c8f80__vf5_off1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x9b347e89);
}

void *class_1465c8f80__vf6_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b347e89;
    return a2;
}

struct class_14659e650 *class_1465c8f80__vf8_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc0b60));
}

struct class_1465c74d0 *class_1465c74d0::ctor(uint64_t a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(((void *)(a2)), a3);
    this->vt = ((struct class_1465c74d0_vtbl *)((void *)&g_1465c74d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_64 = a2;
    return this;
}

int8_t class_1465c74d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa2c9b3f6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c74d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa2c9b3f6;
    return a2;
}

uint64_t class_1465c74d0::vf4()
{
    struct s_14430ba70_32 *v1;
    struct s_14430ba70_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6, v9;
    struct s_144ebbeb0_0 *v8;
    struct s_14430ba70_34 *v10;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_14430ba70_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0x38_64 = 0;
        return (uint64_t)v1;
    }
    v2 = (struct s_14430ba70_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_14430ba70_32 *)VCALL(v7, 0)(v7, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            this->f0x38_64 = (uint64_t)v7;
            v8 = (struct s_144ebbeb0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
            if (v8 == NULL) {
                v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            } else {
                v9 = sub_144ebbeb0(v8);
            }
            this->f0x30_8 = v9;
            v10 = (struct s_14430ba70_34 *)this->f0x40_64;
            if (v10->f0x18_64 == 0) {
                return sub_14430bbb0(this, v10->f0x10_8);
            }
            local_38 = 0;
            local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_38)));
            v1 = (struct s_14430ba70_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_40);
            return (uint64_t)v1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_14430ba70_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    this->f0x38_64 = 0;
    return (uint64_t)v1;
}

uint64_t class_1465c74d0::vf6()
{
    return sub_14430bbb0(this, 1);
}

int8_t class_1465c74d0::vf13()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(this->f0x40_64 + 24);
    v2 = VCALL(v1, 4)(v1, *(uint64_u *)(this->f0x38_64 + 32));
    v3 = (uint8_t)v2 ^ *(uint8_t *)(this->f0x40_64 + 16);
    sub_14430bbb0(this, v3);
    return 1;
}

uint64_t sub_14430bbb0(struct class_1465c74d0 *a1, uint8_t a2)
{
    struct s_14254ac20_0 *v1;
    uint8_t local_40[9];
    uint8_t local_30[32];

    v1 = (struct s_14254ac20_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        if (a1->f0x30_8 != a2) {
            a1->f0x30_8 = a2;
            *(ptr_u *)local_40 = v1;
            *(ptr_u *)local_30 = local_40;
            *(uint8_t *)&local_40[8] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[8] = (void *)sub_14430bc30;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_30)));
            v1 = (struct s_14254ac20_0 *)sub_14254ac20(v1, a2);
        }
    }
    return (uint64_t)v1;
}

void sub_14430bc30(struct s_14430bc30_0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1->f0x0_64))->vf60(4, (a3 & 0xffffffffffffff00) | a1->f0x8_8, 1); return;
}

void class_1465c8f80::ctor_2()
{
    void *v1;

    this->vt = ((struct class_1465c8f80_vtbl *)((void *)&g_1465c8f80));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
