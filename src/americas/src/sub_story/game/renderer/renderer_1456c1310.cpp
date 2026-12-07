#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1310.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c620.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c750.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c810.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144979ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144979d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145076f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077030.h"
#include "americas/src/sub_story/game/renderer/renderer_1450770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077110.h"
#include "americas/src/sub_story/game/renderer/renderer_145077190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/audio/audio_14580ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14599b920.h"

int32_t sub_1456c1310(struct s_1456c1310_0 *a1, struct s_1456c13f0_0 *a2)
{
    struct s_145074f70_1 *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v5, v9, v11;
    struct s_1456c1310_32 *v6;
    void *v10;
    uint8_t local_40[16];
    uint8_t local_30[8];

    *(ptr_u *)&local_40[8] = local_30;
    *(uint64_u *)local_40 = 1;
    v1 = (struct s_145074f70_1 *)a1->f0x8_64;
    sub_1456c13f0(a2, ((uint64_t)(sub_144df8430(((void *)(a1->f0x0_64))))), v1, ((struct s_140003fc0_0 *)(local_40)));
    v2 = *(uint32_u *)&local_40[4];
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(*(uint64_u *)&local_40[8] + (v3 << 3));
            if (v5 == 0) goto continue_b5;
            v6 = (struct s_1456c1310_32 *)a1->f0x0_64;
            v7 = v6->f0xc_32;
            if (__builtin_expect(!!(v7 == v6->f0x8_32), 0)) {
                v8 = v7 >> 1;
                ((void (*)(FD_ANYARGS))sub_140fdaec0)(((char *)((void *)v6)) + 8, (v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
                v9 = v6->f0xc_32;
            } else {
                v9 = v7;
            }
            v10 = (void *)v6->f0x10_64;
            v6->f0xc_32 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v5;
            v4 = *(uint32_u *)&local_40[4];
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&local_40[4] = 0;
    v11 = *(uint64_u *)&local_40[8];
    if (__builtin_expect(!!((uint64_t)local_30 != v11 && v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    return 0;
}

void sub_1456c13f0(struct s_1456c13f0_0 *a1, uint64_t a2, struct s_145074f70_1 *a3, struct s_1456c13f0_3 *a4)
{
    uint64_t v1, v2, v4, v7, v9, v11, v12, v15, v17;
    struct s_1456c13f0_32 *v3;
    uint128_t v5, v6;
    uint32_t v8, v10, v13, v14;
    void *v16;
    uint8_t local_80[16];
    uint8_t local_70[8];

    *(ptr_u *)&local_80[8] = local_70;
    *(uint64_u *)local_80 = 1;
    sub_14045c620(a1->f0x25c_32, ((void *)(a1->f0x260_64)), ((struct s_140003fc0_0 *)(local_80)));
    if (__builtin_expect(!!(*(uint32_u *)&local_80[4] != 0), 0)) {
        v1 = 0;
        v2 = __clobbered_rcx;
        do {
            v3 = ((struct s_1401b6170_1 *)(*(ptr_u *)(*(uint64_u *)&local_80[8] + (v1 << 3))));
            if (v3 != NULL) {
                if ((uint8_t)sub_144da4370((v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_145074f70(a1, a3) == 0), 0)) {
                        v3->f0x10_32 = 0;
                    } else {
                        v4 = (uint32_t)v1;
                        v5 = sub_144eb7db0(a1, v4);
                        if (0.001f >= as_f32((uint32_t)v5)) {
                            if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                v3->f0x10_32 = 0;
                                goto L_b20;
                            }
                        }
                        v3->f0x10_32 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
                        v6 = VCALL(a1, 5)(a1, v4);
                        v3->f0x14_32 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
                        v7 = sub_14074d570(((void *)(a1->f0x260_64)), (uint32_t)v1);
                        if (__builtin_expect(!!(v7 != 0), 1)) {
                            v8 = a4->f0x4_32;
                            if (v8 != a4->f0x0_32) {
                                v9 = v8;
                            } else {
                                sub_1424e5c40(a4, (v8 > 1 ? v8 >> 1 : 1) + v8);
                                v9 = a4->f0x4_32;
                            }
                            v2 = a4->f0x8_64;
                            a4->f0x4_32 = v9 + 1;
                            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v9 << 3)) = v7;
                            goto continue_b5;
                        }
                        sub_145076fe0(a1);
                    }
                L_b20:
                    v10 = a4->f0x4_32;
                    if (v10 != a4->f0x0_32) {
                        v11 = v10;
                    } else {
                        sub_1424e5c40(a4, (v10 > 1 ? v10 >> 1 : 1) + v10);
                        v11 = a4->f0x4_32;
                    }
                    v2 = a4->f0x8_64;
                    a4->f0x4_32 = v11 + 1;
                    *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v11 << 3)) = 0;
                    goto continue_b5;
                }
                v3->f0x10_32 = 0;
            }
            v12 = sub_1456c1660(a1, (uint32_t)v1, a2, a3);
            v13 = a4->f0x4_32;
            if (v13 == a4->f0x0_32) {
                v14 = v13 >> 1;
                ((void (*)(FD_ANYARGS))sub_1424e5c40)(a4, (v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
                v15 = a4->f0x4_32;
            } else {
                v15 = v13;
            }
            v16 = (void *)a4->f0x8_64;
            v2 = (uint32_t)v15;
            a4->f0x4_32 = v15 + 1;
            *(uint64_u *)(((char *)(v16)) + (v2 << 3)) = v12;
        continue_b5:
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&local_80[4]);
    }
    *(uint32_u *)&local_80[4] = 0;
    v17 = *(uint64_u *)&local_80[8];
    if (__builtin_expect(!!((uint64_t)local_70 != v17 && v17 != 0), 1)) {
        sub_144d9c130(v17);
    }
    return;
}

uint64_t sub_1456c1660(struct s_1456c1660_0 *a1, uint32_t a2, uint64_t a3, struct s_145074f70_1 *a4)
{
    uint64_t v1, v3;
    struct s_1456c1660_32 *v2;
    uint8_t local_68[64];

    sub_145076fe0(a1);
    if ((uint8_t)sub_1456c1760(a1, a4) != 0) {
        sub_1450770c0(a1);
        sub_145077030(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        v1 = a2;
        sub_145077190(a1, ((void *)(a1->f0x50_64 + (v1 << 4) + 8)), ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076fb0(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((char *)((void *)a1)) + 8, ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076f90(((struct s_145076f90_0 *)(local_68)), a1, a2, a3);
        v2 = (struct s_1456c1660_32 *)sub_1456c1820(((void *)(a1->f0x260_64)), ((struct s_1456c1820_1 *)(local_68)));
        if (v2 != NULL) {
            v3 = sub_145077110(a1, v1, ((struct s_1400947e0_0 *)(sub_144e3bfa0(v2))));
            sub_145074f70(a1, a4);
            *(uint32_u *)(v2->f0x8_64 + 16) = 0;
            return (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

int32_t sub_1456c1760(struct s_1456c1770_0 *a1, struct s_1456c1770_1 *a2)
{
    return sub_1456c1770(a1, a2);
}

int32_t sub_1456c1770(struct s_1456c1770_0 *a1, struct s_1456c1770_1 *a2)
{
    uint64_t rax;
    struct s_144da64b0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x44_32 - 1 >= 2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_74 = 0;
    v1 = (struct s_144da64b0_0 *)a1->f0x20_64;
    local_78 = 0;
    sub_140458a60(v1, &local_74);
    sub_140458a90(v1, &local_78);
    sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, 2);
    v2 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x44_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
    *(uint32_u *)&local_70[20] = 0;
    v3 = *(uint64_u *)&local_70[24];
    if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 1)) {
        sub_144d9c130(v3);
    }
    return v2;
}

void *sub_1456c1820(void *a1, struct s_1456c1820_1 *a2)
{
    struct s_144da64b0_0 *v1, *v6;
    void *v2, *v5;
    struct s_1456c1820_33 *v3;
    struct class_14669af10 *v4;
    struct s_1456c1820_34 *v7;
    uint128_t v8, v9;
    uint32_t v10;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
    v2 = ((char *)(a1)) + (uint64_t)a2->f0x8_32 * 48;
    v3 = ((struct s_1456c1820_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        sub_1456c1950(v1, &local_40);
        sub_1456c1980(v1, &local_44);
        v4 = (struct class_14669af10 *)sub_1456c1a60();
        if (v4 != NULL) {
            ((struct class_14669af10 *)(v4))->ctor(local_40, local_44);
        }
        v5 = *(ptr_u *)v2;
        if (v5 != v4) {
            *(ptr_u *)v2 = v4;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = NULL;
        }
        ((struct class_14669ff50 *)((struct class_14669ff50 *)v4))->ctor_3();
        sub_1450778b0(((struct class_14669ff50 *)(*(uint64_u *)v2)), ((void *)(a2->f0x0_64)), a2->f0x8_32);
        v6 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
        sub_145077c80(((struct s_145077c80_0 *)(sub_144e3bfa0(((void *)(*(uint64_u *)v2))))), v6);
        v3 = ((struct s_1456c1820_33 *)(*(ptr_u *)v2));
    }
    v7 = (struct s_1456c1820_34 *)v3->f0x8_64;
    sub_1456c19b0(v1, &local_3c);
    ((void (*)(FD_ANYARGS))sub_1456c1930)(v1,   &v8);
    ((void (*)(FD_ANYARGS))sub_1456c1940)(v1,   &v9);
    v10 = local_3c;
    v7->f0x18_32 = v8;
    v7->f0x1c_32 = v9;
    v7->f0x30_32 = v10;
    return *(ptr_u *)v2;
}

void sub_1456c1930(struct s_144dec6e0_0 *a1)
{
    sub_1456c19e0(a1); return;
}

void sub_1456c1940(struct s_144dec6e0_0 *a1)
{
    sub_1456c1a20(a1); return;
}

void sub_1456c1950(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14045c6f0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14045c6a0(local_14);
    return;
}

void sub_1456c1980(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14045c750(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401b5d70(local_14);
    return;
}

void sub_1456c19b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14045c7b0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14045c6c0(local_14);
    return;
}

void sub_1456c19e0(struct s_144dec6e0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_140019d90(a1, 0x666bd7bf))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1456c1a20(struct s_144dec6e0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_140019d90(a1, 0x97667b50))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void *sub_1456c1a60(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2a8)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 208, 16);
    }
    return v1;
}

void class_14669ff50::ctor_3()
{
    void *v1, *v2;

    if (this == NULL) {
        return;
    }
    this->vt = ((struct class_14669ff50_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    this->sub_14599b9a0(); return;
}

struct class_14669af10 *class_14669af10::ctor(uint32_t a2, uint32_t a3)
{
    struct s_1456c1b00_32 *v1, *v2;

    ((struct class_14669ff50 *)((struct class_14669ff50 *)this))->ctor_2();
    this->vt = ((struct class_14669af10_vtbl *)((void *)&g_14669af10));
    if (a2 != 0) {
        if (a2 != 1) {
            return this;
        }
        v1 = (struct s_1456c1b00_32 *)sub_1456c1ba0();
        if (v1 != NULL) {
            ((struct class_14669adb0 *)((struct class_14669adb0 *)v1))->ctor(a3);
        }
    } else {
        v1 = (struct s_1456c1b00_32 *)sub_1456c1ba0();
        if (v1 != NULL) {
            ((struct class_14669acd0 *)((struct class_14669acd0 *)v1))->ctor(a3);
        }
    }
    v2 = (struct s_1456c1b00_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 2)(v2, 1);
    }
    this->f0x8_64 = (uint64_t)v1;
    return this;
}

struct class_14669acd0 *class_14669acd0::ctor(uint32_t a2)
{
    ((struct class_14669abf0 *)((struct class_14669abf0 *)this))->ctor(a2);
    this->vt = ((struct class_14669acd0_vtbl *)((void *)&g_14669acd0));
    return this;
}

void *sub_1456c1ba0(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee320)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
    }
    return v1;
}

struct class_14669abf0 *class_14669abf0::ctor(uint32_t a2)
{
    this->f0x8_64 = 0;
    this->f0x14_32 = 2;
    this->vt = ((struct class_14669abf0_vtbl *)((void *)&g_14669abf0));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    this->f0x30_32 = 0xffffffff;
    sub_1458100e0(((struct class_14655d0b0 *)(this)), a2);
    return this;
}
