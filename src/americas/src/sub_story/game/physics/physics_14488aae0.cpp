#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488aae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/text/text_141b12ef0.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/system/system_141b55860.h"
#include "americas/src/sub_story/game/peds/peds_14214a600.h"
#include "americas/src/sub_story/game/task/ai_143c48600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14587bf40.h"

struct class_146688110 *sub_14488aae0(uint64_t a1)
{
    struct class_146688110 *v1;

    v1 = (struct class_146688110 *)sub_144f97130(312);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146688110_vtbl *)((void *)&g_146688110));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_16 = 0;
    v1->f0x120_64 = (uint64_t)&g_146688308;
    v1->f0x128_64 = 0;
    v1->f0x130_8 = 0;
    ((struct class_146688110 *)(v1))->sub_14488af30();
    return v1;
}

uint64_t class_146688110::vf1()
{
    uint64_t v1;
    struct s_14488ab60_32 *v2;
    void *v3, *v4;

    v1 = sub_140591ea0(this);
    v2 = (struct s_14488ab60_32 *)this->f0x8_64;
    v3 = (void *)this->f0x128_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 0)(v3, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    v4 = (void *)v2->f0x50_64;
    if (v4 != NULL) {
        v1 = VCALL(v4, 1)(v4);
        this->f0x128_64 = v1;
        this->f0x130_8 = 0;
    }
    return v1;
}

void class_146688110::vf3(uint64_t a2, uint8_t a3)
{
    if (a3 == 0) {
        this->sub_141b12fb0(((struct class_1463cd830 *)(this->f0x48_64)), 1);
    }
    this->f0x111_8 = 0;
    return;
}

void class_146688110::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee4d0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146688110::vf23()
{
    struct s_14488ac30_32 *v1;
    uint32_t v2, v4, v6;
    struct s_14488ac30_34 *v3;
    uint64_t v5;
    struct s_14488ae80_0 *v7;

    v1 = (struct s_14488ac30_32 *)this->f0x8_64;
    v2 = v1->f0x44_32;
    if (v2 == 1) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return;
        }
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b10;
            if ((uint8_t)sub_14488ae80(v7, this->f0x84_32) != 0) {
                if (this->f0x10d_8 == 0) {
                    v1 = (struct s_14488ac30_32 *)this->f0x8_64;
                    sub_141b55370(this, v1->f0x38_32, 0, 1); return;
                }
                return;
            }
            v6 = v3->f0xc_32;
        continue_b10:
            v5 = v5 + 1;
        } while (v5 < v6);
        return;
    }
    if (__builtin_expect(!!(v2 != 2 || this->f0x10d_8 != 0), 1)) {
        return;
    }
    sub_141b55370(this, v1->f0x38_32, 0, 1); return;
}

int8_t class_146688110::vf30()
{
    return (this->f0x128_64 != 0) | (*(uint32_u *)(this->f0x8_64 + 68) == 3);
}

int8_t class_146688110::vf40()
{
    uint64_t v1;

    v1 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    return ((uint32_t)v1 == this->f0x118_32) & this->f0x10f_8;
}

void class_146688110::vf41(struct class_1463cd830 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    float v4, v5;
    uint32_t local_c;

    if ((uint8_t)sub_141b55620(this, &local_c, a2) == 0) {
        if (__builtin_expect(!!(this->f0x10d_8 == 0), 0)) {
            v1 = 0;
            v2 = 0;
            v3 = *(uint32_u *)(this->f0x8_64 + 56);
            sub_141b55370(this, v3, v1, v2); return;
        }
    } else {
        v4 = this->f0x108_f32;
        v5 = as_f32(local_c);
        if (v4 != v5) {
            v1 = 0;
            v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v3 = (uint128_t)as_u32(v5);
            sub_141b55370(this, v3, v1, v2); return;
        }
    }
    return;
}

struct s_140032520_53 *class_146688110::vf44()
{
    struct s_14488ad90_16 *v1;

    v1 = (struct s_14488ad90_16 *)this->f0x8_64;
    if (v1->f0x44_32 == 3 || this->f0x128_64 != 0) {
        this->f0x79_8 = this->f0x79_8 | 4;
    }
    return v1;
}

void class_146688110::vf53(struct s_14488adb0_1 *a2, uint32_t a3)
{
    struct s_14488adb0_32 *v1, *v3;
    uint128_t v2;
    float v4, v5;
    bool v6;
    struct s_14488adb0_33 *v7;
    uint64_t v8;
    uint32_t v9;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14488adb0_32 *)this->f0x128_64;
    if (v1 != NULL) {
        v2 = sub_143c48600(v1, a2->f0x468_32);
        this->f0x108_32 = v2;
        sub_141b55860(this, v2, ((struct class_1463cd830 *)(this->f0x48_64)));
        if (this->f0x10e_8 == 1) {
            v3 = (struct s_14488adb0_32 *)this->f0x128_64;
            v4 = v3->f0x20_f32;
            v5 = v3->f0x24_f32;
            v6 = f32_unordered(v4, v5);
            if (!f32_lessgreater(v4, v5) && !v6) {
                this->f0x10d_16 = 1;
            }
        }
    }
    v7 = (struct s_14488adb0_33 *)this->f0x8_64;
    if (v7->f0x44_32 == 3) {
        if (this->f0x10d_8 == 0) {
            v8 = sub_145228e90(a2->f0x497_8);
            v9 = this->f0x118_32;
            if (((v9 == 0) | ((uint32_t)v8 <= v9)) == 0) {
                sub_141b55370(this, v7->f0x38_32, 0, 1);
                this->f0x118_32 = 0;
                this->f0x10f_8 = 0;
            }
        }
    }
    return;
}

int8_t sub_14488ae80(struct s_14488ae80_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_14488ae80(((struct s_140c3a7b0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de0878) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_14488ae80(((struct s_140c3a7b0_0 *)(a1->f0x8_64)), a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}

void class_146688110::sub_14488af30()
{
    struct s_14488af30_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14488af30_32 *)this->f0x8_64;
    v2 = (void *)this->f0x128_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    v3 = (void *)v1->f0x50_64;
    if (v3 != NULL) {
        this->f0x128_64 = VCALL(v3, 1)(v3);
        this->f0x130_8 = 0;
    }
    return;
}
