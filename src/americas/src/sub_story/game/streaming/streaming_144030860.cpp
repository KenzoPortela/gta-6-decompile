#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144030860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/audio/audio_14181b960.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c340.h"
#include "americas/src/sub_story/game/network/network_141a5e300.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/text/text_1422f8c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"

int8_t class_1465984d0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144030f70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_1465984d0__vf2(uint64_t a1, void *a2)
{
    sub_144030f70(a2);
    return a2;
}

uint64_t sub_1440308b0(struct s_1440308b0_0 *a1)
{
    sub_144030a40(((struct class_14658ead0 *)(a1)), a1->f0x100_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(a1)), 0x4bcd2941)));
}

uint64_t sub_1440308e0(struct s_144030640_0 *a1)
{
    return sub_1440308f0(a1);
}

uint64_t sub_1440308f0(struct s_144030640_0 *a1)
{
    uint32_t v1, v6;
    int32_t v2;
    uint64_t v3, v4, v8;
    struct s_1440308f0_32 *v5;
    struct s_1440308f0_33 *v7;
    uint8_t local_128[36];
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f8[212];

    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    local_104 = 0;
    sub_144030640(a1, ((struct s_141b1a620_37 *)(local_f8)), &local_104);
    v1 = local_104;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_f8[208];
        *(uint32_u *)&local_f8[208] = v2 + 1;
        *(uint32_u *)(local_128 + ((int64_t)v2 << 2) + 64) = v1;
        v3 = *(int32_u *)&local_f8[208];
        *(ptr_u *)local_f8 = &local_f8[16];
        *(uint64_u *)&local_f8[8] = v3;
        v4 = (uint64_t)&local_f8[16];
    } else {
        v4 = *(uint64_u *)local_f8;
    }
    v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
    v6 = *(uint32_u *)v4;
    sub_140004b40(v5);
    v7 = (struct s_1440308f0_33 *)sub_1458404d0(((struct s_141541500_0 *)(v5->f0x28_64)), v5->f0x30_16, v6);
    v8 = ((uint64_t)(sub_144d9dab0(v5)));
    if (v7 != NULL) {
        sub_1440309f0(((struct s_140005030_32 *)(local_100)), ((void *)(*(uint64_u *)local_f8)), *(uint64_u *)&local_f8[8]);
        sub_14230d1d0(((struct s_140bbb140_41 *)(v7->f0x8_64)), *(uint32_u *)local_100, *(uint32_u *)&local_100[4]);
        sub_140004b40(v5);
        v8 = ((uint64_t)(sub_144d9dab0(v5)));
    }
    return v8;
}

void sub_1440309f0(struct s_1440309f0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a3 < 2) {
        if (a3 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            v2 = 0;
            v1 = *(uint32_u *)a2;
        }
    } else {
        v3 = a3 << 2;
        v2 = sub_144dd1900(((char *)(a2)) + 4, v3 - 4, *(uint32_u *)(((char *)(a2)) + v3 - 4));
        v1 = *(uint32_u *)a2;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    return;
}

void sub_144030a40(struct s_144030640_0 *a1, uint32_t a2)
{
    struct s_144030a40_32 *v1;
    uint32_t v2, v9, v15, v17, v18, v28;
    struct s_144030a40_33 *v3;
    int32_t v4;
    int64_t v5, v6;
    uint64_t v7, v10, v11, v16, v19, v25, v26;
    struct s_144030a40_34 *v8, *v12, *v20, *v21;
    struct class_146625220 *v13;
    struct class_146625500 *v14;
    struct s_144030a40_35 *v22;
    void *v23;
    struct s_14127ac00_0 *v24;
    uint16_t v27;
    uint8_t local_1b8[76];
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[6];
    uint32_t local_154;
    uint8_t local_150[32];
    uint8_t local_130[24];
    uint8_t local_118[212];

    if (sub_144030e40(a1) != 0) {
        return;
    }
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    local_164 = 0;
    sub_144030640(a1, ((struct s_141b1a620_37 *)(local_118)), &local_164);
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
    v2 = *(uint32_u *)*(uint64_u *)local_118;
    sub_140004b40(v1);
    v3 = (struct s_144030a40_33 *)sub_1458404d0(((struct s_141541500_0 *)(v1->f0x28_64)), v1->f0x30_16, v2);
    sub_144d9dab0(v1);
    if (v3 == NULL) {
        return;
    }
    if (*(uint64_u *)&local_118[8] != 0) {
        v4 = *(uint32_u *)&local_118[208];
        if (v4 < 2) {
            v5 = (int64_t)v4 - 1;
        } else {
            v6 = 0;
            do {
                v7 = (uint64_t)local_1b8 + (v6 << 2);
                v6 = v6 + 1;
                *(uint32_u *)(v7 + 176) = *(uint32_u *)(v7 + 180);
                v5 = (int64_t)*(int32_u *)&local_118[208] - 1;
            } while (v6 < v5);
        }
        *(uint32_u *)&local_118[208] = v5;
        *(ptr_u *)local_118 = &local_118[16];
        *(uint64_u *)&local_118[8] = v5;
    }
    v8 = (struct s_144030a40_34 *)v3->f0x8_64;
    v9 = local_164;
    sub_14193d060(local_150);
    v10 = VCALL(&v8->f0x18_64, 2)(((char *)((void *)v8)) + 24, local_150);
    v11 = *(uint64_u *)&local_118[8];
    local_168 = 0;
    v12 = (uint8_t)v10 == 0 ? NULL : v8;
    if (v11 == 0) {
        v13 = (struct class_146625220 *)sub_144f97130(64);
        if (v13 != NULL) {
            *(v256_u *)&v13->f0x8_32 = v256(0, 0, 0, 0);
            v13->f0x8_32 = 1;
            v13->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v13)) + 16) = 0;
            v13->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
            v13->f0x30_64 = (uint64_t)&g_146625250;
            v13->f0x38_32 = v9;
            v14 = (struct class_146625500 *)sub_144f97130(32);
            if (v14 == NULL) {
                v13->f0x28_64 = 0;
                v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v15 != 1) {
                    v13 = NULL;
                } else {
                    ((struct class_146625220 *)(v13))->deleting_dtor(1);
                    v13 = NULL;
                }
            } else {
                *(v256_u *)v14 = v256(0, 0, 0, 0);
                ((struct class_146209118 *)((struct class_146209118 *)v14))->ctor_14();
                v14->f0x18_32 = 0;
                v13->f0x28_64 = (uint64_t)v14;
                v14->vt = ((struct class_146625500_vtbl *)((void *)&g_146625500));
                v14->f0x10_64 = (uint64_t)&g_1461af0a8;
            }
        }
        *(ptr_u *)local_150 = v13;
        sub_141cf4ad0(v12, &local_168, ((struct s_141cf4ad0_2 *)(v12->f0x4c8_64)), local_150);
        v16 = (uint64_t)&local_168;
        v17 = *(uint32_u *)v16;
    } else {
        sub_141541560(v12->f0x4a8_32, local_15c, ((void *)(*(uint64_u *)local_118)), v11);
        v18 = *(uint32_u *)local_15c;
        if (v18 == 0) {
            v17 = 0;
        } else {
            *(ptr_u *)local_130 = &local_154;
            *(ptr_u *)&local_130[8] = &local_16c;
            *(ptr_u *)local_150 = local_130;
            *(ptr_u *)&local_130[16] = v12;
            local_154 = v9;
            *(ptr_u *)&local_150[8] = (void *)sub_144030e50;
            local_16c = 0;
            *(ptr_u *)&local_150[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_150[24] = (void *)sub_140004380;
            sub_141a2c290(((struct class_1461aae90 *)(v12)), v18, ((struct s_140007b80_0 *)(local_150)));
            v19 = (uint64_t)&local_16c;
            v17 = *(uint32_u *)v19;
        }
    }
    v20 = (struct s_144030a40_34 *)v3->f0x8_64;
    sub_14193d060(local_150);
    v21 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v20->f0x18_64, 2))(((char *)((void *)v20)) + 24, local_150)   != 0 ? v20 : NULL;
    v22 = (struct s_144030a40_35 *)sub_141541500(((struct s_141541500_0 *)(v21->f0x4b8_64)), v21->f0x4c0_16, v17);
    if (v22 != NULL) {
        local_16c = a2;
        v23 = (void *)v22->f0x28_64;
        if (v23 != NULL) {
            v24 = (struct s_14127ac00_0 *)VCALL(v23, 1)(v23, __noarg, v17);
            v25 = VCALL(v23, 2)(v23);
            v26 = VCALL(v23, 3)(v23);
            VCALL(v23, 4)(v23, local_150);
            if (v24 != NULL && v25 != 0 && (uint8_t)v26 != 255) {
                v27 = *(uint16_u *)&local_150[4];
                v28 = *(uint32_u *)local_150;
                *(uint32_u *)local_130 = 9;
                *(uint16_u *)&local_130[4] = 1;
                *(uint32_u *)local_15c = v28;
                *(uint16_u *)&local_15c[4] = v27;
                if ((uint32_t)sub_140592930(v24, v25, (uint32_t)v26, ((struct s_140063cc0_0 *)(local_15c)), ((uint64_t)(&local_16c)), 4, 11, ((uint64_t)(local_130))) == 2) {
                    sub_141a5e300(((struct s_140014250_35 *)(v22)));
                }
            }
        }
    }
    local_160 = v17;
    sub_1422f3500(((struct s_141cf4ad0_0 *)(v3->f0x8_64)), &local_160);
    sub_140004b40(v1);
    sub_144d9dab0(v1);
    return;
}

uint64_t sub_144030e40(struct s_144030640_0 *a1)
{
    return ((uint64_t)(sub_144030550(a1)));
}

uint64_t sub_144030e50(struct s_144030e50_0 *a1, uint64_t a2)
{
    struct s_141cf4ad0_0 *v1;
    struct s_141cf4ad0_2 *v2;
    uint32_t v3, v6;
    struct class_146625220 *v4;
    struct class_146625500 *v5;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_141cf4ad0_0 *)a1->f0x10_64;
    v2 = (struct s_141cf4ad0_2 *)sub_141a2c340(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)a1->f0x0_64;
    v4 = (struct class_146625220 *)sub_144f97130(64);
    if (v4 != NULL) {
        *(v256_u *)&v4->f0x8_32 = v256(0, 0, 0, 0);
        v4->f0x8_32 = 1;
        v4->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v4)) + 16) = 0;
        v4->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
        v4->f0x30_64 = (uint64_t)&g_146625250;
        v4->f0x38_32 = v3;
        v5 = (struct class_146625500 *)sub_144f97130(32);
        if (v5 == NULL) {
            v4->f0x28_64 = 0;
            v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v6 != 1) {
                v4 = NULL;
            } else {
                ((struct class_146625220 *)(v4))->deleting_dtor(1);
                v4 = NULL;
            }
        } else {
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            ((struct class_146209118 *)((struct class_146209118 *)v5))->ctor_14();
            v5->f0x18_32 = 0;
            v4->f0x28_64 = (uint64_t)v5;
            v5->vt = ((struct class_146625500_vtbl *)((void *)&g_146625500));
            v5->f0x10_64 = (uint64_t)&g_1461af0a8;
        }
    }
    local_38 = (uint64_t)v4;
    sub_141cf4ad0(v1, &local_3c, v2, &local_38);
    v2 = (struct s_141cf4ad0_2 *)a1->f0x8_64;
    *(uint32_u *)v2 = local_3c;
    return (uint64_t)v2;
}

void sub_144030f70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70cf0;
    return;
}

struct class_14659e650 *class_146598400__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70c98));
}

struct class_146598400 *sub_144030f90(void)
{
    struct class_146598400 *v1;

    v1 = (struct class_146598400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        ((struct class_146598400 *)(v1))->ctor();
    }
    return v1;
}

void sub_144030fc0(uint64_t a1, struct class_146598400 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146598400 *)(a2))->ctor(); return;
}

struct class_146598400 *class_146598400::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146598400_vtbl *)((void *)&g_146598400));
    return this;
}

int8_t class_146598400__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1440310a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_146598400__vf2(uint64_t a1, void *a2)
{
    sub_1440310a0(a2);
    return a2;
}

uint64_t sub_144031080(struct s_140864100_0 *a1)
{
    sub_1440308f0(((struct class_14658ead0 *)(a1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(a1, 0x4bcd2941)));
}

void sub_1440310a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70ca8;
    return;
}

struct class_14659e650 *class_146598330__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70c78));
}

struct class_146598330 *sub_1440310c0(void)
{
    struct class_146598330 *v1;

    v1 = (struct class_146598330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_146598330 *)(v1))->ctor();
    }
    return v1;
}

void sub_1440310f0(uint64_t a1, struct class_146598330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146598330 *)(a2))->ctor(); return;
}

struct class_146598330 *class_146598330::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    this->f0x100_32 = 0;
    this->vt = ((struct class_146598330_vtbl *)((void *)&g_146598330));
    return this;
}

int8_t class_146598330__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1440311c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_146598330__vf2(uint64_t a1, void *a2)
{
    sub_1440311c0(a2);
    return a2;
}

void sub_1440311c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70c88;
    return;
}
