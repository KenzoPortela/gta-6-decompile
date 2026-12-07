#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/text/text_14438a890.h"
#include "americas/src/sub_story/game/text/text_14438ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_145079870.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c9270.h"

void sub_1450787d0(struct s_1450787d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3;
    struct s_1401b6aa0_0 *v4, *v5, *v8, *v9, *v11;
    uint64_t v6, v7, v10, v12;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (__builtin_expect(!!(v2 < 6), 0)) {
            v3 = v1;
            v4 = ((struct s_1401b6aa0_0 *)(((char *)((void *)a1)) + 16));
        } else {
            v4 = (struct s_1401b6aa0_0 *)sub_144d9c140(8, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
            v3 = a1->f0x4_32;
        }
        if (v3 != 0) {
            v5 = (struct s_1401b6aa0_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = (v6 << 4) + (v6 << 6);
            v8 = v4;
            v9 = v5;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_1401b6aa0(v8, ((struct s_1401b6aa0_1 *)(v9)));
                }
                v8 = ((struct s_1401b6aa0_0 *)(((char *)((void *)v8)) + 80));
                v9 = ((struct s_1401b6aa0_0 *)(((char *)((void *)v9)) + 80));
                v10 = v10 - 80;
            } while (v10 != 0);
            do {
                sub_1452c9270(((struct s_145074a90_32 *)(v5)));
                v5 = ((struct s_1401b6aa0_0 *)(((char *)((void *)v5)) + 80));
                v7 = v7 - 80;
            } while (v7 != 0);
        }
        v11 = (struct s_1401b6aa0_0 *)a1->f0x8_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v12 = a1->f0x4_32;
    } else {
        v12 = v1;
        v4 = (struct s_1401b6aa0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v12 + 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    sub_145078920(((struct s_14001cf20_0 *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)v12 * 80)), a2, *(uint64_u *)a3, *(uint32_u *)a4); return;
}

struct s_145078920_0 *sub_145078920(struct s_145078920_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    sub_145078940(((struct s_14030c430_0 *)(a1)), ((uint64_t)(a2)), a3, a4);
    a1->f0x48_32 = 0;
    return a1;
}

struct s_145078940_0 *sub_145078940(struct s_145078940_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 4;
    sub_145078970(((struct s_1400634d0_0 *)(((char *)((void *)a1)) + 48)), ((void *)(a2)), a3, a4);
    return a1;
}

struct s_145078970_0 *sub_145078970(struct s_145078970_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = 0xffffffff;
    return a1;
}

void *sub_145078990(struct s_145078990_0 *a1, struct s_145078990_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    struct class_1465e6120 *v2;
    uint64_t v5, v6, v7;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[32];

    v1 = a2->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        local_58 = *(uint128_t *)a2;
        v2 = (struct class_1465e6120 *)sub_14438bda0(((struct s_140063300_0 *)(a1)), &local_58);
    } else {
        v3 = a1->f0x1c_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return sub_145078c20(a1, a2);
        }
        if (__builtin_expect(!!(v3 - 2 <= 1), 0)) {
            return ((void *)(sub_1401b6170(a1, a2)));
        }
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v4 = v1 - 1;
            if (v4 > 33) {
                return NULL;
            }
            switch ((uint64_t)v4) {
            case 0:
                local_68 = *(uint128_t *)a2;
                v2 = (struct class_1465e6120 *)((void * (*)(FD_ANYARGS))sub_1401b6250)(a1, &local_68, 120);
                return (void *)v2;
            case 1: case 10: case 11: case 12: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
                return NULL;
            case 2:
                local_78 = *(uint128_t *)a2;
                v2 = (struct class_1465e6120 *)sub_1401b60d0(a1, a2->f0x10_32, &local_78);
                return (void *)v2;
            case 3:
                local_c8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_c8;
                v7 = 16;
                break;
            case 4:
                local_b8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_b8;
                v7 = 15;
                break;
            case 5:
                local_a8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_a8;
                v7 = 20;
                break;
            case 6:
                local_d8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_d8;
                v7 = 17;
                break;
            case 7:
                local_e8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_e8;
                v7 = 18;
                break;
            case 8:
                local_f8 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_f8;
                v7 = 19;
                break;
            case 9:
                local_98 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_98;
                v7 = 14;
                break;
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                local_88 = *(uint128_t *)a2;
                ((void * (*)(FD_ANYARGS))sub_1403df4b0)(&local_110, a2->f0x10_32, 120);
                v7 = v1;
                v5 = (uint64_t)&local_110;
                v6 = (uint64_t)&local_88;
                v2 = (struct class_1465e6120 *)sub_14438d370(a1, v7, ((void *)(v5)), ((void *)(v6)));
                return (void *)v2;
            case 27: case 28: case 29: case 30: case 31: case 32: case 33:
                v8 = a2->f0x10_32;
                *(ptr_u *)local_40 = &local_110;
                *(ptr_u *)&local_40[8] = (void *)sub_14438d4e0;
                local_110 = (uint64_t)a1;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                local_108 = *(uint128_t *)a2;
                v2 = (struct class_1465e6120 *)sub_1401b8f80(((struct s_14019cdd0_34 *)(a1->f0x0_64)), v8, &local_108, ((struct s_140007b80_0 *)(local_40)));
                return (void *)v2;
            default:
                __unreachable();
            }
            v2 = (struct class_1465e6120 *)sub_14438d370(a1, v7, ((void *)(v5)), ((void *)(v6)));
        } else {
            v2 = NULL;
        }
    }
    return (void *)v2;
}

void *sub_145078c20(struct s_145078c50_0 *a1, struct s_145078c20_1 *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (void *)sub_145078c50(a1, a2->f0x14_32, a2->f0x10_32, &local_18);
}

void *sub_145078c50(struct s_145078c50_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1463d19d0 *v1;
    struct class_1465e6120 *v2;
    struct class_1463d1380 *v3;
    struct class_1463d19d0 *v4;
    uint32_t v5;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[32];

    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v1->vt->vf41(v1, &local_c4);
    if (a2 > 34) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        local_58 = *(uint128_t *)a4;
        v2 = (struct class_1465e6120 *)sub_14438bda0(((struct s_140063300_0 *)(a1)), &local_58);
        break;
    case 1:
        local_68 = *(uint128_t *)a4;
        v2 = (struct class_1465e6120 *)sub_1401b6250(((struct s_1401b6250_0 *)(a1)), &local_68);
        break;
    case 2: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        v2 = NULL;
        break;
    case 3:
        v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        local_c4 = a3;
        v4 = (struct class_1463d19d0 *)v3->f0x18_64;
        v4->vt->vf41(v4, local_c0);
        v5 = local_c4;
        if (v5 == *(uint32_u *)local_c0) {
            v2 = NULL;
        } else {
            local_78 = *(uint128_t *)a4;
            v2 = (struct class_1465e6120 *)sub_1401b60d0(a1, v5, &local_78);
        }
        break;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10:
        if (a3 == 0) {
            v2 = NULL;
        } else {
            local_88 = *(uint128_t *)a4;
            v2 = (struct class_1465e6120 *)sub_1401b6ee0(a1, a3, &local_88);
        }
        break;
    case 11:
        if (a3 == 2) {
            v2 = NULL;
        } else {
            local_98 = *(uint128_t *)a4;
            v2 = (struct class_1465e6120 *)sub_14438bde0(a1, a3, &local_98);
        }
        break;
    case 12:
        if (a3 != 2) {
            local_a8 = *(uint128_t *)a4;
            v2 = (struct class_1465e6120 *)sub_14438be80(a1, a3, &local_a8);
        } else {
            v2 = NULL;
        }
        break;
    case 28: case 29: case 30: case 31: case 32: case 33: case 34:
        *(ptr_u *)local_40 = local_c0;
        *(ptr_u *)&local_40[8] = (void *)sub_14438bf20;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_c0 = a1;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        local_b8 = *(uint128_t *)a4;
        v2 = (struct class_1465e6120 *)sub_1401b8f80(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a3, &local_b8, ((struct s_140007b80_0 *)(local_40)));
        break;
    default:
        __unreachable();
    }
    return (void *)v2;
}

struct class_1465e6120 *class_1465e6120::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_64 = 0x3f800000;
    this->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    this->f0x20_8 = 0;
    this->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    this->f0x40_32 = 0xffffffff;
    return this;
}

struct class_1465e67d0 *class_1465e67d0::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    this->f0x20_8 = 0;
    this->f0x28_64 = 0;
    sub_144e469d0(((struct s_1400f5270_32 *)(((char *)((void *)this)) + 48)));
    this->f0x1c_32 = 0;
    return this;
}

struct class_1465e6e10 *class_1465e6e10::ctor(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465e6e10_vtbl *)((void *)&g_1465e6e10));
    this->f0x18_8 = this->f0x18_8 & 0xfe;
    this->f0x20_64 = 0;
    this->f0x28_32 = a2;
    return this;
}

uint64_t sub_145078ec0(struct s_144da64b0_0 *a1, struct s_145078ec0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14436cd70(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436cf00(a1);
    } else {
        sub_1401b67f0(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_145078f40(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_145078f60(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

int32_t sub_145078f40(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0xb563963d, 0x53a83bf));
}

int32_t sub_145078f60(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_145078f40(a1);
    if ((uint32_t)v1 == 3) {
        sub_1401b6810(a1, local_1c);
        v2 = (uint64_t)local_1c;
    } else {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
                if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                    return sub_14436be30(sub_140092790(a1, 0x9ebe69d, 0x53a83bf));
                }
                return sub_14436cf20(a1);
            }
            if (a2 != 0) {
                sub_14436cf00(a1);
                return 0xffffffff;
            }
            sub_1401b6e80(a1, local_24);
            v2 = (uint64_t)local_24;
        } else {
            sub_1401b6860(a1, local_20);
            v2 = (uint64_t)local_20;
        }
    }
    return *(uint32_u *)v2;
}

void sub_145079030(struct s_1401b8280_0 *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    if (a2 == 0) {
        local_18 = *(uint128_t *)a3;
        sub_1401b8280(a1, &local_18);
        return;
    }
    sub_145079060(a1, ((void *)(a2))); return;
}

struct s_145079060_0 *sub_145079060(struct s_145079060_0 *a1, void *a2)
{
    a1->f0x10_32 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    return a1;
}

void *sub_145079070(struct s_145079070_0 *a1, struct s_145079070_1 *a2, struct s_145079170_3 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_145079070_33 *v1;
    struct s_145077900_1 *v2;
    struct s_145078050_0 *v3;
    uint64_t v4, v6;
    uint8_t v5;
    void *v7;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145079070_33 *)a2->f0x10_64;
    v2 = (struct s_145077900_1 *)sub_144f21750(((struct s_1401ef860_0 *)(v1->f0x2a0_64)), a1->f0x0_32, a1->f0x4_32, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_145078050_0 *)sub_145077900(v1, v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x4_64;
    v5 = a6;
    v6 = a5;
    *(uint32_u *)&local_78[16] = (uint32_t)(v4 >> 32);
    *(uint32_u *)&local_78[20] = v4;
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a1->f0x20_8) != 0), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_14022bfc0(&local_58, local_78);
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_144e46d90(&local_48, local_88);
    }
    v7 = (void *)sub_145079170(v3, ((struct s_14000c2f0_35 *)(local_88)), a2, a3, a4, v6, v5);
    return v7;
}

void *sub_145079170(struct s_145078050_0 *a1, struct s_145079170_1 *a2, struct s_145079170_2 *a3, struct s_145079170_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v11, v16, v17, v18;
    uint128_t v2, v3;
    uint64_t v4, v7, v9, v10;
    void *v5, *v6, *v12;
    struct s_1443912b0_0 *v8;
    struct s_145079170_32 *v13, *v14;
    bool v15;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a7 == 0) {
            v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
            v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
            local_48 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
            v5 = (void *)sub_14438ac50(a1, &local_48);
            v6 = (void *)sub_144f01ca0(v5);
            sub_1443912b0(((struct class_1465e87d0 *)(a3->f0x0_64)), v6, a4, a3->f0x8_32);
            return v5;
        }
        local_58 = 0;
        v5 = (void *)sub_14438d660(a1, &local_58);
        v7 = ((uint64_t)(sub_144f01ca0(v5)));
        v8 = (struct s_1443912b0_0 *)a3->f0x0_64;
        v9 = a3->f0x8_32;
        local_68 = 0;
    } else {
        v10 = a5;
        if (v10 != 0) {
            v11 = a4->f0x10_32;
            if (sub_1450793b0(((struct s_1400059c0_0 *)(a4->f0x0_64)), v11) != 0) {
                a2->f0x24_32 = (uint32_t)sub_1401b82a0(v1);
                v5 = (void *)sub_145079380(((struct s_1401b60d0_0 *)(a1)), a2);
                if (v5 == NULL) {
                    return NULL;
                }
                v12 = (void *)a6;
                v13 = (struct s_145079170_32 *)VCALL(v5, 25)(v5);
                v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
                v15 = v14 == v13;
                if (__builtin_expect(!!(v15 || v13 == NULL), 0)) {
                    if (v15) {
                        VCALL(v14, 21)(v14, v10);
                        goto L_b4;
                    }
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        v16 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                        v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
                    }
                } else {
                    v17 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
                }
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v18 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                    if (v18 != 1) {
                        *(ptr_u *)v12 = v13;
                    } else {
                        VCALL(v14, 0)(v14, 1);
                        *(ptr_u *)v12 = v13;
                    }
                } else {
                    *(ptr_u *)v12 = v13;
                }
                VCALL(v13, 21)(v13, v10);
                goto L_b4;
            }
        }
        v5 = (void *)sub_145079380(((struct s_1401b60d0_0 *)(a1)), a2);
        if (v5 == NULL) {
            return NULL;
        }
    L_b4:
        v7 = ((uint64_t)(sub_144f01ca0(v5)));
        v8 = (struct s_1443912b0_0 *)a3->f0x0_64;
        v9 = a3->f0x8_32;
        local_68 = v10;
    }
    sub_145079460(v8, ((void *)(v7)), a4, v9, local_68);
    return v5;
}

uint64_t sub_145079380(struct s_145079380_0 *a1, struct s_1401b8720_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_1450793e0(a1, a2)));
    }
    if (v1 - 2 < 2) {
        return sub_1401b8720(a1, a2);
    }
    if (v1 == 1) {
        return sub_14438c230(a1, a2);
    }
    return 0;
}

uint64_t sub_1450793b0(struct s_1450793b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0 || a1->f0x4_8 != 11), 1)) {
        return 0;
    }
    v1 = a1->f0x18_64;
    return v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0;
}

void *sub_1450793e0(struct s_145079870_0 *a1, struct s_1450793e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[40];

    v1 = a2->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        sub_14438a890(((struct s_1400f5270_32 *)(local_48)), &local_68);
        v2 = 0;
        v3 = a2->f0x20_32;
        v4 = (uint64_t)local_48;
    } else {
        local_58 = *(uint128_t *)a2;
        sub_144df5050(((struct s_1400f5270_32 *)(local_48)), &local_58);
        v2 = v1;
        v3 = a2->f0x20_32;
        v4 = (uint64_t)local_48;
    }
    return (void *)sub_145079870(a1, v2, v3, ((void *)(v4)));
}

void sub_145079460(struct s_145079460_0 *a1, void *a2, struct s_145079460_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v11, v12, v14, v15, v23, v25, v28, v29, v33;
    uint128_t v2;
    uint32_t v3, v6, v7, v8, v13, v17, v18, v20, v21, v22, v32;
    struct s_145079460_32 *v4;
    uint8_t v5;
    void *v9, *v10, *v16, *v19;
    struct s_1401b6aa0_1 *v24, *v27, *v30, *v31;
    struct s_1401b6aa0_0 *v26;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    if (__builtin_expect(!!(a3->f0x10_32 == 1), 1)) {
        sub_14022bfc0(a3, a2); return;
    }
    v1 = a5;
    local_78 = 0;
    sub_144e3ba40(a3->f0x0_64, &local_78);
    v2 = a1->f0x2c_32;
    v3 = a1->f0x240_32;
    v4 = (struct s_145079460_32 *)local_78;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if (v3 != 1) goto L_1450795aa;
        v5 = v4->f0x4_8;
    } else {
        if (v4->f0x4_8 != 11) goto L_1450795aa;
        v5 = 11;
    }
    v6 = v4->f0x0_32;
    v7 = a1->f0x20c_32;
    local_80 = v1;
    v8 = (uint8_t)(v5 - 23) < 18 ? a4 : 0xffffffff;
    if (v7 != 0) {
        v9 = (void *)a1->f0x210_64;
        v10 = v9;
        v11 = (uint64_t)v7 << 2;
        do {
            if (*(uint32_u *)v10 != v6) goto continue_14507950a;
            v12 = (uint64_t)v10 - (uint64_t)v9;
            v13 = v12 >> 2;
            if ((uint32_t)(v12 >> 2) == -1) break;
            sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v13 * 80 + a1->f0x70_64)), a2); return;
        continue_14507950a:
            v10 = ((char *)(v10)) + 4;
            v11 = v11 - 4;
        } while (v11 != 0);
    }
    v13 = a1->f0x6c_32;
    v14 = sub_1450797d0(v6, a4);
    if (v7 != a1->f0x208_32) {
        v15 = v7;
        v16 = (void *)a1->f0x210_64;
    } else {
        local_98 = (uint64_t)a2;
        v17 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v17 < 6) {
            v18 = v7;
            v16 = ((char *)((void *)a1)) + 536;
        } else {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = a1->f0x20c_32;
        }
        if (v18 != 0) {
            memcpy(v16, ((void *)(a1->f0x210_64)), (uint64_t)v18 << 2);
        }
        v19 = (void *)a1->f0x210_64;
        if (((v19 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v19)) == 0) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        a1->f0x210_64 = (uint64_t)v16;
        a1->f0x208_32 = v17;
        v15 = a1->f0x20c_32;
        a2 = (void *)local_98;
    }
    a1->f0x20c_32 = v15 + 1;
    if (v16 != NULL) {
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v14;
    }
    v20 = a1->f0x6c_32;
    if (__builtin_expect(!!(v20 == a1->f0x68_32), 0)) {
        local_98 = (uint64_t)a2;
        v21 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        local_8c = v21;
        if (v21 < 6) {
            local_a0 = (uint64_t)a1 + 120;
            v22 = v20;
        } else {
            local_a0 = sub_144d9c140(8, ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6));
            v22 = a1->f0x6c_32;
        }
        if (v22 != 0) {
            v23 = v22;
            v24 = (struct s_1401b6aa0_1 *)a1->f0x70_64;
            v25 = v23 << 4;
            local_88 = v25;
            v26 = (struct s_1401b6aa0_0 *)local_a0;
            v27 = v24;
            v28 = v25 + (v23 << 6);
            do {
                if (v26 != NULL) {
                    sub_1401b6aa0(v26, v27);
                }
                v26 = ((struct s_1401b6aa0_0 *)(((char *)((void *)v26)) + 80));
                v27 = ((struct s_1401b6aa0_1 *)(((char *)((void *)v27)) + 80));
                v28 = v28 - 80;
            } while (v28 != 0);
            v29 = local_88 * 5;
            do {
                sub_1452c9270(((struct s_145074a90_32 *)(v24)));
                v24 = ((struct s_1401b6aa0_1 *)(((char *)((void *)v24)) + 80));
                v29 = v29 - 80;
            } while (v29 != 0);
        }
        v30 = (struct s_1401b6aa0_1 *)a1->f0x70_64;
        if (((v30 == NULL) | ((uint64_t)a1 + 120 == (uint64_t)v30)) == 0) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        v31 = (struct s_1401b6aa0_1 *)local_a0;
        v32 = local_8c;
        a2 = (void *)local_98;
        a1->f0x70_64 = (uint64_t)v31;
        a1->f0x68_32 = v32;
        v33 = a1->f0x6c_32;
    } else {
        v33 = v20;
        v31 = (struct s_1401b6aa0_1 *)a1->f0x70_64;
    }
    a1->f0x6c_32 = v33 + 1;
    if (v31 == NULL) {
        sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v13 * 80 + a1->f0x70_64)), a2); return;
    }
    sub_145078920(((struct s_14001cf20_0 *)(((char *)((void *)v31)) + (uint64_t)(uint32_t)v33 * 80)), v4, local_80, v8);
    sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v13 * 80 + a1->f0x70_64)), a2); return;
L_1450795aa:
    sub_145078970(((struct s_1400634d0_0 *)(local_70)), v4, v1, 0xffffffff);
    ((void (*)(FD_ANYARGS))sub_1401b8af0)(local_70, a2, v2, 255);
    return;
}

void sub_1450797c0(struct s_1450797c0_0 *a1, void *a2)
{
    if (a1->f0x48_32 != 0) {
        sub_1401b83c0(((struct s_1401b83c0_0 *)(a1)), ((uint64_t)(a2))); return;
    }
    sub_145079810(((struct s_1401b6070_0 *)(a1)), ((uint64_t)(a2))); return;
}

int32_t sub_1450797d0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if ((uint32_t)a1 != 0) {
        v1 = 0;
        v2 = (void *)&g_147a0c3c0;
        for (;;) {
            if (__builtin_expect(!!(((uint8_t)a1 & 1) != 0), 0)) {
                v1 = v1 ^ *(uint32_u *)v2;
            }
            if ((uint32_t)a1 < 2) {
                return v1 ^ a2;
            }
            a1 = (uint32_t)a1 >> 1;
            v2 = ((char *)(v2)) + 4;
        }
    }
    return 0 ^ a2;
}

void sub_145079810(struct s_145079810_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_14256fa00(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}
