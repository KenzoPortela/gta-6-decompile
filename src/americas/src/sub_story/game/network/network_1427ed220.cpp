#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ed220.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_14220ee70.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142391bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142391c60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/network/network_1427ed0c0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_143dca160.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/network/network_143e42100.h"
#include "americas/src/sub_story/game/network/network_143e42110.h"
#include "americas/src/sub_story/game/streaming/streaming_1440427e0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/system/system_144dee960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/network/network_145c8f8f0.h"
#include "americas/src/sub_story/game/network/network_145ea6eb0.h"

int8_t class_1462ec3c0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427ee8f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ec3c0__vf2(uint64_t a1, void *a2)
{
    sub_1427ee8f0(a2);
    return a2;
}

__regs_t class_1462ec3c0::vf14()
{
    uint128_t v1;
    uint64_t v2, v5;
    void *v3;
    struct class_146195790 *v4;
    uint8_t v6;
    uint32_t local_24;

    if (this->f0x80_8 == 1) {
        if ((uint8_t)sub_145071940() == 0) {
            this->f0x80_8 = 0;
            if ((uint8_t)sub_142894220() != 0) {
                sub_1428948c0();
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_1427ee380)(this,   &v1,   &v2);
    if (this->f0x81_8 == 1 && this->f0x82_8 == 1) {
        this->f0x81_16 = 0;
        sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 10);
        v3 = ((char *)((void *)this)) + 88;
        sub_142391cb0(((struct s_142391bc0_0 *)(v3)), 1);
        v2 = ((int32_t (*)(FD_ANYARGS))sub_140388490)(  &v1);
        if ((uint8_t)v2 != 0) {
            sub_142391bc0(((struct s_142391bc0_0 *)(v3)), 1);
            v4 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
            v2 = v4->vt->vf18(v4,   &v1);
            if ((uint8_t)v2 == 0) {
                sub_14530d570();
                v5 = sub_143e42100();
                ((void (*)(FD_ANYARGS))sub_142391c10)(v3, (uint8_t)v5,   &v2,   &v1);
                if ((uint8_t)v5 != 0) {
                    v6 = *(uint8_t *)(v4->vt->vf9(v4)   + 1064);
                    this->f0x83_8 = v6;
                    sub_142391c60(((struct s_142391bc0_0 *)(v3)), v6);
                    ((void (*)(FD_ANYARGS))sub_1427ee480)(  &v1,   &v2);
                }
            }
        }
    }
    sub_140019da0(this->f0x18_32, &local_24);
    if (local_24 != 0x4bcd2941) {
        return __regs(  v2,   v1);
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x89c09bec));
}

void class_1462ec3c0::vf17()
{
    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->vf17();
    sub_145862370(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), &g_1478acba0);
    sub_142208760();
    sub_145ea6eb0();
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 10);
    this->f0x7f_32 = 0;
    this->f0x78_64 = 0;
    ((void (*)(FD_ANYARGS))sub_142391b20)(((char *)((void *)this)) + 88, 10); return;
}

uint64_t class_1462ec3c0::vf26()
{
    struct class_1462ec3c0 *self = this;
    struct s_1427ed400_32 *v1, *v6;
    void *v2, *v7;
    struct s_1427ed400_33 *v3, *v8;
    struct s_141b18260_0 *v4;
    uint32_t v5, v10;
    struct s_141b18260_0 *v9;
    uint64_t v11;
    struct class_14654d350 *v12;
    uint128_t local_38;

    v1 = (struct s_1427ed400_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bd00, 0);
        v3 = (struct s_1427ed400_33 *)self->f0x70_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    sub_1427edf20();
    sub_14220f4e0(__noarg, __noarg);
    v6 = (struct s_1427ed400_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v7 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v6->f0x18_64, 2))(((char *)((void *)v6)) + 24, &local_38)   != 0 ? (uint64_t)v6 - 8 : 0);
    if (*(uint64_u *)(((char *)(v7)) + 1208) == 0 || *(uint64_u *)(((char *)(v7)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v7)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bd00, 0);
        v8 = (struct s_1427ed400_33 *)self->f0x70_64;
        v9 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v8 != NULL) {
            v10 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        }
        sub_141b18260(v9, ((struct s_141b18260_1 *)(&local_38)));
    }
    sub_142207c70();
    v11 = sub_140388490();
    if ((uint8_t)v11 == 0) {
        v12 = (struct class_14654d350 *)sub_144dee960();
        v11 = v12->vt->vf5(v12);
        if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
            v11 = sub_145c8f8f0();
            if (v11 == 0) {
                v11 = sub_14220f510();
                self->f0x80_8 = v11;
            }
        }
    }
    return v11;
}

uint64_t class_1462ec3c0::vf27()
{
    struct class_1462ec3c0 *self = this;
    struct s_1427ed560_32 *v1;
    uint64_t v2, v3;
    struct s_1457cdc30_0 *v4;
    struct s_1427ed560_33 *v5;
    uint32_t v6;
    uint128_t local_38;

    sub_1427edef0();
    v1 = (struct s_1427ed560_32 *)self->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38);
    v3 = (uint8_t)v2 != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) == 0 || *(uint64_u *)(v3 + 1216) == 0) {
        return v2;
    }
    v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4 != NULL) {
        v5 = (struct s_1427ed560_33 *)self->f0x70_64;
        local_38 = *(uint128_u *)&self->f0x68_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        v2 = sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v2;
}

uint64_t class_1462ec3c0::vf28(struct s_1427ed5f0_1 *a2)
{
    uint64_t v1, v5, v6;
    struct s_1427ed5f0_32 *v2;
    int32_t v3;
    uint8_t v4;
    uint64_t local_68;
    uint8_t local_5c[4];
    uint8_t local_58[64];

    sub_142390ca0(local_58);
    v1 = VCALL(a2, 0)(a2, local_58);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1427ed5f0_32 *)a2->f0x18_64;
    v1 = sub_140299090(v2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    sub_14237a0b0(local_5c);
    v1 = VCALL(v2, 0)(v2, local_5c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = v2->f0x8_32;
    if (__builtin_expect(!!(((v3 != 0x69b5b5b) | this->f0x80_8) == 0), 0)) {
        v1 = sub_14220f510();
        this->f0x80_8 = v1;
    } else if (v3 == 0x4b5e6bca) {
        v4 = this->f0x83_8;
        this->f0x83_8 = v4 ^ 1;
        sub_142391c60(((struct s_142391bc0_0 *)(((char *)((void *)this)) + 88)), v4 == 0);
        v1 = sub_1427ed750(this);
    } else {
        if (v3 != 0xbba288ab) {
            return v3;
        }
        v1 = sub_1427ed730();
        local_68 = v1;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 48))(&g_149ab3020, this->f0x78_64, &local_68, local_58);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v5 = this->f0x78_64;
            if (v5 != local_68) {
                return v1;
            }
            v6 = sub_145268610();
            v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 56))(&g_149ab3020, (uint32_t)v6, v5, 1);
            if (local_68 == 0) {
                return v1;
            }
        }
        sub_140864100(((struct class_1462f1ef0 *)(this)), 0x3ccaf19b);
    }
    return v1;
}

uint64_t sub_1427ed730(void)
{
    if ((uint8_t)sub_140388490() == 0) {
        return 0;
    }
    return sub_14220ee70();
}

uint64_t sub_1427ed750(struct class_1462ec3c0 *a1)
{
    struct class_146195790 *v1;
    struct s_1427ed750_32 *v2;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    uint64_t v8, v14, v19;
    uint128_t v12;
    uint8_t local_730[1260];
    uint8_t local_240[376];
    uint8_t local_c8[140];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1427ed750_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_730[8] = v2->f0x8_32;
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_730[24] = v2->f0x18_32;
    *(ptr_u *)&local_730[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_730[40] = v2->f0x28_32;
    *(ptr_u *)&local_730[32] = (void *)&g_146555288;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 48);
    *(v256_u *)&local_730[61] = *(v256_u *)(((char *)((void *)v2)) + 61);
    *(v256_u *)&local_730[48] = v3;
    *(uint32_u *)&local_730[104] = v2->f0x68_32;
    *(ptr_u *)&local_730[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_730[120] = v2->f0x78_32;
    *(ptr_u *)&local_730[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_730[136] = v2->f0x88_32;
    *(ptr_u *)&local_730[128] = (void *)&g_1465557b8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 176);
    *(v256_u *)&local_730[188] = *(v256_u *)(((char *)((void *)v2)) + 188);
    *(v256_u *)&local_730[176] = v5;
    *(v256_u *)&local_730[144] = v4;
    *(uint32_u *)&local_730[232] = v2->f0xe8_32;
    *(ptr_u *)&local_730[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_730[253] = v2->f0xfd_64;
    *(uint128_u *)&local_730[240] = *(uint128_u *)(((char *)((void *)v2)) + 240);
    *(uint32_u *)&local_730[272] = v2->f0x110_32;
    *(ptr_u *)&local_730[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_730[280] = v2->f0x118_64;
    *(uint8_t *)&local_730[288] = v2->f0x120_8;
    *(uint32_u *)&local_730[304] = v2->f0x130_32;
    *(ptr_u *)&local_730[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_730[312] = *(uint128_u *)(((char *)((void *)v2)) + 312);
    *(uint64_u *)&local_730[328] = v2->f0x148_64;
    *(uint32_u *)&local_730[344] = v2->f0x158_32;
    *(ptr_u *)&local_730[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_730[360] = v2->f0x168_32;
    *(ptr_u *)&local_730[352] = (void *)&g_146556098;
    *(uint64_u *)&local_730[368] = v2->f0x170_64;
    *(uint32_u *)&local_730[384] = v2->f0x180_32;
    *(ptr_u *)&local_730[376] = (void *)&g_1465560b8;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 404);
    *(v256_u *)&local_730[392] = *(v256_u *)(((char *)((void *)v2)) + 392);
    *(v256_u *)&local_730[404] = v6;
    *(uint32_u *)&local_730[448] = v2->f0x1c0_32;
    *(ptr_u *)&local_730[440] = (void *)&g_1465560a8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 456);
    *(v256_u *)&local_730[468] = *(v256_u *)(((char *)((void *)v2)) + 468);
    *(v256_u *)&local_730[456] = v7;
    *(uint32_u *)&local_730[512] = v2->f0x200_32;
    *(ptr_u *)&local_730[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_730[520] = *(uint128_u *)(((char *)((void *)v2)) + 520);
    *(uint64_u *)&local_730[536] = v2->f0x218_64;
    *(uint32_u *)&local_730[552] = v2->f0x228_32;
    *(ptr_u *)&local_730[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_730[560] = v2->f0x230_32;
    *(uint32_u *)&local_730[576] = v2->f0x240_32;
    *(ptr_u *)&local_730[568] = (void *)&g_1465560e8;
    v8 = v2->f0x24f_64;
    *(uint64_u *)&local_730[584] = v2->f0x248_64;
    *(uint64_u *)&local_730[591] = v8;
    *(uint32_u *)&local_730[608] = v2->f0x260_32;
    *(ptr_u *)&local_730[600] = (void *)&g_1465560f8;
    v9 = *(v256_u *)(((char *)((void *)v2)) + 616);
    v10 = *(v256_u *)(((char *)((void *)v2)) + 648);
    *(v256_u *)&local_730[663] = *(v256_u *)(((char *)((void *)v2)) + 663);
    *(v256_u *)&local_730[648] = v10;
    *(v256_u *)&local_730[616] = v9;
    *(uint32_u *)&local_730[704] = v2->f0x2c0_32;
    *(ptr_u *)&local_730[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_730[712] = v2->f0x2c8_64;
    *(uint32_u *)&local_730[720] = v2->f0x2d0_32;
    v11 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_730[724] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_730[744] = v11;
    *(uint32_u *)&local_730[784] = v2->f0x310_32;
    *(ptr_u *)&local_730[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_730[796] = v2->f0x31c_8;
    *(uint32_u *)&local_730[792] = v2->f0x318_32;
    *(uint32_u *)&local_730[808] = v2->f0x328_32;
    *(ptr_u *)&local_730[800] = (void *)&g_146556ba8;
    v12 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_730[828] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_730[816] = v12;
    *(uint32_u *)&local_730[856] = v2->f0x358_32;
    *(uint32_u *)&local_730[928] = v2->f0x3a0_32;
    v13 = *(v256_u *)(((char *)((void *)v2)) + 864);
    *(v256_u *)&local_730[896] = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_730[864] = v13;
    *(ptr_u *)&local_730[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_730[944] = v2->f0x3b0_32;
    *(ptr_u *)&local_730[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_730[960] = v2->f0x3c0_32;
    *(ptr_u *)&local_730[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_730[976] = v2->f0x3d0_32;
    *(ptr_u *)&local_730[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_730[984] = v2->f0x3d8_16;
    *(uint8_t *)&local_730[986] = v2->f0x3da_8;
    *(uint32_u *)&local_730[1000] = v2->f0x3e8_32;
    *(ptr_u *)&local_730[992] = (void *)&g_146556be8;
    v14 = v2->f0x3f0_64;
    *(uint64_u *)&local_730[1014] = v2->f0x3f6_64;
    *(uint64_u *)&local_730[1008] = v14;
    *(uint32_u *)&local_730[1032] = v2->f0x408_32;
    *(uint64_u *)&local_730[1072] = v2->f0x430_64;
    *(v256_u *)&local_730[1040] = *(v256_u *)(((char *)((void *)v2)) + 1040);
    *(uint32_u *)&local_730[1088] = v2->f0x440_32;
    *(ptr_u *)&local_730[1080] = (void *)&g_1465576f8;
    *(uint16_u *)&local_730[1096] = v2->f0x448_16;
    *(ptr_u *)&local_730[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_730[1112] = v2->f0x458_32;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_730[1128] = v2->f0x468_32;
    *(ptr_u *)&local_730[1120] = (void *)&g_1465585b8;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 1136);
    v16 = *(v256_u *)(((char *)((void *)v2)) + 1168);
    v17 = *(v256_u *)(((char *)((void *)v2)) + 1216);
    *(v256_u *)&local_730[1200] = *(v256_u *)(((char *)((void *)v2)) + 1200);
    *(v256_u *)&local_730[1136] = v15;
    *(v256_u *)&local_730[1168] = v16;
    *(v256_u *)&local_730[1216] = v17;
    *(uint32_u *)&local_730[1256] = v2->f0x4e8_32;
    *(ptr_u *)&local_730[1248] = (void *)&g_1465585c8;
    memcpy(local_240, ((char *)((void *)v2)) + 1264, 308);
    *(uint32_u *)&local_240[320] = v2->f0x630_32;
    v18 = *(v256_u *)(((char *)((void *)v2)) + 1592);
    *(v256_u *)&local_240[344] = *(v256_u *)(((char *)((void *)v2)) + 1608);
    *(v256_u *)&local_240[328] = v18;
    *(ptr_u *)&local_240[312] = (void *)&g_14655b9d0;
    if ((int8_t)v2->f0x677_8 < 0) {
        *(uint128_u *)local_c8 = *(uint128_u *)&v2->f0x668_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), ((void *)(v2->f0x668_64)), v2->f0x670_16);
    }
    *(uint32_u *)&local_c8[24] = v2->f0x680_32;
    *(ptr_u *)&local_c8[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)((void *)v2)) + 1672);
    *(uint32_u *)&local_c8[56] = v2->f0x6a0_32;
    *(ptr_u *)&local_c8[48] = (void *)&g_146555278;
    *(uint8_t *)&local_c8[80] = v2->f0x6b8_8;
    *(uint128_u *)&local_c8[64] = *(uint128_u *)(((char *)((void *)v2)) + 1704);
    *(uint32_u *)&local_c8[96] = v2->f0x6c8_32;
    *(ptr_u *)&local_c8[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_c8[104] = v2->f0x6d0_64;
    *(uint32_u *)&local_c8[120] = v2->f0x6e0_32;
    *(ptr_u *)&local_c8[112] = (void *)&g_146558608;
    *(uint32_u *)&local_c8[128] = v2->f0x6e8_32;
    *(uint32_u *)&local_c8[136] = v2->f0x6f0_32;
    *(uint8_t *)&local_730[1064] = a1->f0x83_8;
    v1->vt->vf8(v1, local_730);
    *(ptr_u *)local_730 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_730[1104] = (void *)&g_14655b9b0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_c8,   &v19);
    return v19;
}

void sub_1427edef0(void)
{
    if (*(uint32_u *)&g_1478ace50 == 1) {
        sub_1441d4360(&g_1478ace50);
    }
    *(uint32_u *)&g_1478ace54 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1478ace50, 0));
    return;
}

void sub_1427edf20(void)
{
    struct s_1427edf20_32 *v1, *v5;
    uint32_t v2, v3, v6, v7, v8, v10;
    uint64_t v4;
    bool v9;
    uint64_t local_20;

    if (*(uint32_u *)&g_1478ace50 != 0) {
        sub_1427edef0();
    }
    v1 = (struct s_1427edf20_32 *)sub_141898770(0, 288);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        ((struct class_1462ec4b0 *)((struct class_1462ec4b0 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_1478ace50 == 1) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1625, 0xb4896040, 51, v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1625, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_141898960(v1, ((struct s_14007c4d0_32 *)(&g_1478ace50))) != 0) {
                local_20 = 0;
                sub_141897a40(0);
                local_20 = (uint64_t)v1;
                sub_141897a80(((struct s_140201750_32 *)(v1)));
                v4 = sub_141897aa0(&local_20, 0);
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                if ((uint8_t)v4 == 0) {
                    sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                    v5 = NULL;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    sub_141897a40(((struct s_140201750_32 *)(v5))); return;
                }
                v5 = v1;
                v1 = NULL;
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                sub_141897a40(((struct s_140201750_32 *)(v5))); return;
            }
            v6 = v1->f0x110_32;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1629, 0xcef5b52f, 51, v7, v6);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_1478ace50 != 2), 0)) {
            *(uint32_u *)&g_1478ace50 = 1;
            *(uint32_u *)&g_1478ace54 = 0xffffffff;
            v8 = atomic_cas32((uint64_t)&g_1478ace50, 1, 2);
            v9 = v8 == 1;
            v10 = v9 ? 1 : (uint64_t)v8;
            if (v8 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v10);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v5 = NULL;
        sub_141897a40(((struct s_140201750_32 *)(v1)));
        sub_141897a40(((struct s_140201750_32 *)(v5))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v1 = NULL;
    v5 = v1;
    v1 = NULL;
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v5))); return;
}

struct class_1462ec4b0 *class_1462ec4b0::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = ((struct class_1462ec4b0_vtbl *)((void *)&g_1462ec4b0));
    return this;
}

struct class_1462ec4b0 *class_1462ec4b0::deleting_dtor(uint32_t a2)
{
    sub_1427ee370(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1462ec4b0__vf7(void)
{
    return 0x7dfcd1bb;
}

uint64_t class_1462ec4b0__vf9(void)
{
    return (uint64_t)&g_1478aefac;
}

uint64_t class_1462ec4b0__vf10(void)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)&g_14678d1bb;
    sub_144dac8f0(&g_1478ace58, &local_10, 64);
    v1 = sub_1454f9210(&g_1478ace58);
    *(uint64_u *)&g_1478ace98 = 0;
    *(uint8_t *)&g_1478acea0 = 0;
    return v1;
}

uint64_t class_1462ec4b0__vf11(void)
{
    uint64_t v1;
    v256_t v2, v3;
    uint64_t local_50;
    uint8_t local_48[64];

    local_50 = 0;
    *(uint8_t *)local_48 = 0;
    sub_1427ee2a0(&local_50, local_48);
    v1 = local_50;
    if (v1 == *(uint64_u *)&g_1478ace98) {
        v1 = _stricmp(local_48, &g_1478ace58);
        if ((uint32_t)v1 == 0) {
            return v1;
        }
        v1 = local_50;
    }
    v2 = *(v256_u *)local_48;
    v3 = *(v256_u *)&local_48[32];
    *(uint64_u *)&g_1478ace98 = v1;
    *(uint8_t *)&g_1478acea0 = 1;
    *(v256_u *)&g_1478ace78 = v3;
    *(v256_u *)&g_1478ace58 = v2;
    return v1;
}

void sub_1427ee2a0(void *a1, void *a2)
{
    struct s_143dca160_0 *v1;
    uint64_t v2;
    uint64_t local_60;
    uint64_t local_58;

    *(uint64_u *)a1 = 0;
    if ((uint8_t)sub_140388490() == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 48)))(&g_149ab3020, 0, a1, &local_58)   != 0) {
            local_60 = (uint64_t)&local_58;
            sub_144dac8f0(a2, &local_60, 64);
            sub_1454f9210(a2);
        }
    } else {
        v1 = (struct s_143dca160_0 *)sub_140388470();
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if ((uint8_t)sub_143dca160(v1) != 0) {
                local_58 = sub_143dca2f0(v1);
                goto L_1427ee336;
            }
        }
        v2 = sub_140388430();
        local_58 = v2;
        if (v2 == 0) {
            *(uint8_t *)a2 = 0;
            goto L_b9;
        }
    L_1427ee336:
        sub_144dac8f0(a2, &local_58, 64);
        sub_1454f9210(a2);
    L_b9:
        *(uint64_u *)a1 = sub_14220ee70();
    }
    return;
}

void sub_1427ee370(struct class_1462ec4b0 *a1)
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)a1))->dtor(); return;
}

void sub_1427ee380(struct class_1462ec3c0 *a1)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5, *v7;
    uint64_t local_58;
    uint8_t local_50[32];

    if (*(uint32_u *)&g_1478ace50 != 1) {
        *(uint8_t *)local_50 = 0;
        sub_1427ee2a0(&local_58, local_50);
        v1 = local_58;
        if (v1 == a1->f0x78_64) {
            return;
        }
        a1->f0x78_64 = v1;
        v2 = ((char *)((void *)a1)) + 88;
        v3 = (uint64_t)local_50;
        sub_142391b70(v2, ((void *)(v3)));
    } else {
        if (*(uint8_t *)&g_1478acea0 != 1) {
            return;
        }
        v4 = *(uint64_u *)&g_1478ace98;
        *(uint8_t *)&g_1478acea0 = 0;
        a1->f0x78_64 = v4;
        if (*(uint8_t *)&g_1478ace58 != 0) {
            v5 = ((char *)((void *)a1)) + 88;
            v6 = (uint64_t)&g_1478ace58;
            sub_142391b70(v5, ((void *)(v6)));
        }
    }
    v7 = ((char *)((void *)a1)) + 88;
    sub_142391bc0(((struct s_142391bc0_0 *)(v7)), 0);
    sub_142391cb0(((struct s_142391bc0_0 *)(v7)), 0);
    sub_142391c10(((struct s_142391bc0_0 *)(v7)), 0);
    a1->f0x81_16 = 1;
    sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 10, 1.0f);
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_1427ee8a0;
    local_58 = (uint64_t)a1;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_142263e20(((struct s_1400548c0_2 *)(local_50)));
    return;
}

void sub_1427ee480(void)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_1427ee480_32 *v3;
    void *v4;
    struct s_1411e2830_0 *v6;
    uint32_t v7;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[144];
    uint8_t local_88[104];

    sub_1412b7c80(local_138, 0xc0099bc4);
    sub_1412b7c80(local_158, 0xfd28d614);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_138, *(uint32_u *)&local_138[4]) == 0) {
        return;
    }
    v1 = *(uint64_u *)local_138;
    if ((uint8_t)sub_140c3f770(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_158, *(uint32_u *)&local_158[4]) == 0) {
        return;
    }
    v2 = *(uint64_u *)local_158;
    if ((uint8_t)sub_140c3f770(v2) == 0) {
        return;
    }
    sub_14530d570();
    *(ptr_u *)&local_88[80] = (void *)sub_140004380;
    *(ptr_u *)&local_88[88] = (void *)sub_140004380;
    *(ptr_u *)&local_88[96] = (void *)sub_140004380;
    v3 = (struct s_1427ee480_32 *)sub_1427ee650(((struct s_14006be10_32 *)(local_88)), 1);
    if (v3 == NULL) {
        return;
    }
    sub_1440427e0(&local_12c, 32);
    v4 = (void *)sub_14375e680(v1, local_12c);
    *(uint32_u *)local_120 = 9;
    sub_14375df10(&local_128, v4);
    sub_14375df60(((struct s_140c3f7d0_33 *)(local_148)), ((void *)(local_128)));
    *(uint32_u *)&local_120[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118)), ((struct s_1414c0120_0 *)(local_148)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_148)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_148))->ctor_5(v2, 0xae25f31a, ((uint64_t)(local_120)));
    v5 = sub_14100b8b0(((void *)(*(uint64_u *)&local_148[8])), ((void *)(__noarg)));
    local_150 = v5;
    if (v5 == 0) {
        v3->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)v3)) + 16, &local_150, 1024);
        sub_1454f9210(((char *)((void *)v3)) + 16);
    }
    sub_1427ee7b0(&local_150, v3, 1);
    *(ptr_u *)local_148 = (void *)&g_1467165d0;
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_148[8]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1411e2830(v6);
    }
    v7 = *(uint32_u *)&local_120[4];
    if (v7 != 0) {
        v8 = (uint64_t)local_118;
        v9 = (uint64_t)v7 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v8)));
            v8 = v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    return;
}

void *sub_1427ee650(struct s_1427ee650_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v9, v10;
    void *v3;
    struct class_14631a6e0 *v5;
    uint32_t v6;
    struct s_1427ee650_32 *v7;
    struct class_14631a6e0 *v8;
    uint64_t local_120;
    uint8_t local_118[15];
    uint8_t local_109[89];
    uint8_t local_b0[15];
    uint8_t local_a1[97];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498cc140)));
    v1 = sub_143e40810();
    v2 = sub_140590c80();
    if ((uint8_t)sub_143e42100() == 0 || (uint8_t)v1 == 0 || ((uint8_t)v2 | a2) == 0) {
        v3 = NULL;
    } else {
        v4 = a1->f0x58_64;
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_109 & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_109[65] = a1->f0x50_64;
        *(uint64_u *)&local_109[73] = v4;
        *(uint64_u *)&local_109[81] = a1->f0x60_64;
        v5 = (struct class_14631a6e0 *)sub_144f97130(1040);
        if (v5 != NULL) {
            memset(v5, 0, 1040);
            ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v5))->ctor_2();
            v5->vt = ((struct class_14631a6e0_vtbl *)((void *)&g_14631a6e0));
            v5->f0x10_8 = 0;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        local_120 = (uint64_t)v5;
        sub_143e404a0(((struct s_143e404a0_0 *)(local_b0)), &local_120, 1, 0, ((uint64_t)(local_118)));
        v7 = (struct s_1427ee650_32 *)sub_143e42110(((struct s_143e42110_0 *)(local_b0)));
        v8 = ((struct class_14631a6e0 *)(*(ptr_u *)&local_a1[89]));
        if (v8 != NULL) {
            v8->vt->vf2_deleting_dtor(v8);
        }
        v9 = *(uint64_u *)&local_a1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_a1 & 0xfffffffffffffff0);
        }
        v3 = (void *)v7->f0x68_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
    v10 = a1->f0x60_64;
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    return v3;
}

void sub_1427ee7b0(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_1427ee7b0_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498cc140)));
    v1 = sub_143e40810();
    v2 = sub_140590c80();
    if ((uint8_t)sub_143e42100() == 0 || (uint8_t)v1 == 0 || ((uint8_t)v2 | a3) == 0) {
        sub_141213130(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140))); return;
    }
    v3 = *(uint32_u *)&g_1498cc164;
    if (v3 == 0) {
        sub_141213130(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140))); return;
    }
    v4 = ((struct s_1427ee7b0_32 *)(*(ptr_u *)&g_1498cc168));
    v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
    while (v4->f0x68_64 != (uint64_t)a2) {
        if (__builtin_expect(!!(v5 == 136), 1)) {
            sub_141213130(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140))); return;
        }
        v4 = ((struct s_1427ee7b0_32 *)(((char *)((void *)v4)) + 136));
        v5 = v5 - 136;
    }
    v4->f0x82_8 = 1;
    *(uint32_u *)a1 = v4->f0x70_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140))); return;
}

uint64_t sub_1427ee850(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

int32_t class_14631a6e0::vf4()
{
    uint64_t v1;

    v1 = sub_14221f5b0(((char *)((void *)this)) + 16);
    return v1;
}

uint64_t sub_1427ee8a0(void *a1, uint32_t a2)
{
    struct s_1427ee8a0_32 *v1;
    uint64_t v2;
    struct class_146194cc0 *v3;

    v1 = ((struct s_1401b17f0_34 *)(*(ptr_u *)a1));
    sub_14220f4e0(__noarg, a2);
    sub_141d24c80(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v2 = sub_140388490();
    if ((uint8_t)v2 != 0) {
        v3 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2 = v3->vt->vf6(v3, 0x9c40);
    }
    v1->f0x82_8 = 1;
    return v2;
}

void sub_1427ee8f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916e10;
    return;
}
