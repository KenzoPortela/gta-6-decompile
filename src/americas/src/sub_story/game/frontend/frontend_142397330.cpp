#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/audio/audio_1422e9c60.h"
#include "americas/src/sub_story/game/frontend/frontend_142351800.h"
#include "americas/src/sub_story/game/frontend/frontend_1423518a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351930.h"
#include "americas/src/sub_story/game/frontend/frontend_142351970.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/audio/audio_142397270.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428bc5e0.h"
#include "americas/src/sub_story/game/script/script_1428bc700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb590.h"

void sub_142397330(struct s_142397330_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 528;
    sub_142397380(((struct s_142397380_0 *)(v1)));
    ((struct class_14659e650 *)(*(uint64_u *)&g_1468784a8))->sub_1456fb590(v1);
    VCALL(&a1->f0xd8_64, 18)(((char *)((void *)a1)) + 216); return;
}

void sub_142397380(struct s_142397380_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7;
    uint8_t local_168[109];
    uint8_t local_f8[32];
    uint8_t local_d8[196];

    *(ptr_u *)local_f8 = (void *)&g_146318d70;
    *(uint32_u *)&local_f8[8] = 1;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[192] = 0;
    *(ptr_u *)&local_f8[16] = local_d8;
    *(uint64_u *)&local_f8[24] = 0;
    ((struct class_1461c3ae0 *)((struct class_1461c3ae0 *)local_168))->ctor_2(((struct class_146318d70 *)(local_f8)), 1, 0);
    if ((void *)local_168 == a1) {
        a1->f0x28_8 = *(uint8_t *)&local_168[40];
        a1->f0x30_32 = *(uint32_u *)&local_168[48];
        v1 = *(uint64_u *)&local_168[72];
    } else {
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x18_64 = *(uint64_u *)&local_168[24];
        a1->f0x20_32 = *(uint32_u *)&local_168[32];
        *(uint64_u *)&local_168[24] = 0;
        a1->f0x28_8 = *(uint8_t *)&local_168[40];
        a1->f0x30_32 = *(uint32_u *)&local_168[48];
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = *(uint64_u *)&local_168[56];
        *(uint64_u *)&local_168[56] = 0;
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x40_64 = *(uint64_u *)&local_168[64];
        *(uint64_u *)&local_168[64] = 0;
        v5 = a1->f0x48_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x48_64 = *(uint64_u *)&local_168[72];
        *(uint64_u *)&local_168[72] = 0;
        v1 = 0;
    }
    a1->f0x58_64 = *(uint64_u *)&local_168[88];
    a1->f0x50_32 = *(uint32_u *)&local_168[80];
    v6 = *(uint64_u *)&local_168[101];
    a1->f0x60_64 = *(uint64_u *)&local_168[96];
    a1->f0x65_64 = v6;
    *(ptr_u *)local_168 = (void *)&g_1461c3ae0;
    *(ptr_u *)&local_168[16] = (void *)&g_1461c3b38;
    sub_144fb0750(((void *)(v1)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_168[64])));
    sub_144fb0750(((void *)(*(uint64_u *)&local_168[56])));
    *(ptr_u *)local_168 = (void *)&g_1466259a0;
    *(ptr_u *)&local_168[16] = (void *)&g_1466259f8;
    v7 = *(ptr_u *)&local_168[24];
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    *(ptr_u *)local_168 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_168)));
    return;
}

struct class_1461c3ae0 *class_1461c3ae0::ctor_2(struct class_146318d70 *a2, uint32_t a3, uint32_t a4)
{
    struct class_1461c3ae0 *self = this;
    void *v1;

    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_1461c3ae0));
    self->f0x10_64 = (uint64_t)&g_1461c3b38;
    self->f0x30_32 = a4;
    v1 = ((char *)((void *)self)) + 56;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 88) = 0;
    self->f0x68_8 = 0;
    self->f0x69_32 = 1;
    self->f0x60_32 = 0x25c71fca;
    sub_140c1b970(v1, sub_1410fbf80(0xf45beb96, 1));
    sub_142397650(self, a3);
    return self;
}

void sub_142397650(struct s_142397650_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        a1->f0x64_32 = 0x7c5901ef;
        v1 = a1->f0x69_8 ^ 1;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return;
        }
        a1->f0x64_32 = a1->f0x69_8 == 0 ? 0xe8d688fd : ((a1->f0x6a_8 & 1) != 0 ? (uint32_t)0xe8d688fd : 0x9c5d8d5);
        v1 = 1;
    }
    a1->f0x6c_8 = v1;
    return;
}

void sub_142397690(struct s_142397330_0 *a1, struct s_142397690_1 *a2)
{
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1423977d0(local_24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
        sub_142397830(local_24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
            sub_142397890(local_24);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
                sub_142397ab0(local_24);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
                    sub_142397b80(local_24);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_24)   == 0) {
                        sub_142390ca0(local_1c);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
                            sub_142397c00(local_20);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   != 0) {
                                sub_142397c10(a1, a2->f0x28_32);
                            }
                        } else {
                            sub_142397b90(a1, a2);
                        }
                    } else {
                        sub_142397330(a1);
                    }
                } else {
                    sub_142397ac0(a1, a2->f0x10_32);
                }
            } else {
                sub_1423978a0(a1);
            }
        } else {
            sub_142397840(((struct s_1400f3720_54 *)(a1)), a2->f0x10_32);
        }
    } else {
        sub_1423977e0(a1, a2);
    }
    return;
}

void sub_1423977d0(void *a1)
{
    *(uint32_u *)a1 = 0x6c1af027;
    return;
}

void sub_1423977e0(struct s_1423977e0_0 *a1, struct s_1423977e0_1 *a2)
{
    struct s_1423980e0_0 *v1;

    v1 = (struct s_1423980e0_0 *)sub_142397db0(a1, a2->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    sub_1423980e0(v1, a2->f0x10_32, a1->f0x208_32);
    ((struct class_14659e650 *)(*(uint64_u *)&g_1468784a8))->sub_1456fb590(v1); return;
}

void sub_142397830(void *a1)
{
    *(uint32_u *)a1 = 0xe4eec410;
    return;
}

void sub_142397840(struct s_142397840_0 *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x208_32 = a2;
    v1 = (struct s_141517f60_0 *)sub_142397d90();
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, ((char *)((void *)a1)) + 520, local_1c, 2);
    return;
}

void sub_142397890(void *a1)
{
    *(uint32_u *)a1 = 0xdd810da6;
    return;
}

void sub_1423978a0(struct s_1423978a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141517f60_0 *v3;
    uint8_t local_1c[4];

    if (a1->f0x208_32 != 0) {
        return;
    }
    v1 = sub_142894fe0(0);
    v2 = v1;
    if ((uint8_t)v1 != 0) {
        sub_142397db0(a1, 0);
    }
    if ((uint8_t)sub_142894fe0(1) != 0) {
        sub_142397db0(a1, 1);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(2) != 0) {
        sub_142397db0(a1, 2);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(3) != 0) {
        sub_142397db0(a1, 3);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(4) != 0) {
        sub_142397db0(a1, 4);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(5) != 0) {
        sub_142397db0(a1, 5);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(6) != 0) {
        sub_142397db0(a1, 6);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(7) != 0) {
        sub_142397db0(a1, 7);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(8) != 0) {
        sub_142397db0(a1, 8);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(9) != 0) {
        sub_142397db0(a1, 9);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(10) != 0) {
        sub_142397db0(a1, 10);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(11) != 0) {
        sub_142397db0(a1, 11);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(12) != 0) {
        sub_142397db0(a1, 12);
        v2 = 1;
    }
    if ((uint8_t)sub_142894fe0(13) == 0) {
        if ((uint8_t)sub_142894fe0(14) == 0) {
            if (v2 == 0) {
                return;
            }
        } else {
            sub_142397db0(a1, 14);
        }
    } else {
        sub_142397db0(a1, 13);
        if ((uint8_t)sub_142894fe0(14) != 0) {
            sub_142397db0(a1, 14);
        }
    }
    v3 = (struct s_141517f60_0 *)sub_142397d90();
    sub_1414f55e0(local_1c);
    sub_141517f60(v3, ((char *)((void *)a1)) + 216, local_1c, 2);
    return;
}

void sub_142397ab0(void *a1)
{
    *(uint32_u *)a1 = 0x93f88556;
    return;
}

void sub_142397ac0(struct s_142397ac0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142397ac0_32 *v2;
    struct s_141517f60_0 *v3;
    uint8_t local_24[4];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216)   == 0) {
        return;
    }
    v1 = 0;
    do {
        if (v1 >= ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216)) goto continue_142397b11;
        v2 = ((struct s_140052c00_37 *)(*(ptr_u *)(a1->f0xf8_64 + (v1 << 3))));
        if (v2 == NULL || v2->f0x30_32 != a2) goto continue_142397b11;
        if (v1 < ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216)) {
            VCALL(&a1->f0xd8_64, 17)(((char *)((void *)a1)) + 216, (uint32_t)v1);
        }
        v3 = (struct s_141517f60_0 *)sub_142397d90();
        sub_1414f55e0(local_24);
        sub_141517f60(v3, ((char *)((void *)a1)) + 216, local_24, 2);
        return;
    continue_142397b11:
        v1 = v1 + 1;
    } while (v1 < ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216));
    return;
}

void sub_142397b80(void *a1)
{
    *(uint32_u *)a1 = 0x5d18a021;
    return;
}

__regs_t sub_142397b90(struct s_142397b90_0 *a1, struct s_142397b90_1 *a2)
{
    uint32_t v1, v4;
    struct s_142397b90_32 *v2;
    uint128_t v3;
    bool v5;

    v1 = a2->f0x28_32;
    v2 = (struct s_142397b90_32 *)VCALL(&a1->f0xd8_64, 15)(((char *)((void *)a1)) + 216,   &v3);
    if ((uint32_t)(uint64_t)v2 <= v1) {
        return __regs(  (uint64_t)v2,   v3);
    }
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)(a1->f0xf8_64 + ((uint64_t)v1 << 3))));
    if (v2 != NULL) {
        v4 = v2->f0x30_32;
        v5 = a2->f0x18_64 != 0;
        if (a1->f0x208_32 != 1) {
            return __tailcall(sub_1428bc700(v4, v5));
        }
        return __tailcall(sub_1428bc5e0(v4, v5));
    }
    return __regs(  (uint64_t)v2,   v3);
}

void sub_142397c00(void *a1)
{
    *(uint32_u *)a1 = 0xcdf203ea;
    return;
}

void sub_142397c10(struct s_142397c20_0 *a1, uint32_t a2)
{
    sub_142397c20(a1, a2); return;
}

void sub_142397c20(struct s_142397c20_0 *a1, uint32_t a2)
{
    struct s_142397c20_32 *v1;
    struct s_142397c20_33 *v2;
    void *v3, *v4;
    struct s_140118360_2 *v5;
    uint128_t v6;
    uint32_t local_1c;

    sub_144ec8b40();
    v1 = (struct s_142397c20_32 *)sub_144ec8b50();
    sub_1406affb0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, &local_1c, 0xb16658e1);
    if (__builtin_expect(!!(local_1c != 0x966b41c1 && a1->f0x208_32 == 1), 1)) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216)   <= a2) {
        sub_142397380(((struct s_142397380_0 *)(((char *)((void *)a1)) + 528)));
    } else {
        v2 = ((struct s_142397c20_33 *)(*(ptr_u *)(a1->f0xf8_64 + ((uint64_t)a2 << 3))));
        if ((uint64_t)v2 != (uint64_t)a1 + 528) {
            v3 = (void *)a1->f0x228_64;
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            a1->f0x228_64 = 0;
            a1->f0x230_32 = 0;
            v4 = (void *)v2->f0x18_64;
            if (v4 != NULL) {
                v5 = (struct s_140118360_2 *)VCALL(v4, 5)(v4);
                sub_1419d49e0(((void *)(v2->f0x18_64)), v5, ((char *)((void *)a1)) + 552, ((struct class_14659e650 *)(*(uint64_u *)&g_146a75f88)));
            }
            a1->f0x230_32 = v2->f0x20_32;
        }
        a1->f0x238_8 = v2->f0x28_8;
        a1->f0x240_32 = v2->f0x30_32;
        sub_140c1b970(((char *)((void *)a1)) + 584, ((void *)(v2->f0x38_64)));
        sub_140c1b970(((char *)((void *)a1)) + 592, ((void *)(v2->f0x40_64)));
        sub_140c1b970(((char *)((void *)a1)) + 600, ((void *)(v2->f0x48_64)));
        v6 = *(uint128_u *)(((char *)((void *)v2)) + 80);
        *(uint128_u *)(((char *)((void *)a1)) + 621) = *(uint128_u *)(((char *)((void *)v2)) + 93);
        *(uint128_u *)(((char *)((void *)a1)) + 608) = v6;
    }
    ((struct class_14659e650 *)(*(uint64_u *)&g_1468784a8))->sub_1456fb590(((char *)((void *)a1)) + 528); return;
}

uint64_t sub_142397d90(void)
{
    sub_144ec8b40();
    return ((uint64_t)(sub_140787a40()));
}

void *sub_142397db0(struct s_142397db0_0 *a1, uint32_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v8;
    void *v4;
    struct class_1461c3ae0 *v5;
    int32_t v7;
    uint8_t local_200[32];
    uint8_t local_1e0[196];
    uint8_t local_118[212];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (v3 >= ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd8_64, 15))(((char *)((void *)a1)) + 216)) goto continue_b6;
            v4 = *(ptr_u *)(a1->f0xf8_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b6;
            sub_1422e9ce0(local_200);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4, local_200)   != 0 && *(uint32_u *)(((char *)(v4)) + 48) == a2) {
                return v4;
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_142397f80(((struct s_140045f20_0 *)(a1)), v2, ((struct s_1403873b0_32 *)(local_118)));
    v4 = (void *)sub_144f97130(112);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = a1->f0x208_32;
        v7 = *(uint32_u *)&local_118[208];
        *(uint32_u *)&local_200[8] = 1;
        *(ptr_u *)local_200 = (void *)&g_146318d70;
        *(v256_u *)local_1e0 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e0[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e0[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e0[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e0[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e0[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1e0[192] = v7;
        if (v7 == 0) {
            v8 = 0;
        } else {
            memcpy(local_1e0, &local_118[16], (int64_t)v7 << 2);
            v8 = *(int32_u *)&local_1e0[192];
        }
        *(ptr_u *)&local_200[16] = local_1e0;
        *(uint64_u *)&local_200[24] = v8;
        ((struct class_1461c3ae0 *)((struct class_1461c3ae0 *)v4))->ctor_2(((struct class_146318d70 *)(local_200)), v6, a2);
        v5 = (struct class_1461c3ae0 *)v4;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 216)), v5);
    if (v1 != 0) {
        return v4;
    }
    sub_142397c20(a1, 0);
    return v4;
}

void sub_142397f80(struct s_142398020_0 *a1, uint32_t a2, struct s_142397f80_2 *a3)
{
    int32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6;
    uint8_t local_30;

    sub_142398020(a1, a3);
    v1 = a3->f0xd0_32;
    v2 = ((char *)((void *)a3)) + 16;
    a3->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v1 << 2) + 16) = 0x2b2c0552;
    v3 = (int32_t)a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v2;
    a3->f0x8_64 = v3;
    local_30 = 0;
    sub_14224c010(&local_30, ((void *)("%u")), a2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_30,   &v4);
    if ((uint32_t)v4 != 0) {
        v5 = a3->f0xd0_32;
        a3->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v5 << 2) + 16) = v4;
        v6 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v2;
        a3->f0x8_64 = v6;
    }
    return;
}

void sub_142398020(struct s_142398020_0 *a1, struct s_142398020_1 *a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v4, v7, v9, v13;
    uint32_t v5, v10;
    int32_t v6, v11, v12;

    v1 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = 0;
    if ((void *)a1 == a2) {
        v3 = (void *)a1->f0x0_64;
        v2 = a1->f0x8_64;
        v4 = 0;
        while (v2 != v4) {
            v5 = *(uint32_u *)(((char *)(v3)) + (v4 << 2));
            if (v5 != 0) {
                v6 = a2->f0xd0_32;
                a2->f0xd0_32 = v6 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 2) + 16) = v5;
            }
            v4 = v4 + 1;
        }
    } else {
        v7 = a1->f0x8_64;
        v8 = (void *)a1->f0x0_64;
        v9 = 0;
        while (v7 != v9) {
            v10 = *(uint32_u *)(((char *)(v8)) + (v9 << 2));
            if (v10 != 0) {
                v11 = a2->f0xd0_32;
                a2->f0xd0_32 = v11 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v11 << 2) + 16) = v10;
                v8 = (void *)a1->f0x0_64;
            }
            v9 = v9 + 1;
        }
    }
    v12 = a2->f0xd0_32;
    a2->f0xd0_32 = v12 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v12 << 2) + 16) = 0x811a881a;
    v13 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v13;
    return;
}

void sub_1423980e0(struct s_1423980e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1423980e0_32 *v3;
    struct s_1423980e0_33 *v4;
    uint8_t local_448[24];
    uint8_t local_428;
    uint8_t local_228;

    a1->f0x30_32 = a2;
    sub_140c1b970(((char *)((void *)a1)) + 56, sub_142896da0(a2));
    a1->f0x68_8 = 1;
    v1 = a1->f0x30_32;
    v2 = (uint8_t)sub_142896d50(v1);
    a1->f0x6a_8 = v2;
    a1->f0x69_8 = v2;
    a1->f0x64_32 = a3 == 0 ? (uint32_t)0xe8d688fd : 0x7c5901ef;
    a1->f0x6b_8 = 1;
    v3 = (struct s_1423980e0_32 *)sub_14289ba00(v1);
    *(uint128_t *)local_448 = *(uint128_u *)v3;
    *(uint64_u *)&local_448[16] = v3->f0x10_64;
    local_428 = 0;
    local_228 = 0;
    sub_1428952c0(((struct s_14013b5a0_40 *)(local_448)), ((uint64_t)(&local_228)), ((uint64_t)(&local_428)), 0);
    sub_140c1b970(((char *)((void *)a1)) + 64, &local_228);
    sub_140c1b970(((char *)((void *)a1)) + 72, &local_428);
    v4 = (struct s_1423980e0_33 *)sub_142896f20(a1->f0x30_32);
    if (v4 != NULL) {
        a1->f0x50_32 = v4->f0xc_32;
        a1->f0x58_64 = v4->f0x18_64;
        a1->f0x60_32 = v4->f0x10_32;
    }
    sub_142397650(a1, a3);
    return;
}
