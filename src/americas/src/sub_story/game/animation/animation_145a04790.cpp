#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a04790.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3410.h"
#include "americas/src/sub_story/game/audio/audio_141cc3490.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_1456f61a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"

int8_t class_146628480::vf8()
{
    struct s_145a04790_32 *v1, *v5, *v10;
    uint64_t v2, v3, v6, v8, v12;
    float v4;
    uint32_t v7, v9, v11;
    struct s_145a04a10_0 *v13;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[118];

    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + 40)) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + 44)) == 0) {
        return 0;
    }
    v1 = (struct s_145a04790_32 *)this->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_145a04980(v1->f0x1_32) != 0), 0)) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.013279e-7f;
    } else {
        v4 = v1->f0x4c_f32;
    }
    sub_145a049a0(((struct s_145a049a0_0 *)(local_b0)));
    sub_144dd3330(((void *)(v1->f0x28_32)), &local_b8);
    *(uint32_u *)&local_b0[8] = local_b8;
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 44))), &local_b8);
    *(uint32_u *)&local_b0[12] = local_b8;
    v5 = (struct s_145a04790_32 *)this->f0x18_64;
    *(uint32_u *)&local_b0[64] = v5->f0x34_32;
    *(uint32_u *)&local_b0[68] = (uint32_t)sub_141cc32f0(v5->f0x3c_8);
    *(uint32_u *)&local_b0[72] = v5->f0x38_32;
    *(uint32_u *)&local_b0[76] = v5->f0x40_32;
    *(uint32_u *)&local_b0[80] = (uint32_t)sub_141cc32f0(v5->f0x48_8);
    *(uint32_u *)&local_b0[84] = v5->f0x44_32;
    *(float_u *)&local_b0[92] = v4;
    if (v5->f0x1c_32 != 0) {
        v6 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v5)) + (v6 << 2) + 32))), &local_b4);
            v7 = local_b4;
            v8 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 121)));
            v9 = *(uint32_u *)&local_b0[28];
            v6 = v6 + 1;
            *(uint32_u *)&local_b0[28] = v9 + 1;
            *(uint64_u *)(local_d8 + ((uint64_t)v9 << 3) + 72) = v8;
            v5 = (struct s_145a04790_32 *)this->f0x18_64;
        } while (v6 < v5->f0x1c_32);
    }
    *(uint64_u *)&local_b0[48] = v_zext8to32x4(v5->f0x18_32);
    *(double_u *)&local_b0[56] = (double)v5->f0x14_f32;
    *(uint32_u *)&local_b0[16] = this->f0x10_32;
    sub_144dd3330(((void *)(v5->f0x54_32)), &local_b8);
    *(uint32_u *)&local_b0[108] = local_b8;
    v10 = (struct s_145a04790_32 *)this->f0x18_64;
    *(ptr_u *)local_b0 = v10;
    *(uint32_u *)&local_b0[112] = v10->f0x58_32;
    v11 = v10->f0x1_32;
    *(uint8_t *)&local_b0[116] = (uint8_t)sub_145a04970((uint8_t)v11);
    v12 = sub_145a04990(v11);
    v13 = ((struct s_145a04a10_0 *)(*(ptr_u *)&g_14ab73228));
    *(uint8_t *)&local_b0[117] = v12;
    sub_145a04a10(((struct class_146627820 *)(v13)), ((struct s_141cc3490_1 *)(local_b0)));
    return 1;
}

int8_t sub_145a04970(uint8_t a1)
{
    return (a1 & 0x30) != 0;
}

int8_t sub_145a04980(uint32_t a1)
{
    return (a1 & 3) == 1;
}

int8_t sub_145a04990(uint32_t a1)
{
    return (a1 & 0xc) == 4;
}

struct s_145a049a0_0 *sub_145a049a0(struct s_145a049a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 2;
    a1->f0x30_64 = 0x300000000;
    a1->f0x38_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x2ffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xffffffffffffffff;
    a1->f0x50_64 = 0xffffffff00000001;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_8 = 1;
    a1->f0x6c_64 = 0xffffffffffffffff;
    a1->f0x74_16 = 0;
    return a1;
}

void sub_145a04a10(struct class_146627820 *a1, struct s_145a04a10_1 *a2)
{
    uint32_t v1, v5, v15;
    struct s_145a04a10_32 *v2;
    struct s_144dd33e0_1 *v3;
    void *v4, *v6, *v17;
    uint64_t v7, v9, v11, v12, v14, v16;
    struct s_145a04a10_34 *v8;
    struct s_144dd3390_0 *v10;
    struct s_145a04a10_33 *v13;
    uint64_t local_b8;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[44];

    v1 = a2->f0x8_32;
    if (v1 + 2 < 3) {
        return;
    }
    if (a2->f0xc_32 + 2 < 3) {
        return;
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_1412df430(v1, ((struct s_1412df150_1 *)(local_a8))) == 0) {
        return;
    }
    v2 = ((struct s_140057c80_38 *)(*(ptr_u *)local_a8));
    v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_a8[8]));
    if ((uint8_t)sub_144dd33e0(v2, v3, 94, 2) != 0) {
        if (v2 != NULL) {
            sub_144dd3330(((void *)(v2->f0x1c_32)), &local_ac);
            if (sub_141cc3410(local_ac) == 0) {
                return;
            }
        }
    }
    v4 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = a1->f0x274c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a1->f0x2750_64;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_145a04a10_34 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
            if (v8->f0x63_8 == 0 && v8->f0x54_32 != 6) {
                v9 = sub_144dd33e0(v2, v3, 92, 2);
                if (((uint8_t)v9 != 0 ? (uint64_t)v2 : 0) != v8->f0x570_64 && a2->f0x0_64 != a1->f0x3070_64) break;
                v10 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                v11 = sub_144dd3390(v10, a2->f0xc_32);
                if (v11 == v8->f0x578_64) goto L_b13;
                VCALL(v8, 14)(v8, a2);
                goto L_b13;
            }
            v7 = v7 + 1;
            if (v5 == v7) break;
        }
    }
    v12 = sub_144dd3460(v2, v3);
    v13 = (struct s_145a04a10_33 *)sub_145a04cd0((uint32_t)v12);
    if (v13 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141cc3490(v13, a2) == 0), 0)) {
            VCALL(v13, 13)(v13);
            VCALL(v13, 0)(v13, 1);
        } else {
            if (__builtin_expect(!!(a1->f0x274c_32 != 0), 0)) {
                local_b8 = (uint64_t)a2 + 32;
                v14 = 0;
                for (;;) {
                    sub_145a04f00(((struct s_145a04f00_0 *)(local_98)));
                    *(uint32_u *)&local_78[40] = a2->f0x4c_32;
                    *(uint64_u *)&local_78[32] = a2->f0x38_64;
                    if ((void *)local_98 != a2) {
                        *(uint32_u *)&local_98[28] = 0;
                        v15 = a2->f0x1c_32;
                        if (v15 != 0) {
                            if (*(uint32_u *)&local_98[24] < v15) {
                                *(uint32_u *)&local_98[24] = v15;
                            }
                            memcpy(local_78, ((void *)(local_b8)), (uint64_t)v15 << 3);
                            *(uint32_u *)&local_98[28] = v15;
                        }
                    }
                    *(uint32_u *)&local_78[16] = a2->f0x30_32;
                    sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x2750_64 + (v14 << 3)))));
                    v16 = a1->f0x274c_32;
                    v14 = v14 + 1;
                    if (v14 >= v16) break;
                }
            } else {
                v16 = 0;
            }
            if ((uint32_t)v16 == a1->f0x2748_32) {
                ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 0x2748, ((uint32_t)v16 > 1 ? (uint32_t)v16 >> 1 : 1) + (uint32_t)v16, __noarg);
                v16 = a1->f0x274c_32;
            }
            v17 = (void *)a1->f0x2750_64;
            a1->f0x274c_32 = v16 + 1;
            *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v13;
        }
    }
L_b13:
    a1->f0x3070_64 = a2->f0x0_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    return;
}

void *sub_145a04cd0(uint32_t a1)
{
    struct class_146627d10 *v1;

    if (__builtin_expect(!!(a1 != 94), 0)) {
        if (a1 == 93) {
            v1 = (struct class_146627d10 *)sub_144f97130(4216);
            if (v1 != NULL) {
                ((struct class_146627ff0 *)((struct class_146627ff0 *)v1))->ctor();
                return (void *)v1;
            }
        }
    } else {
        v1 = (struct class_146627d10 *)sub_144f97130(1672);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            ((struct class_146627e80 *)((struct class_146627e80 *)v1))->ctor();
            return (void *)v1;
        }
    }
    return NULL;
}

struct class_146627e80 *class_146627e80::ctor()
{
    ((struct class_146627d10 *)((struct class_146627d10 *)this))->ctor_2();
    this->vt = ((struct class_146627e80_vtbl *)((void *)&g_146627e80));
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1488)));
    this->f0x5f2_8 = this->f0x5f2_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1516)), 0);
    sub_144ddb0d0(((char *)((void *)this)) + 1524);
    this->f0x5f8_32 = 0xffffffff;
    this->f0x600_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1544) = 0;
    this->f0x610_32 = 2;
    this->f0x628_64 = 2;
    *(v256_u *)(((char *)((void *)this)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1616) = v256(0, 0, 0, 0);
    this->f0x670_32 = 0xffffffff;
    this->f0x678_64 = 0;
    this->f0x680_32 = 0x3f800000;
    this->f0x684_8 = 0;
    this->f0x140_32 = 2;
    return this;
}

struct class_146627d10 *class_146627d10::ctor_2()
{
    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_146627d10_vtbl *)((void *)&g_146627d10));
    sub_1414e4e20(((struct s_140838910_0 *)(((char *)((void *)this)) + 104)));
    this->f0x140_32 = 0;
    this->f0x148_64 = 16;
    this->f0x4d4_32 = 0xffffffff;
    sub_145a04f00(((struct s_145a04f00_0 *)(((char *)((void *)this)) + 1240)));
    this->f0x530_64 = 0x100000001;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_64 = 0;
    this->f0x550_32 = 4;
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)this)) + 1368)));
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1400) = v256(0, 0, 0, 0);
    this->f0x598_64 = 0xffffffffffffffff;
    this->f0x5a0_32 = 12;
    *(uint128_u *)(((char *)((void *)this)) + 1444) = 0;
    this->f0x5b4_64 = 0xffffffff3f800000;
    this->f0x5bc_32 = 0xffffffff;
    this->f0x5c0_8 = 1;
    this->f0x5c1_64 = 0;
    this->f0x5c9_8 = 0;
    return this;
}
