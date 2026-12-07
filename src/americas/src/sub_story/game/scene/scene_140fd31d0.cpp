#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fd31d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/audio/audio_140fd3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140fd31d0(void *a1, uint64_t a2, uint32_t a3, struct class_146545980 *a4)
{
    struct s_140fd31d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140fd31d0_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 40) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 640) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab338));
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
                a4 = ((struct class_146545980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545980 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab338));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 40) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140fd3300(struct s_140fd3300_0 *a1, uint64_t a2, struct s_140fd3300_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_146545980__vf1_off1(a3);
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

void sub_140fd3350(struct s_140fd3350_0 *a1, uint64_t a2)
{
    struct s_140fd3350_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140fd3350_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 217) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1728)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab338));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_146545980__vf1_off1(struct s_140fd33a0_0 *a1)
{
    struct s_140fd33a0_32 *v1;
    struct s_140fd33a0_34 *v2;
    uint8_t v3, v4;
    uint32_t v5;

    sub_1408e2250(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 992)), ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = (struct s_140fd33a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(sub_14068e2f0(v1->f0x9c_32))) + 1) == 0) {
        sub_140fd37b0(a1);
        v1 = (struct s_140fd33a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v2 = (struct s_140fd33a0_34 *)sub_14068e2f0(v1->f0x9c_32);
    v3 = (a1->f0x4a9_8 & 0xdf) | (v2->f0x3_8 << 5);
    a1->f0x4a9_8 = v3;
    v4 = (v3 & 0x7f) | (*(uint8_t *)(((char *)(sub_14068e2f0(v1->f0x9c_32))) + 2) << 7);
    a1->f0x4a9_8 = v4;
    v5 = v1->f0xb4_32 & 0x3e;
    if (v5 == 14) {
        a1->f0x4a9_8 = v4 | 0x20;
    }
    return v5;
}

struct class_146545980 *class_146545980::ctor()
{
    uint64_t v1, v2;
    uint8_t v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545980_vtbl *)((void *)&g_146545980));
    this->f0x10_16 = 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        v3 = this->f0x41_8 & 0x7f;
    } else {
        *(uint128_u *)(((char *)((void *)this)) + 50) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
        v3 = 0;
    }
    this->f0x41_8 = v3;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 96)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 208)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 320)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 432)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 544)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 656)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 768)));
    sub_140fd3640(((struct s_14066e510_33 *)(((char *)((void *)this)) + 880)));
    ((struct class_1461f7b20 *)((struct class_1461f7b20 *)((uint64_t)this + 992)))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 1090) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    }
    this->f0x454_64 = 0xffffffff00000000;
    this->f0x4a8_16 = 6400;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    this->f0x470_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1144) = 0;
    this->f0x488_8 = 0;
    this->f0x4a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    return this;
}

struct s_140fd3640_0 *sub_140fd3640(struct s_140fd3640_0 *a1)
{
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x20_64 = 0x3fffff00000000;
    a1->f0x28_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_8 = 0;
    a1->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_140fd36e0(a1);
    return a1;
}

void sub_140fd36e0(struct s_140fd36e0_0 *a1)
{
    sub_140991db0(a1);
    sub_140fd3710(((struct s_140fd3710_0 *)(a1)));
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x34_8 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x40_64 = 0;
    return;
}

void sub_140fd3710(struct s_140fd3710_0 *a1)
{
    a1->f0x24_64 = 0xffffffff003fffff;
    a1->f0x32_16 = 0;
    a1->f0x37_8 = 0;
    a1->f0x39_16 = 0;
    a1->f0x3b_8 = 0;
    a1->f0x35_16 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_1461f7b20 *class_1461f7b20::ctor()
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_1461f7b20_vtbl *)((void *)&g_14671a150));
    this->f0x8_64 = 0;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_1461f7b20_vtbl *)((void *)&g_1461f7b20));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x4d_64 = 0;
    return this;
}

void sub_140fd37b0(struct s_140fd37b0_0 *a1)
{
    uint64_t v1, v21, v22;
    void *v2, *v20;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v23;
    int64_t v4;
    struct s_140fd37b0_32 *v18;
    uint8_t local_d8[96];
    uint8_t local_70[40];

    v1 = a1->f0x8_64;
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14068e310(((struct class_1462e6510 *)(v2)), ((struct s_14068e500_1 *)(local_d8))) != 0) {
        v3 = *(uint32_u *)local_d8;
        if (v3 != 0) {
            sub_140fd3c00(a1, 1, v3, *(uint32_u *)&local_d8[32], *(uint32_u *)&local_d8[64]);
            v4 = 2;
        } else {
            v4 = 1;
        }
        v5 = *(uint32_u *)&local_d8[4];
        if (v5 != 0) {
            v6 = v4 + 1;
            sub_140fd3c00(a1, v4, v5, *(uint32_u *)&local_d8[36], *(uint32_u *)&local_d8[68]);
            v4 = v6;
        }
        v7 = *(uint32_u *)&local_d8[8];
        if (v7 != 0) {
            v8 = v4 + 1;
            sub_140fd3c00(a1, v4, v7, *(uint32_u *)&local_d8[40], *(uint32_u *)&local_d8[72]);
            v4 = v8;
        }
        v9 = *(uint32_u *)&local_d8[12];
        if (v9 != 0) {
            v10 = v4 + 1;
            sub_140fd3c00(a1, v4, v9, *(uint32_u *)&local_d8[44], *(uint32_u *)&local_d8[76]);
            v4 = v10;
        }
        v11 = *(uint32_u *)&local_d8[16];
        if (v11 != 0) {
            v12 = v4 + 1;
            sub_140fd3c00(a1, v4, v11, *(uint32_u *)&local_d8[48], *(uint32_u *)&local_d8[80]);
            v4 = v12;
        }
        v13 = *(uint32_u *)&local_d8[20];
        if (v13 != 0) {
            v14 = v4 + 1;
            sub_140fd3c00(a1, v4, v13, *(uint32_u *)&local_d8[52], *(uint32_u *)&local_d8[84]);
            v4 = v14;
        }
        v15 = *(uint32_u *)&local_d8[24];
        if (v15 != 0) {
            v16 = v4 + 1;
            sub_140fd3c00(a1, v4, v15, *(uint32_u *)&local_d8[56], *(uint32_u *)&local_d8[88]);
            v4 = v16;
        }
        v17 = *(uint32_u *)&local_d8[28];
        if (v17 != 0 && (uint32_t)v4 <= 7) {
            sub_140fd3c00(a1, v4, v17, *(uint32_u *)&local_d8[60], *(uint32_u *)&local_d8[92]);
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_46();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(((char *)(v2)) + 156), ((struct s_144e68240_1 *)(local_70))) == 0) break;
        v18 = (struct s_140fd37b0_32 *)sub_140fd3bb0(((void *)(*(uint64_u *)&local_70[32])));
        v19 = v18->f0x4_32;
        if (v19 == 0) continue;
        v20 = (void *)v18->f0x8_64;
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)(v20)) + v22);
            if (a1->f0x60_64 != 0 && a1->f0x8c_32 == v23) {
                a1->f0x68_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0xd0_64 != 0 && a1->f0xfc_32 == v23) {
                a1->f0xd8_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x140_64 != 0 && a1->f0x16c_32 == v23) {
                a1->f0x148_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x1b0_64 != 0 && a1->f0x1dc_32 == v23) {
                a1->f0x1b8_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x220_64 != 0 && a1->f0x24c_32 == v23) {
                a1->f0x228_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x290_64 != 0 && a1->f0x2bc_32 == v23) {
                a1->f0x298_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x300_64 != 0 && a1->f0x32c_32 == v23) {
                a1->f0x308_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            if (a1->f0x370_64 != 0 && a1->f0x39c_32 == v23) {
                a1->f0x378_32 = *(uint32_u *)sub_140fd3b60(((void *)(*(uint64_u *)&local_70[32])));
            }
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    return;
}

void *sub_140fd3b60(void *a1)
{
    return (void *)(sub_140fd3bd0(a1) + 32);
}

struct class_1463e2020 *class_1463e2020::ctor_46()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xe82ae790;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 82;
    return this;
}

void *sub_140fd3bb0(void *a1)
{
    return (void *)(sub_140fd3bd0(a1) + 16);
}

uint64_t sub_140fd3bd0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xe82ae790)   != 0 ? (uint64_t)a1 : 0;
}
