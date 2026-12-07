#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d7910.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf00.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/physics/physics_1413d7470.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/network/network_141d26d80.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/control/control_1423ae9f0.h"
#include "americas/src/sub_story/game/control/control_1423aea90.h"
#include "americas/src/sub_story/game/control/control_1423aeb60.h"
#include "americas/src/sub_story/game/control/control_1423aebb0.h"
#include "americas/src/sub_story/game/control/control_1423aec00.h"
#include "americas/src/sub_story/game/control/control_1423aec50.h"
#include "americas/src/sub_story/game/control/control_1423aeca0.h"
#include "americas/src/sub_story/game/control/control_1423aecb0.h"
#include "americas/src/sub_story/game/control/control_1423aecc0.h"
#include "americas/src/sub_story/game/control/control_1423aecd0.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/physics/physics_1427d7500.h"
#include "americas/src/sub_story/game/script/script_1428bcd60.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f20.h"
#include "americas/src/sub_story/game/physics/physics_145a4d4f0.h"
#include "americas/src/sub_story/game/physics/physics_145b610a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"
#include "americas/src/sub_story/game/system/system_145c8ed90.h"
#include "americas/src/sub_story/game/physics/physics_145ccf190.h"

int8_t class_1462f1920__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d8b30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f1920__vf2(uint64_t a1, void *a2)
{
    sub_1427d8b30(a2);
    return a2;
}

uint64_t class_1462f1920::vf8()
{
    struct class_1462f1920 *self = this;
    uint64_t v1;
    struct s_1427d7970_32 *v2;
    void *v3, *v7;
    struct s_1427d7970_33 *v4;
    struct s_141b18260_0 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = sub_1427d8800();
    self->f0x100_32 = *(uint32_u *)&g_14a943788;
    self->f0xf9_8 = v1;
    self->f0xfa_16 = 0;
    self->f0xfc_8 = 0;
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)self)) + 184)));
    sub_141288090(((char *)((void *)self)) + 232);
    self->f0xf8_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14220fbf0() != 0), 0)) {
        return ((uint64_t)(sub_1427d86c0(self, 7)).reg[0]);
    }
    if ((uint8_t)sub_1427d8990() != 0) {
        return ((uint64_t)(sub_1427d86c0(self, 7)).reg[0]);
    }
    if (__builtin_expect(!!(self->f0x88_64 == 0), 0)) {
        self->f0x88_64 = 0;
        sub_1427d8ad0(self, ((char *)((void *)self)) + 136);
        self->f0x80_64 = (uint64_t)self;
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 33, ((struct s_1458a6510_2 *)(((char *)((void *)self)) + 128)));
    }
    v2 = (struct s_1427d7970_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v3 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v2->f0x18_64, 2))(((char *)((void *)v2)) + 24, &local_38)   != 0 ? (uint64_t)v2 - 8 : 0);
    if (*(uint64_u *)(((char *)(v3)) + 1208) == 0 || *(uint64_u *)(((char *)(v3)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v3)), ((char *)((void *)self)) + 40, *(uint64_u *)&g_14691be98, 0);
        v4 = (struct s_1427d7970_33 *)self->f0x70_64;
        v5 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_141b18260(v5, ((struct s_141b18260_1 *)(&local_38)));
    }
    v7 = ((char *)((void *)self)) + 40;
    sub_1423aea80(((struct s_1408661b0_32 *)(v7)));
    sub_1427d8ae0(self);
    sub_1423aecb0(v7, 0);
    sub_1423aeca0(v7, 1);
    return sub_1423aecd0(v7, (uint8_t)v1);
}

__regs_t class_1462f1920::vf14()
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;

    ((int32_t (*)(FD_ANYARGS))sub_140c02020)(((char *)((void *)this)) + 232,   &v1);
    v2 = this->f0x78_32;
    if (v2 > 7) {
        return __regs(  v2,   v1);
    }
    v3 = *(int32_u *)(g_146750bd8 + ((uint64_t)v2 << 2)) + (uint64_t)g_146750bd8;
    switch ((uint64_t)v2) {
    case 0:
        return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1427d7ff0)(this, 216));
    case 1:
        return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1427d8070)(this, 216));
    case 2:
        return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1427d8120)(this, 216));
    case 3:
        return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1427d8340)(this, 216));
    case 4: case 6:
        break;
    case 5:
        return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1427d8350)(this, 216));
    case 7:
        return __tailcall(((struct class_1462f1420 *)((struct class_1462f1420 *)this))->vf8((uint64_t)(216)));
    default:
        __unreachable();
    }
    return __regs(  v3,   v1);
}

uint64_t class_1462f1920::vf19()
{
    struct class_1462f1920 *self = this;
    void *v1, *v8, *v9;
    struct s_1427d7ba0_32 *v2;
    uint64_t v3;
    struct s_1457cdc30_0 *v4;
    struct s_1427d7ba0_33 *v5;
    uint32_t v6, v7;
    uint8_t local_58[48];

    if (self->f0xfc_8 == 1 && (self->f0xfb_8 != 1 || self->f0x78_32 == 3 || *(uint8_t *)&g_1478ad8d8 == 1)) {
        sub_1427d7d00();
    }
    sub_1427d7d50(self);
    sub_1427d7d60();
    if (__builtin_expect(!!(self->f0x88_64 != 0), 0)) {
        v1 = ((char *)((void *)self)) + 128;
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 33, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    v2 = (struct s_1427d7ba0_32 *)self->f0x68_64;
    sub_1414f55e0(local_58);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v2->f0x18_64, 2))(((char *)((void *)v2)) + 24, local_58)   != 0 ? (uint64_t)v2 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) != 0 && *(uint64_u *)(v3 + 1216) != 0) {
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v4 != NULL) {
            v5 = (struct s_1427d7ba0_33 *)self->f0x70_64;
            *(uint128_t *)local_58 = *(uint128_u *)&self->f0x68_64;
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            }
            sub_1422f3700(v4, ((struct s_1422f3700_1 *)(local_58)));
        }
    }
    sub_1422093f0();
    v7 = *(uint32_u *)&g_14a943788;
    v8 = *(ptr_u *)&g_149e24da0;
    *(v256_u *)&local_58[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_58[40] = v7 - self->f0x100_32;
    VCALL(v8, 6)(v8, local_58, __noarg, __noarg, 0xbcceb9b0, 0x3ac44da7);
    sub_144ec8b40();
    v9 = (void *)sub_140539010();
    if ((*(uint8_t *)v9 & 4) != 0) {
        v9 = (void *)sub_141b50840(v9, 2);
    }
    return (uint64_t)v9;
}

void sub_1427d7d00(void)
{
    struct s_1427d7d00_32 *v1;

    v1 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
    if (v1->f0x20_8 == 1) {
        if ((uint32_t)sub_140638570(v1, 1110) != 1) {
            sub_1456be3e0(v1, 1110, 1);
            sub_141d24c80(v1, 0); return;
        }
    }
    return;
}

void sub_1427d7d50(void *a1)
{
    sub_1423aea80(((struct s_1408661b0_32 *)(((char *)(a1)) + 40))); return;
}

void sub_1427d7d60(void)
{
    sub_1432bdd60(); return;
}

int8_t sub_1427d7d70(struct s_1427d7d70_0 *a1, uint8_t a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v7;
    int64_t v5, v9;
    uint16_t v6;
    void *v8;

    v1 = a1->f0x30_32;
    if (a2 == 0) {
        if (v1 == 1) {
            return 0;
        }
    } else if (v1 == 1) {
        do {
            sub_145b610a0();
            sub_1454f5080();
            Sleep(1);
        } while (a1->f0x30_32 == 1);
    }
    v2 = a1->f0x58_32;
    if (__builtin_expect(!!(v2 != 0 && v2 <= 2012 && *(uint32_u *)&g_1478ac33c == 3), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac9a8)));
        v3 = *(uint32_u *)&g_1478ac340;
        if (v3 != (uint32_t)sub_145ccf190()) {
            a1->f0x20_8 = 0;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1478ac9a8,   &v4);
            return 1;
        }
        a1->f0x1b0_16 = 0;
        if (*(int32_u *)&g_1478ac338 >= 1) {
            v5 = 0;
            do {
                v6 = a1->f0x1b0_16;
                if (__builtin_expect(!!(v6 == a1->f0x1b2_16), 0)) {
                    sub_1457f6af0(((struct s_1407627f0_0 *)(((char *)((void *)a1)) + 424)), (uint64_t)v6 + 16, v6);
                    v7 = a1->f0x1b0_16;
                } else {
                    v7 = v6;
                }
                v8 = (void *)a1->f0x1a8_64;
                a1->f0x1b0_16 = v7 + 1;
                v9 = v5 + 1;
                *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = *(uint64_u *)(g_1478ac344 + (v5 << 3));
                v5 = v9;
            } while (v5 < *(int32_u *)&g_1478ac338);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac9a8)));
    }
    a1->f0x20_8 = 1;
    v4 = a1->f0x10_64 | a1->f0x0_64;
    if (v4 != 0) {
        ((fn_t)a1->f0x18_64)(  &v4);
    }
    a1->f0x25_16 = 0;
    return 1;
}

int8_t sub_1427d7eb0(struct s_1427d7eb0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x68_32;
    if (a2 == 0) {
        if (v1 == 1) {
            return 0;
        }
    } else if (v1 != 1) {
    } else {
        do {
            sub_145b610a0();
            sub_1454f5080();
            Sleep(1);
        } while (a1->f0x68_32 == 1);
    }
    return 1;
}

int32_t sub_1427d7f00(struct s_1427d7f00_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 40;
    sub_1428bcd60(((struct s_1428bcd60_0 *)(v1)), a1->f0x1a0_32);
    return sub_1458e20f0(((struct class_146194e60 *)(v1)));
}

int32_t sub_1427d7f30(struct s_1427d7f30_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_118[256];

    memset(&g_1478ac1c8, 0, 368);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac9a8)));
    v1 = a1->f0x1b0_32;
    v2 = (uint16_t)((uint16_t)v1 < 204 ? v1 : 204);
    *(uint32_u *)&g_1478ac338 = v2;
    *(uint32_u *)&g_1478ac33c = 3;
    memcpy(&g_1478ac344, ((void *)(a1->f0x1a8_64)), v2 << 3);
    *(uint32_u *)&g_1478ac340 = (uint32_t)sub_145ccf190();
    sub_145a29f20(local_118);
    v3 = ((char *)((void *)a1)) + 96;
    sub_145a4d4f0(((struct class_146194e60 *)(v3)), a1->f0x1a0_32, local_118);
    v4 = sub_1458e20f0(((struct class_146194e60 *)(v3)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac9a8)));
    return v4;
}

uint64_t sub_1427d7ff0(struct class_1462f1920 *a1)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_140cac900() == 0) {
        if ((uint8_t)sub_1450496f0(a1->f0xe8_32, a1->f0xf4_32) == 0) {
            v1 = sub_140555560();
            if ((uint8_t)v1 == 0) {
                return v1;
            }
        }
        sub_141288090(((char *)((void *)a1)) + 232);
        v2 = 5;
    } else {
        sub_141288090(((char *)((void *)a1)) + 232);
        v2 = ((uint64_t)((uint8_t)sub_14220fc40() ^ 1) << 2) + 1;
    }
    return ((uint64_t)(sub_1427d86c0(a1, v2)).reg[0]);
}

uint64_t sub_1427d8070(struct class_1462f1920 *a1)
{
    uint64_t v1;
    uint8_t local_38[40];

    if (*(uint32_u *)&g_14aad5d28 == 1) {
        sub_1422093f0();
    }
    sub_1428d50a0(((struct s_1412aeda0_0 *)(local_38)), ((uint64_t)(sub_1427d8910)), a1);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14220fa20)(local_38, 16)   == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1427d86c0)(a1, 5,   &v1);
    } else {
        a1->f0xfa_8 = 0;
        if (a1->f0xf9_8 == 1) {
            sub_1413d7470(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 232)), *(uint32_u *)&g_1478ad8a0);
        }
        sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xbf53b3bd);
        sub_1427d86c0(a1, 2);
        sub_144ec8b40();
        v1 = sub_141b50880(sub_140539010(), 2, 0.0);
    }
    return v1;
}

uint64_t sub_1427d8120(struct class_1462f1920 *a1)
{
    void *v1, *v5, *v6;
    struct s_1427d8120_32 *v2;
    uint32_t v3, v4, v7;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[64];

    v1 = ((char *)((void *)a1)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1427d8120_32 *)sub_14220fc30();
    if (v2->f0x490_32 != 1) {
        if (a1->f0xfa_8 == 1) {
            a1->f0xfa_8 = 0;
            sub_1427d86c0(a1, 5);
        }
    } else if (a1->f0xf8_8 == 0) {
        v3 = *(uint32_u *)&g_14aad5d4c;
        if (v3 != 0) {
            if (__builtin_expect(!!(v2->f0x498_32 != 2), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 375, 0xc956316c);
            } else {
                v4 = v2->f0x494_32;
                sub_1432bd510(sub_140c01760(*(uint64_u *)&g_14aad5d30, v3), v3, v4);
                v5 = ((char *)((void *)v2)) + 64;
                a1->f0xf8_8 = 1;
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                sub_1427d8850(v5, local_78);
                v6 = ((char *)((void *)a1)) + 168;
                if ((uint32_t)_stricmp(v6, v5) != 0) {
                    sub_1427d7d50(a1);
                    local_80 = (uint64_t)v5;
                    sub_144dac8f0(v6, &local_80, 16);
                    sub_1454f9210(v6);
                    sub_1423aea90(((struct s_1408661b0_32 *)(((char *)((void *)a1)) + 40)), local_78, ((char *)((void *)v2)) + 128);
                }
            }
        }
    } else if ((uint8_t)sub_1432bd550() != 0) {
        sub_1432bdd50(&local_8c);
        sub_1432bdd40(&local_88);
        sub_1427d8900(a1, local_88, local_8c);
        a1->f0xf8_8 = 0;
        sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xb1caca80);
        sub_1427d86c0(a1, 3);
        a1->f0xf9_8 = 0;
        sub_144ec8b40();
        sub_141b50840(sub_140539010(), 2);
    }
    if (a1->f0x78_32 == 2) {
        v7 = a1->f0xe8_32;
        if ((uint8_t)sub_140006170(v7) != 0) {
            if ((uint8_t)sub_1450496f0(v7, a1->f0xf4_32) != 0) {
                sub_1427d86c0(a1, 5);
                sub_141288090(((char *)((void *)a1)) + 232);
            }
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t sub_1427d8340(struct class_1462f1920 *a1)
{
    return sub_1427d8620(a1);
}

uint64_t sub_1427d8350(struct class_1462f1920 *a1)
{
    return sub_1427d8370(a1, 0);
}

void class_1462f1420::vf8(uint64_t x1)
{
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x728e4b44); return;
}

uint64_t sub_1427d8370(void *a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v9, v11, v12, v13;
    uint8_t v2;
    uint32_t v3, v4, v5;
    void *v6, *v10;
    uint8_t local_428[40];
    uint64_t local_400;
    uint8_t local_3f8[68];
    uint8_t local_3b0[8];
    uint8_t local_371[89];
    uint8_t local_309[89];
    uint8_t local_2a1[97];
    uint8_t local_240;

    sub_145be9b20(((struct s_142208970_0 *)(local_3b0)));
    v1 = sub_145c8ed90();
    local_240 = 0;
    local_400 = 0;
    *(uint16_u *)&local_2a1[95] = 0;
    if ((uint8_t)sub_141d26d80(2, 0) == 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_14220d9b0(2, ((struct s_142208970_0 *)(local_3b0))) == 0;
    }
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_14220f9f0() == 0) {
            v3 = 0x30c34953;
            v4 = 0xa7b6213b;
            goto L_b12;
        }
    }
    if (v2 == 0) {
        sub_14220d160(local_3f8, ((struct s_14220d160_1 *)(local_3b0)));
        local_400 = *(uint64_u *)local_3f8;
        sub_144fb0750(0);
        v5 = *(uint32_u *)local_3b0;
        v3 = *(uint32_u *)&local_3b0[4];
        v4 = v5 != 0 ? v5 : 0xa7b6213b;
    } else if ((uint8_t)sub_14220d450(__noarg, __noarg) == 0) {
        v3 = 0x3b34185f;
        v4 = 0xa7b6213b;
    } else {
        *(uint32_u *)&local_3f8[64] = 0;
        if ((uint8_t)sub_143dccf60(((struct s_143dccf60_0 *)(local_3f8)), 3) == 0) {
            v3 = 0x3b34185f;
            v4 = 0xa7b6213b;
        } else {
            v6 = (void *)sub_1410fbf80(0x3b34185f, 1);
            v7 = strlen(v6);
            v8 = v7 < 511 ? v7 : 511;
            memcpy(&local_240, v6, v8);
            *(uint8_t *)(local_428 + v8 + 488) = 0;
            *(uint16_u *)&local_2a1[95] = v8;
            if (v7 <= 510) {
                sub_1403a8ee0(((char *)((void *)&local_240)) + v8, 512 - v8, ((void *)("\n%s")), local_3f8);
                v8 = strlen(&local_240);
                *(uint16_u *)&local_2a1[95] = v8;
            }
            sub_140c1b970(&local_400, ((void *)((uint16_t)v8 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&local_240)));
            sub_1404dcf30(3);
            v3 = 0x3b34185f;
            v4 = 0xa7b6213b;
        }
    }
L_b12:
    if ((uint8_t)a2 != 0) {
        sub_140a0ef20(((struct s_14001b020_1 *)(((char *)(a1)) + 184)));
    }
    v9 = sub_14220d780(((struct s_140005a50_0 *)(((char *)(a1)) + 184)), v3, v4);
    v10 = (void *)local_400;
    if ((uint8_t)v9 != 0) {
        if ((uint8_t)sub_144f136c0(v10) == 0) {
            sub_1427d85f0(a1, v10);
        } else {
            sub_1427d8600(a1, v3);
        }
        sub_1427d8610(a1, v4);
        sub_14220f1e0(0xa7720018, v3);
    }
    sub_144fb0750(v10);
    v11 = *(uint64_u *)&local_2a1[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_309[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    v13 = *(uint64_u *)&local_371[81];
    if (v13 != 0) {
        v13 = ((fn_t)v13)((uint64_t)local_371 & 0xfffffffffffffff0);
    }
    return v13;
}

void sub_1427d85f0(void *a1, void *a2)
{
    sub_1423aebb0(((char *)(a1)) + 40, a2); return;
}

void sub_1427d8600(void *a1, uint32_t a2)
{
    sub_1423aeb60(((struct s_140057c80_38 *)(((char *)(a1)) + 40)), a2); return;
}

void sub_1427d8610(void *a1, uint32_t a2)
{
    sub_1423aec00(((struct s_14003aff0_32 *)(((char *)(a1)) + 40)), a2); return;
}

uint64_t sub_1427d8620(struct class_1462f1920 *a1)
{
    void *v1;
    struct s_1427d8620_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)a1)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1427d8620_32 *)sub_14220fc30();
    v3 = v2->f0x490_32;
    if (v3 > 3) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = ((int32_t (*)(FD_ANYARGS))sub_145268610)(248);
        if ((uint32_t)v4 > 3) {
            v5 = 5;
        } else {
            if ((uint8_t)sub_143dcf870((uint32_t)v4) != 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v5 = 5;
        }
        break;
    case 1: case 3:
        sub_145206a00(&local_30, 0);
        if (v2->f0x488_64 > local_30 + 15) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v5 = 4;
        break;
    case 2:
        v5 = 4;
        break;
    default:
        __unreachable();
    }
    sub_1427d86c0(a1, v5);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

__regs_t sub_1427d86c0(struct s_1427d86c0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    int32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x78_32 = a2;
    v1 = a2 - 3;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return __regs(  rax,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141288090(((char *)((void *)a1)) + 232);
        a1->f0xfc_8 = 1;
        ((int32_t (*)(FD_ANYARGS))sub_1423aecc0)(((char *)((void *)a1)) + 40, 0,   &rax,   &xmm0);
        if (*(uint8_t *)&g_1478ad8d8 != 1) {
            return __regs(  rax,   xmm0);
        }
        return __tailcall(sub_1427d7d00());
    case 1:
        v2 = ((char *)((void *)a1)) + 40;
        sub_1423aecb0(v2, 0);
        sub_1423aecc0(v2, 1);
        sub_1423aeca0(v2, 0);
        sub_1427d7d50(a1);
        sub_1427d7d60();
        break;
    case 2:
        sub_1427d7d50(a1);
        sub_1427d7d60();
        a1->f0xfb_8 = 1;
        if (__builtin_expect(!!((uint8_t)sub_1427d8800() == 0 || a1->f0xfc_8 != 0), 1)) {
            sub_1427d8370(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xff6220a6);
        } else {
            sub_1427d86c0(a1, 7);
        }
        break;
    case 3:
        sub_1427d7d00();
        v3 = sub_14220fc00();
        if (v3 != 0) {
            sub_1423aec50(((char *)((void *)a1)) + 40, ((void *)(v3 + 311)));
        }
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), 0xf102f0a6));
    default:
        __unreachable();
    }
    sub_144ec8b40();
    return __tailcall(sub_141b50840(sub_140539010(), 2));
}

int8_t sub_1427d8800(void)
{
    struct s_1427d8800_32 *v1;
    uint8_t v2;
    uint64_t v3;

    sub_144ec8b40();
    v1 = (struct s_1427d8800_32 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) == 0) {
        v2 = 0;
    } else {
        v3 = sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x72417e17);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

void sub_1427d8850(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)a1;
    *(v256_u *)(((char *)(a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)a1 != 0) {
        v1 = strlen(a1);
        if ((((uint32_t)v1 > 6) & ((uint32_t)(v1 - 61) > 0xffffffbe)) != 0) {
            v2 = (uint32_t)v1 >> 1;
            strncpy(a2, a1, v2);
            sub_1419f4000(a2, ((void *)(&g_146789c40)), 64);
            local_20 = (uint64_t)a1 + v2;
            sub_145352540(a2, &local_20, 64);
        } else {
            sub_144dac8f0(a2, &local_28, 64);
        }
    }
    return;
}

void sub_1427d8900(struct class_1462f1920 *a1, uint64_t a2, uint32_t a3)
{
    sub_1423ae9f0(((struct s_1408661b0_32 *)(((char *)((void *)a1)) + 40)), a2, a3); return;
}

uint64_t sub_1427d8910(struct s_1427d8910_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x78_32;
    if ((v2 | 2) == 7) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = *(uint32_u *)a2;
    if (v3 == 2) {
        if (v2 == 2) {
            a1->f0xfa_8 = 1;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    } else {
        if (v3 == 4) {
            v4 = 4;
            sub_1427d86c0(a1, v4);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        if (v3 == 3) {
            v4 = 6;
            sub_1427d86c0(a1, v4);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    v4 = 5;
    sub_1427d86c0(a1, v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_1427d8990(void)
{
    if ((uint8_t)sub_1427d8800() == 0) {
        return 0;
    }
    return sub_14220fc50();
}

uint64_t sub_1427d89b0(struct s_1427d89b0_0 *a1, struct s_1427d89b0_1 *a2)
{
    uint64_t v1, v10;
    struct s_1427d89b0_32 *v2;
    int32_t v3, v4, v5, v6, v8, v9, v11;
    void *v7;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1427d89b0_32 *)a2->f0x18_64;
    v1 = sub_140299090(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_14237a0b0(local_20);
    v1 = VCALL(v2, 0)(v2, local_20);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v4 = v2->f0x8_32;
    v3 = a1->f0x78_32;
    v5 = v3 ^ 3;
    v6 = v4 ^ 0x7d665b58;
    if ((v5 | v6) != 0) {
        if (__builtin_expect(!!(((v3 ^ 4) | v6) != 0), 0)) {
            if (__builtin_expect(!!(((v4 ^ 0x428f7c6a) | v5) == 0), 1)) {
                v7 = ((char *)((void *)a1)) + 40;
                sub_1423aecb0(v7, 1);
                v1 = sub_1423aeca0(v7, 0);
                return v1;
            }
            v8 = v3 ^ 5;
            v9 = v4 ^ 0x728e4b44;
            if ((v8 | v9) == 0) {
                v10 = 7;
                ((__regs_t (*)(FD_ANYARGS))sub_1427d86c0)(a1, v10,   &v1);
                return v1;
            }
            if (__builtin_expect(!!((v8 | v6) == 0), 1)) {
                v1 = sub_1427d8ae0(a1);
                return v1;
            }
            if ((v5 | (v4 ^ 0x831bf3a)) != 0) {
                v11 = (v3 ^ 6) | v9;
                if (v11 != 0) {
                    return v11;
                }
            }
            v10 = 7;
            ((__regs_t (*)(FD_ANYARGS))sub_1427d86c0)(a1, v10,   &v1);
            return v1;
        }
        sub_1423aecb0(((char *)((void *)a1)) + 40, 1);
    } else {
        sub_1427d7d60();
    }
    v10 = 1;
    ((__regs_t (*)(FD_ANYARGS))sub_1427d86c0)(a1, v10,   &v1);
    return v1;
}

struct class_1462f1920 *sub_1427d8ad0(struct class_1462f1920 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427d89b0;
    return a1;
}

uint64_t sub_1427d8ae0(struct s_1427d8ae0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xf9_8 != 1) {
        v1 = 1;
    } else if ((uint8_t)sub_140cac900() != 0) {
        v1 = 1;
    } else {
        sub_1413d7470(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 232)), 2);
        v1 = 0;
    }
    return ((uint64_t)(sub_1427d86c0(a1, v1)).reg[0]);
}

void sub_1427d8b30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919f20;
    return;
}
