#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1458928d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d9c0.h"

void class_1463b8128::sub_145b64e10(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_1463b8138 *v1;
    uint16_t v2;
    struct s_145b64e10_32 *v3, *v6;
    uint64_t v4, v5, v8, v9, v10, v11;
    int64_t v7, v13;
    struct s_1458928d0_1 *v12;
    struct class_146600350 *v14;
    uint8_t local_148[72];
    uint8_t local_100[112];
    uint8_t local_90[74];

    v1 = ((struct class_1463b8138 *)(*(ptr_u *)&g_1498f7fb8));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145b64e10_32 *)v1->f0x10_64;
    v4 = a5;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 2856;
        if (*(uint32_u *)(((char *)((void *)v6)) + v8) < a2) {
            v5 = ~v5 + v7;
            v6 = ((struct s_145b64e10_32 *)(((char *)((void *)v6)) + 2856 + v8));
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 2856 || v6->f0x0_32 != a2) {
        return;
    }
    ((struct class_1463b8128 *)((struct class_1463b8128 *)local_148))->ctor_2(((struct s_145b65370_1 *)(((char *)((void *)v6)) + 8)), (uint64_t)(2856));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)&local_148[8];
    this->f0x18_64 = *(uint64_u *)&local_148[24];
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)&local_148[32];
    this->f0x30_32 = *(uint32_u *)&local_148[48];
    sub_145b650f0(((struct s_140058f30_0 *)(((char *)((void *)this)) + 56)), ((struct s_140058f30_0 *)(&local_148[56])));
    sub_145b650f0(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72)), ((struct s_140058f30_0 *)(local_100)));
    this->f0x58_64 = *(uint64_u *)&local_100[16];
    this->f0x60_32 = *(uint32_u *)&local_100[24];
    this->f0x68_64 = *(uint64_u *)&local_100[32];
    this->f0x80_32 = *(uint32_u *)&local_100[56];
    *(uint128_u *)(((char *)((void *)this)) + 112) = *(uint128_u *)&local_100[40];
    this->f0x84_32 = *(uint32_u *)&local_100[60];
    this->f0x88_32 = *(uint32_u *)&local_100[64];
    this->f0x8c_64 = *(uint64_u *)&local_100[68];
    *(v256_u *)(((char *)((void *)this)) + 148) = *(v256_u *)&local_100[76];
    sub_145b65140(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)), ((struct s_140003fc0_0 *)(local_90)));
    *(ptr_u *)local_148 = (void *)&g_1463b8128;
    *(uint32_u *)&local_90[4] = 0;
    v9 = *(uint64_u *)&local_90[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_100[4] = 0;
    v10 = *(uint64_u *)&local_100[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)local_100 = 0;
    *(uint64_u *)&local_100[8] = 0;
    *(uint32_u *)&local_148[60] = 0;
    v11 = *(uint64_u *)&local_148[64];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)local_100 = 0;
    *(v256_u *)&local_100[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[40] = 0;
    *(v256_u *)&local_90[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[80] = v256(0, 0, 0, 0);
    *(v256_u *)local_90 = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[42] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, ((void *)(a3)));
    sub_144ed0120(local_148, 1, ((void *)(a4)));
    sub_144ed0120(local_148, 2, ((void *)(v4)));
    if ((int32_t)v6->f0xb20_32 < 1) {
        return;
    }
    v12 = ((struct s_1458928d0_1 *)(((char *)((void *)v6)) + 216));
    v13 = 0;
    do {
        v14 = ((struct class_146600350 *)(*(ptr_u *)(((char *)((void *)v12)) - 8)));
        if (v14 != NULL) {
            if ((uint8_t)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b14;
        }
        sub_1458928d0(this, v12);
    continue_b14:
        v13 = v13 + 1;
        v12 = ((struct s_1458928d0_1 *)(((char *)((void *)v12)) + 264));
    } while (v13 < (int32_t)v6->f0xb20_32);
    return;
}

struct s_145b650f0_0 *sub_145b650f0(struct s_145b650f0_0 *a1, struct s_145b65190_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145b65190(a1, a2);
    }
    return a1;
}

struct s_145b65140_0 *sub_145b65140(struct s_145b65140_0 *a1, struct s_145b65240_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145b65240(a1, a2);
    }
    return a1;
}

void sub_145b65190(struct s_145b65190_0 *a1, struct s_145b65190_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_145a4d9c0(a1, (uint32_t)(v1 >> 32));
        v2 = a2->f0x4_32;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v2 << 2) + (v2 << 3));
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_145b65240(struct s_145b65240_0 *a1, struct s_145b65240_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v9, *v10;
    uint64_t v5, v6, v7, v8, v12;
    uint128_t v11;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1423d1ed0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v3 << 5;
            v6 = a2->f0x8_64 + 4;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = 0;
            do {
                v9 = ((char *)(v4)) + v8;
                if (v9 == NULL) goto continue_b13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v7 == 0) {
                    *(uint32_u *)v9 = 0;
                }
                v10 = (void *)(v6 + v8);
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v10)) - 4);
                v11 = *(uint128_u *)(((char *)(v10)) + 9);
                *(uint128_u *)(((char *)(v9)) + 4) = *(uint128_u *)v10;
                *(uint128_u *)(((char *)(v9)) + 13) = v11;
            continue_b13:
                v8 = v8 + 32;
            } while (v5 != v8);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct class_1463b8128 *class_1463b8128::ctor_2(struct s_145b65370_1 *a2, uint64_t x1)
{
    uint64_t v1, v2, v6, v10, v11;
    void *v3, *v5, *v7, *v9;
    uint32_t v4, v8;

    this->vt = ((struct class_1463b8128_vtbl *)((void *)&g_1463b8128));
    this->f0x8_32 = a2->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xc_32 = 0;
    }
    this->f0xc_32 = a2->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x18_32 = a2->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    this->f0x1c_32 = a2->f0x1c_32;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x30_32 = 0;
    }
    this->f0x30_32 = a2->f0x30_32;
    v3 = ((char *)((void *)this)) + 56;
    *(uint128_u *)v3 = 0;
    v4 = a2->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x40_64;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        sub_145a4d9c0(((struct s_140058f30_0 *)(v3)), v4);
        memcpy(((void *)(this->f0x40_64)), v5, v6);
        this->f0x3c_32 = v4;
    }
    v7 = ((char *)((void *)this)) + 72;
    *(uint128_u *)v7 = 0;
    v8 = a2->f0x4c_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x50_64;
        v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
        sub_145a4d9c0(((struct s_140058f30_0 *)(v7)), v8);
        memcpy(((void *)(this->f0x50_64)), v9, v10);
        this->f0x4c_32 = v8;
    }
    this->f0x60_32 = a2->f0x60_32;
    this->f0x58_64 = a2->f0x58_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)v1;
    if (v11 == 0) {
        this->f0x68_32 = 0;
    }
    this->f0x68_32 = a2->f0x68_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        this->f0x6c_32 = 0;
    }
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x80_32 = a2->f0x80_32;
    *(uint128_u *)(((char *)((void *)this)) + 112) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        this->f0x84_32 = 0;
    }
    this->f0x84_32 = a2->f0x84_32;
    this->f0x88_32 = a2->f0x88_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        this->f0x8c_32 = 0;
    }
    this->f0x8c_32 = a2->f0x8c_32;
    this->f0x90_32 = a2->f0x90_32;
    *(v256_u *)(((char *)((void *)this)) + 148) = *(v256_u *)(((char *)((void *)a2)) + 148);
    sub_145b65710(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 184)));
    return this;
}

struct s_145b65710_0 *sub_145b65710(struct s_145b65710_0 *a1, struct s_145b65710_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v8, *v9;
    uint64_t v5, v6, v7;
    uint128_t v10;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_1423d1ed0(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = ((char *)(v2)) + 4;
    v5 = (uint64_t)v1 << 5;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = 0;
    do {
        v8 = ((char *)(v3)) + v7;
        if (v8 == NULL) goto continue_b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint32_u *)v8 = 0;
        }
        v9 = ((char *)(v4)) + v7;
        *(uint32_u *)v8 = *(uint32_u *)(((char *)(v9)) - 4);
        v10 = *(uint128_u *)(((char *)(v9)) + 9);
        *(uint128_u *)(((char *)(v8)) + 4) = *(uint128_u *)v9;
        *(uint128_u *)(((char *)(v8)) + 13) = v10;
    continue_b9:
        v7 = v7 + 32;
    } while (v5 != v7);
    a1->f0x4_32 = v1;
    return a1;
}
