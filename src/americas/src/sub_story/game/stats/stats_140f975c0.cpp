#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/peds/peds_141bac0b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee660.h"
#include "americas/src/sub_story/game/audio/audio_1440b6fc0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/system/system_1443bff50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e50fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd520.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457269a0.h"
#include "americas/src/sub_story/game/peds/peds_145726a10.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"

uint64_t sub_140f975c0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3d30 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_140f975c0_32 *v5;
    bool v10;
    void *v13;
    struct s_140f975c0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf409 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaee8));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a3d30 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a3d30 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf409 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee8));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140f97730(struct s_140f97730_0 *a1, uint64_t a2, struct s_140f97730_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a3d30 *)((struct class_1465a3d30 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140f97780(struct s_140f97780_0 *a1, uint64_t a2)
{
    struct s_140f97780_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f97780_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 34) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 264)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_1465a3d30::vf1()
{
    struct class_1465a3d30 *self = this;
    void *v1, *v19;
    uint32_t v2, v3, v8, v10, v11, v13, v15, v30;
    uint64_t v4, v5, v12, v14, v18, v21, v22, v24, v38;
    struct s_14059eb10_0 *v6;
    uint8_t v7;
    struct s_140f977d0_35 *v9;
    uint128_t v16, v17, v28, v36;
    v256_t v20, v23, v25, v26, v27, v29, v31, v32, v33, v34, v35, v37;
    uint64_t local_5c;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
        return v2;
    }
    self->f0x5c_32 = 0;
    self->f0x60_8 = 0;
    self->f0x64_32 = 0;
    if (__builtin_expect(!!(self->f0x78_32 != 0), 0)) {
        self->f0x78_32 = 0;
    }
    v3 = self->f0x84_32;
    if (v3 <= 4) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = (uint64_t)v3 | 0x88;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint8_t *)(((char *)((void *)self)) + v5) = 0;
            }
            v5 = v5 + 1;
        } while (v5 != 141);
    }
    self->f0x84_64 = 5;
    self->f0x8c_8 = 0;
    sub_140f98240(((struct s_140f98240_0 *)(self)), 0);
    sub_140f98300(((struct s_140f98300_0 *)(self)), 0);
    self->f0xd68_32 = 0;
    sub_140f98440(self);
    self->f0x864_32 = 0;
    self->f0x868_16 = 0xffff;
    if (self->f0x880_16 != 0xffff) {
        self->f0x880_16 = 0xffff;
    }
    v6 = ((struct s_14059eb10_0 *)(*(ptr_u *)&g_14ab7f988));
    local_5c = 3;
    sub_140f981e0(v6, ((struct s_1400016d0_33 *)(v1)), ((struct s_140642130_1 *)(&local_5c)));
    sub_140f97f00(self, &local_5c);
    *(uint128_u *)(((char *)((void *)self)) + 2184) = 0;
    if (self->f0x8d8_32 != 0) {
        self->f0x8d8_32 = 0;
    }
    if (self->f0x8f0_8 != 255) {
        self->f0x8f0_8 = 255;
    }
    self->f0x8f8_32 = 0;
    v7 = (uint8_t)sub_14003cf60(((struct s_1400016d0_33 *)(v1)), 0, 4);
    if (self->f0xda0_8 != v7) {
        self->f0xda0_8 = v7;
    }
    self->f0xebc_64 = 4;
    sub_140f98730(((struct s_14003c8e0_0 *)(self)));
    *(uint64_u *)(((char *)((void *)self)) + 2596) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2604) = 0xffffffff00000000;
    self->f0xa34_32 = 0;
    v8 = self->f0xa48_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
            self->f0xa48_32 = 0x1ffff;
        }
    }
    if (self->f0xa60_32 != 0) {
        self->f0xa60_32 = 0;
    }
    if (self->f0xa78_32 != 0) {
        self->f0xa78_32 = 0;
    }
    self->f0xa84_8 = 0;
    if (self->f0x560_32 != 0) {
        self->f0x560_32 = 0;
    }
    self->f0xa88_32 = 0;
    self->f0xa90_64 = 0;
    if (self->f0xaa8_8 != 0) {
        self->f0xaa8_8 = 0;
    }
    if (self->f0xac0_32 != 0) {
        self->f0xac0_32 = 0;
    }
    if (self->f0xad8_32 != 0) {
        self->f0xad8_32 = 0;
    }
    self->f0x138e_16 = 0;
    self->f0x1390_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2784) = 0;
    self->f0xaf0_64 = 0;
    sub_140f97fe0(((struct s_140f97fe0_0 *)(self)), 0, 0, 0);
    sub_140f97f50(((struct s_140f97f50_0 *)(self)), 0);
    self->f0xd34_32 = 5;
    self->f0xd50_32 = 5;
    v11 = self->f0xed0_32;
    if (v11 <= 4) {
        v12 = (uint64_t)v11 << 2;
        memset(((char *)((void *)self)) + v12 + 3796, 0, 20 - v12);
    }
    self->f0xed0_32 = 5;
    self->f0xeec_32 = 5;
    self->f0xf2c_32 = 5;
    self->f0xf48_32 = 5;
    self->f0xf64_32 = 5;
    self->f0xf80_32 = 5;
    self->f0xf9c_32 = 5;
    self->f0xfb8_32 = 5;
    v13 = self->f0x1014_32;
    if (v13 <= 4) {
        v14 = (uint64_t)v13 << 2;
        memset(((char *)((void *)self)) + v14 + 4120, 0, 20 - v14);
    }
    self->f0xd48_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3384) = 0;
    *(uint64_u *)&self->f0x1014_32 = 5;
    *(uint64_u *)(((char *)((void *)self)) + 4124) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3412) = 0x100000001;
    *(uint64_u *)(((char *)((void *)self)) + 3420) = 0x100000001;
    *(uint128_u *)(((char *)((void *)self)) + 3796) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3824) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3888) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3916) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3944) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3972) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4000) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4028) = 0;
    self->f0x1024_64 = 0;
    self->f0xd64_32 = 1;
    self->f0xee4_32 = 0;
    self->f0xf00_32 = 0;
    self->f0xf40_32 = 0;
    self->f0xf5c_32 = 0;
    self->f0xf78_32 = 0;
    self->f0xf94_32 = 0;
    self->f0xfb0_32 = 0;
    self->f0xfcc_32 = 0;
    self->f0xec4_8 = 0;
    self->f0xec8_32 = 0;
    v15 = self->f0xfdc_32;
    if (v15 > 4) {
        v16 = u128(0x100000001, 0x100000001);
        v17 = 0;
    } else {
        v18 = (uint64_t)v15 << 2;
        v19 = ((char *)((void *)self)) + v18 + 4064;
        v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v21 = 16 - v18;
        v22 = ((v21 >> 2) + 8) & 0xfffffffffffffff8;
        v23 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v20, v20));
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v19,   v24,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v29),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v29, 128));
            v24 = v24 + 8;
        } while (v22 != v24);
        v16 = u128(0x8000000000000000, 0x8000000000000000);
        v17 = u128(0x8000000000000000, 0x8000000000000000);
    }
    self->f0xfdc_32 = 5;
    v30 = self->f0xff8_32;
    if (v30 <= 4) {
        v31 = concat256_128(v17, v16);
        v32 = zext256_32((4108 - (uint32_t)(((uint64_t)v30 << 2) + 4092)) >> 2);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v33, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v33, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v31, v31))));
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
        v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v30,   self,   trunc128_256(v37),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v37, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    }
    self->f0xff8_32 = 5;
    sub_144e50fe0(self);
    self->f0xd0c_32 = 5;
    sub_1452dd520(((struct s_1452dd520_0 *)(self)));
    self->f0xd24_8 = 0;
    self->f0xd28_32 = 0;
    self->f0xd2c_8 = 0;
    self->sub_140f97ee0();
    sub_14003db80(((struct s_14003db80_0 *)(self)));
    sub_14003e480(((struct s_14003e480_0 *)(((char *)((void *)self)) + 4176)));
    self->f0x10c0_64 = 0xffffffffffffffff;
    self->f0x10f0_8 = 0;
    self->f0x10f4_64 = 0xffffffffffffffff;
    self->f0x10fc_8 = 0;
    sub_140f98620(self, 0);
    self->f0x1230_8 = (uint8_t)sub_1411a3ae0(((struct s_1400095a0_32 *)(v1)));
    self->f0x1234_64 = 0xffffffff00000000;
    self->f0x1260_64 = 0xffffffff;
    self->f0x126c_32 = 0;
    self->f0x1267_32 = 0;
    self->sub_140f97ef0();
    sub_140f98070(self->f0x8_64);
    self->f0x12d0_32 = 0xffffffff;
    self->f0x12ec_32 = 2;
    self->f0x12f0_16 = 0;
    if (self->f0x1308_8 != 2) {
        self->f0x1308_8 = 2;
    }
    v38 = sub_140f983c0(((struct s_14003c8e0_0 *)(self)));
    self->f0xaf8_32 = 0;
    sub_140f98130(self);
    return v38;
}

void class_1465a3d30::sub_140f97ee0()
{
    sub_140f98180(((struct s_140f98180_0 *)(this)), 0); return;
}

void class_1465a3d30::sub_140f97ef0()
{
    sub_1405906a0(((struct s_140590600_0 *)(((char *)((void *)this)) + 4720))); return;
}

void sub_140f97f00(struct s_1440b7ec0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    sub_1440b7ec0(a1);
    v1 = ((char *)(a2)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 8);
        if (v5 != 0) {
            sub_1440b7f00(a1, v5, 1);
            v4 = *(uint32_u *)v1;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_140f97f50(struct s_140f97f50_0 *a1, uint64_t a2)
{
    struct s_140f97f50_32 *v1;
    struct s_140f97f50_33 *v2;

    v1 = (struct s_140f97f50_32 *)a1->f0xb48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)a2 == 0 || v1->f0x0_32 == (uint32_t)a2) {
            sub_145726a10(((struct s_145726a10_0 *)(v1)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
            a1->f0xb48_64 = 0;
            a2 = (uint32_t)a2;
        }
    }
    v2 = (struct s_140f97f50_33 *)a1->f0xb50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint32_t)a2 == 0 || v2->f0x0_32 == (uint32_t)a2) {
            sub_145726a10(((struct s_145726a10_0 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
            a1->f0xb50_64 = 0;
        }
    }
    return;
}

uint64_t sub_140f97fe0(struct s_140f97fe0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_140f97fe0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f97fe0_32 *)a1->f0xb10_64;
    if (v1 != NULL) {
        if ((uint32_t)a2 == 0 || v1->f0x48_32 == (uint32_t)a2) {
            if (a4 != 0) {
                v2 = v1->f0x78_32;
                if (!((v2 >> 22) & 1)) {
                    v1->f0x78_32 = v2 | 0x400000;
                }
            }
            v1 = (struct s_140f97fe0_32 *)sub_145726a50(v1);
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        }
    }
    if ((uint8_t)a3 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140f97fe0_32 *)a1->f0xb30_64;
    if (v1 != NULL) {
        if ((uint32_t)a2 == 0 || v1->f0x48_32 == (uint32_t)a2) {
            v1 = (struct s_140f97fe0_32 *)VCALL(v1, 0)(v1, 1);
            a1->f0xb30_64 = 0;
        }
    }
    return (uint64_t)v1;
}

void sub_140f98070(uint64_t a1)
{
    uint64_t v1;
    struct s_140f980c0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140f980c0_0 *)sub_1454dcdb0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_140f980c0(v2, 0x8c043a77) != 0) {
                sub_14178ee90(v2, 0x8c043a77, 0); return;
            }
        }
    }
    return;
}

int32_t sub_140f980c0(struct s_140f980c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    struct s_140f980c0_32 *v5;
    bool v6;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 24;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v4 = a1->f0x40_32;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = ((struct s_140f980c0_32 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 % v4) << 3))));
            v2 = 0;
            for (;;) {
                if (v5 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                    return v2;
                }
                v6 = v1 == v5->f0x0_32;
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v6;
                if (__builtin_expect(!!(v6), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                    return v2;
                }
                v5 = (struct s_140f980c0_32 *)v5->f0xe0_64;
            }
        }
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    return v2;
}

void sub_140f98130(void *a1)
{
    void *v1, *v2;

    sub_140f984c0(((struct s_140f984c0_0 *)(((char *)(a1)) + 472)));
    sub_140f984c0(((struct s_140f984c0_0 *)(((char *)(a1)) + 888)));
    v1 = ((char *)(a1)) + 1320;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 255), 0)) {
        *(uint8_t *)v1 = 255;
    }
    v2 = ((char *)(a1)) + 1344;
    if (__builtin_expect(!!(*(int8_t *)v2 < -1), 0)) {
        *(uint8_t *)v2 = 255;
    }
    return;
}

void sub_140f98180(struct s_140f98180_0 *a1, struct s_140f98180_1 *a2)
{
    uint8_t v1;
    struct s_140f98180_32 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    a1->f0xfd0_32 = v4;
    return;
}

void sub_140f981e0(struct s_14059eb10_0 *a1, struct s_14059eb10_1 *a2, struct s_140f981e0_2 *a3)
{
    struct s_140f981e0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    a3->f0x0_64 = 3;
    v1 = (struct s_140f981e0_32 *)sub_14059eb10(a1, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_16 != 0) {
        v2 = a3->f0x4_32;
        v3 = 0;
        do {
            v4 = (void *)v1->f0x8_64;
            v5 = v2 + v3;
            a3->f0x4_32 = v5 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v5 << 2) + 8) = *(uint32_u *)(((char *)(v4)) + (v3 << 2));
            if (v3 > 1) break;
            v3 = v3 + 1;
        } while (v3 < v1->f0x10_16);
    }
    return;
}

void sub_140f98240(struct s_140f98240_0 *a1, uint64_t a2)
{
    struct s_140f98240_32 *v1;
    struct s_140f98240_34 *v2;
    struct s_140f98240_33 *v3;
    struct s_140f98240_35 *v4;

    v1 = (struct s_140f98240_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)a2 == 0 || v1->f0x0_32 == (uint32_t)a2) {
            sub_141bac170(((struct s_141b61ad0_0 *)(v1)));
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9f88));
            sub_14551cc70(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
            a1->f0x170_64 = 0;
            a2 = (uint32_t)a2;
        }
    }
    v3 = (struct s_140f98240_33 *)a1->f0x178_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint32_t)a2 == 0 || v3->f0x0_32 == (uint32_t)a2) {
        sub_141bac170(((struct s_141b61ad0_0 *)(v3)));
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9f88));
        sub_14551cc70(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
        a1->f0x178_64 = 0;
    }
    return;
}

void sub_140f98300(struct s_140f98300_0 *a1, uint64_t a2)
{
    struct s_140f98300_32 *v1;
    struct s_140f98300_34 *v2;
    struct s_140f98300_33 *v3;
    struct s_140f98300_35 *v4;

    v1 = (struct s_140f98300_32 *)a1->f0x180_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)a2 == 0 || v1->f0x0_32 == (uint32_t)a2) {
            sub_1457269a0(((struct s_141bde580_0 *)(v1)));
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9f90));
            sub_14551cc70(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
            a1->f0x180_64 = 0;
            a2 = (uint32_t)a2;
        }
    }
    v3 = (struct s_140f98300_33 *)a1->f0x188_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint32_t)a2 == 0 || v3->f0x0_32 == (uint32_t)a2) {
        sub_1457269a0(((struct s_141bde580_0 *)(v3)));
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9f90));
        sub_14551cc70(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
        a1->f0x188_64 = 0;
    }
    return;
}

uint64_t sub_140f983c0(struct s_140f983c0_0 *a1)
{
    uint32_t v1;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 4896)));
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((v1 >> 28) & 1), 0)) {
        a1->f0x10_32 = v1 & 0xefffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
        }
    }
    a1->f0x1360_64 = 0xbf800000bf800000;
    a1->f0x1368_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4976) = 0;
    a1->f0x1380_64 = 0xbf800000;
    return 0xbf800000;
}

void sub_140f98440(struct s_140f98440_0 *a1)
{
    uint32_t v1, v2, v3;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 400)));
    a1->f0x1d0_64 = 0;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) == 0), 1)) {
        return;
    }
    v2 = v1 & 0xffffffbf;
    a1->f0x14_32 = v2;
    if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 38);
        v3 = a1->f0x14_32;
    } else {
        v3 = v2;
    }
    if ((int8_t)v3 <= -1) {
        a1->f0x14_32 = v3 & 0xffffff7f;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 39); return;
        }
    }
    return;
}

void sub_140f984c0(struct s_140f984c0_0 *a1)
{
    a1->f0x58_64 = 0;
    if (__builtin_expect(!!(a1->f0x70_32 != 0), 0)) {
        a1->f0x70_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x88_32 != 0), 0)) {
        a1->f0x88_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0xa0_32 != 0), 0)) {
        a1->f0xa0_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x40_64 != 0), 0)) {
        a1->f0x40_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0xb8_32 != 0), 0)) {
        a1->f0xb8_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0xd0_32 != 0), 0)) {
        a1->f0xd0_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x100_32 != 0), 0)) {
        a1->f0x100_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x118_32 != 0), 0)) {
        a1->f0x118_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0xe8_32 != 0), 0)) {
        a1->f0xe8_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x130_32 != -1), 0)) {
        a1->f0x130_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0x148_32 != -1), 0)) {
        a1->f0x148_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0x160_32 != -1), 0)) {
        a1->f0x160_32 = 0xffffffff;
    }
    a1->f0x194_32 = 0x3f800000;
    return;
}

void sub_140f98620(struct s_140f98620_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t local_28[16];

    if (a2 == 0) {
        v1 = a1->f0x1100_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
            a1->f0x1100_64 = 0;
        }
        a1->f0x1108_32 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 4592) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 4600) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 4608) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 4616) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 4624) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 4632) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 4640) = 0;
    }
    if (a1->f0x1124_32 == 1) {
        v2 = ((char *)((void *)a1)) + 4368;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = 0x3f80000000000000;
        sub_1404ddea0(((struct class_146400d50 *)(v2)), ((uint64_t)(local_28)));
        sub_140d83a90(((struct class_146400d50 *)(v2)));
    }
    if (a1->f0x113c_32 == 1) {
        v3 = ((char *)((void *)a1)) + 4392;
        *(uint8_t *)local_28 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v3)), ((uint64_t)(local_28)));
        sub_145436af0(((struct class_146400d50 *)(v3)));
    }
    if (a1->f0x1154_32 != 1) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 4416;
    sub_1418875a0(((struct class_146400d50 *)(v4)), ((struct s_1418877e0_2 *)(&g_14aaf3f98)));
    sub_140d83a90(((struct class_146400d50 *)(v4))); return;
}

void sub_140f98730(struct s_140f98730_0 *a1)
{
    void *v1;
    struct s_140f98730_32 *v2;
    float v3;
    uint32_t v4, v6, v7, v9;
    struct s_140f98730_33 *v5;
    struct s_140f98730_34 *v8;

    sub_1440b6fc0(((struct s_140d0f180_1 *)(((char *)((void *)a1)) + 3496)));
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_140f98730_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), 0);
        if (v2 != NULL) {
            v3 = v2->f0xd0_f32;
            if (v3 > 0.0f) {
                a1->f0xe04_f32 = v3;
            }
        }
    }
    memset(((char *)((void *)a1)) + 3776, 0, a1->f0xebc_32);
    v4 = a1->f0xeb0_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            a1->f0xeb0_32 = 0x1ffff;
        }
    }
    v7 = a1->f0xe98_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
            a1->f0xe98_32 = 0x1ffff;
        }
    }
    return;
}

struct class_1465a3d30 *class_1465a3d30::ctor()
{
    struct class_1465a3d30 *self = this;
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;

    self->f0x8_64 = 0;
    self->vt = ((struct class_1465a3d30_vtbl *)((void *)&g_1465a3d30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_64 = 0;
    }
    self->f0x18_64 = 0;
    self->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 64) = 0;
    self->f0x38_64 = (uint64_t)&g_14637af58;
    self->f0x50_64 = (uint64_t)&g_1499a9f28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x58_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x5c_32 = 0;
    }
    self->f0x60_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x64_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = 0;
    self->f0x80_64 = 5;
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x138_8 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xd8_8 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 248;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 152) = v256(0, 0, 0, 0);
    self->f0xc0_32 = 5;
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    self->f0x150_16 = 0;
    self->f0x90_64 = (uint64_t)&g_1465a4720;
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    self->f0xd8_8 = 0;
    self->f0xf0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 224) = 0;
    *(uint128_u *)v3 = 0;
    self->f0x108_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_8 = 0;
    self->f0x138_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    self->f0xc4_32 = 5;
    self->f0x15c_32 = 0;
    self->f0x158_32 = 4;
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 400)));
    self->f0x1d0_64 = 0;
    self->f0x200_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    self->f0x1d8_64 = (uint64_t)&g_1465a3d00;
    *(v256_u *)(((char *)((void *)self)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 552) = v256(0, 0, 0, 0);
    self->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 592) = 0;
    self->f0x260_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 616) = 0;
    self->f0x278_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = 0;
    self->f0x2a8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_32 = 0;
    self->f0x308_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    self->f0x320_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 856) = 0;
    self->f0x368_32 = 0;
    self->f0x36c_64 = 0x3f800000;
    self->f0x374_8 = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(((char *)((void *)self)) + 472)));
    self->f0x3a0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 896) = v256(0, 0, 0, 0);
    self->f0x378_64 = (uint64_t)&g_1465a3d00;
    *(v256_u *)(((char *)((void *)self)) + 936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3e8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1008) = 0;
    self->f0x400_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1032) = 0;
    self->f0x418_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1056) = 0;
    self->f0x430_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1080) = 0;
    self->f0x448_32 = 0;
    self->f0x478_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1128) = 0;
    self->f0x490_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1152) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1176) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    self->f0x460_32 = 0;
    self->f0x4a8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1200) = 0;
    self->f0x4c0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1224) = 0;
    self->f0x4d8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1248) = 0;
    self->f0x4f0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1272) = 0;
    self->f0x508_32 = 0;
    self->f0x50c_64 = 0x3f800000;
    self->f0x514_8 = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(((char *)((void *)self)) + 888)));
    *(uint128_u *)(((char *)((void *)self)) + 1304) = 0;
    self->f0x528_8 = 255;
    *(uint128_t *)(((char *)((void *)self)) + 1328) = 0;
    self->f0x540_8 = 0;
    self->f0x548_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 1360) = 0;
    self->f0x560_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1384) = 0;
    self->f0x578_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1408) = 0;
    self->f0x590_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1431) = 0;
    self->f0x5a4_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1455) = 0;
    self->f0x5bf_16 = 0;
    v4 = ((char *)((void *)self)) + 1544;
    memset(((char *)((void *)self)) + 1488, 0, 632);
    self->f0x600_64 = (uint64_t)v4;
    self->f0x5f8_32 = 3;
    *(uint128_t *)(((char *)((void *)self)) + 2096) = 0;
    self->f0x840_16 = 0;
    self->f0x5c8_64 = (uint64_t)&g_1465a4610;
    *(uint128_u *)(((char *)((void *)self)) + 2120) = 0;
    self->f0x850_32 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x864_32 = 0;
    }
    self->f0x868_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x880_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)self)) + 2184) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2208) = v256(0, 0, 0, 0);
    self->f0x8c0_32 = 0;
    self->f0x898_64 = (uint64_t)&g_1462f9ce8;
    *(uint128_u *)(((char *)((void *)self)) + 2248) = 0;
    self->f0x8d8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2272) = 0;
    self->f0x8f0_8 = 255;
    self->f0x8f8_32 = 0;
    v5 = ((char *)((void *)self)) + 2408;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2344) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x978_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2312) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x948_32 = v256(0, 0, 0, 0);
    self->f0x930_32 = 3;
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x990_16 = 0;
    self->f0x900_64 = (uint64_t)&g_1465a4740;
    *(uint128_u *)(((char *)((void *)self)) + 2360) = 0;
    self->f0x948_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    self->f0x960_32 = 0;
    *(uint128_u *)v5 = 0;
    self->f0x934_32 = 3;
    self->f0x978_32 = 0;
    self->f0x998_64 = 3;
    self->f0xa18_64 = 0xbf800000bf800000;
    self->f0xa20_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2596) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2604) = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 2612) = 0;
    self->f0xa44_64 = 0x1ffff00000000;
    self->f0xa80_32 = 0;
    self->f0xa84_8 = 0;
    self->f0xa88_32 = 0;
    self->f0xa78_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2664) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2713) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2704) = 0;
    self->f0xac0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2736) = 0;
    self->f0xad8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2760) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2784) = v256(0, 0, 0, 0);
    self->f0xa5c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2636) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2857) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2848) = 0;
    self->f0xb18_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 2888) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2912) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2920) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2928) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2936) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2944) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2952) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2960) = 0;
    self->f0xba0_32 = 0xffffffff;
    self->f0xbb0_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 3008)));
    *(uint128_t *)(((char *)((void *)self)) + 3072) = 0;
    self->f0xc10_64 = 0;
    self->f0xc20_32 = 0;
    sub_141fee660(((struct s_141fee660_0 *)(((char *)((void *)self)) + 3120)));
    *(uint128_t *)(((char *)((void *)self)) + 3312) = 0;
    self->f0xd00_32 = 0;
    self->f0xd07_64 = 0;
    self->f0xd0f_8 = 0;
    self->f0xd08_32 = 5;
    self->f0xd24_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)v1;
    if (v6 == 0) {
        self->f0xd28_32 = 0;
    }
    self->f0xd2c_8 = 0;
    self->f0xd30_64 = 5;
    self->f0xd4c_64 = 5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v1;
    }
    if (v6 == 0) {
        self->f0xd68_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 3453) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3440) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3472) = 0;
    self->f0xda0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3504) = v256(0, 0, 0, 0);
    self->f0xdd0_32 = 0;
    self->f0xda8_64 = (uint64_t)&g_146529478;
    *(uint128_u *)(((char *)((void *)self)) + 3544) = 0;
    self->f0xde8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3568) = 0;
    self->f0xe00_32 = 0;
    self->f0xe04_64 = 0xbf800000;
    self->f0xe0c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3600) = 0;
    self->f0xe20_32 = 0;
    self->f0xe24_64 = 0xbf800000;
    self->f0xe2c_8 = 0;
    self->f0xe40_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3632) = 0;
    self->f0xe44_64 = 0xbf800000;
    self->f0xe4c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3664) = 0;
    self->f0xe60_32 = 0;
    self->f0xe64_64 = 0xbf800000;
    self->f0xe6c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3696) = 0;
    self->f0xe80_32 = 0;
    sub_1440b6fc0(((struct s_140d0f180_1 *)(((char *)((void *)self)) + 3496)));
    *(uint128_u *)(((char *)((void *)self)) + 3720) = 0;
    self->f0xe98_32 = 0x1ffff;
    self->f0xeac_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 3740) = 0;
    self->f0xeb4_64 = 0;
    self->f0xebc_32 = 0;
    self->f0xeb8_32 = 4;
    self->f0xecc_64 = 5;
    self->f0xee8_64 = 5;
    self->f0xf10_64 = 127;
    self->f0xf08_64 = 0xffffffff00000000;
    self->f0xf18_32 = 0;
    self->f0xf24_64 = 0x5000003e8;
    self->f0xf2c_32 = 0;
    self->f0xf44_64 = 5;
    self->f0xf60_64 = 5;
    self->f0xf7c_64 = 5;
    self->f0xf98_64 = 5;
    self->f0xfb4_64 = 5;
    *(uint64_u *)(((char *)((void *)self)) + 4048) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 4056) = 5;
    self->f0xff4_64 = 5;
    self->f0x1010_64 = 5;
    self->f0x102c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 4152) = *(uint128_t *)&g_14abb6900;
    sub_1443bff50(((struct s_14003e480_0 *)(((char *)((void *)self)) + 4176)));
    self->f0x10c0_64 = 0xffffffffffffffff;
    self->f0x10c8_8 = 0;
    self->f0x10cc_64 = 0x300000000;
    self->f0x10d4_32 = 0;
    self->f0x10f0_8 = 0;
    self->f0x10f4_64 = 0xffffffffffffffff;
    self->f0x10fc_8 = 0;
    self->f0x1100_64 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 4368)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 4392)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 4416)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 4440)))->ctor_5();
    *(uint64_u *)(((char *)((void *)self)) + 4592) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4600) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 4608) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 4616) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 4624) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 4632) = 0x3f800000;
    self->f0x1234_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)self)) + 4640) = 0;
    self->f0x1230_8 = 0;
    self->f0x123c_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 4672) = v256(0, 0, 0, 0);
    self->f0x1260_64 = 0xffffffff;
    self->f0x126c_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 4768) = 0;
    self->f0x12b0_64 = 0;
    self->f0x1267_32 = 0;
    self->f0x12b8_64 = 0x20ffffffff;
    self->f0x12c0_32 = 0;
    self->f0x12c4_8 = 0;
    sub_1405906a0(((struct s_140590600_0 *)(((char *)((void *)self)) + 4720)));
    self->f0x12d0_32 = 0xffffffff;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 4820)));
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 4832)));
    self->f0x12ec_32 = 2;
    self->f0x12f0_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4856) = 0;
    self->f0x1308_8 = 2;
    self->f0x1310_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 4896)));
    self->f0x1360_64 = 0xbf800000bf800000;
    self->f0x1368_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 4976) = 0;
    self->f0x1380_64 = 0xbf800000;
    self->f0x1388_32 = 0xbf800000;
    self->f0x138c_8 = 0;
    self->f0x138e_16 = 0;
    self->f0x1390_64 = 0;
    self->f0xd84_32 = *(uint32_u *)&g_1499f7290;
    self->f0x548_32 = 0x1ffff;
    self->f0xb40_32 = 0;
    return self;
}
