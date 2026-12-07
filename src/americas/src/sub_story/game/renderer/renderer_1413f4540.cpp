#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"

struct class_146397350 *class_146397350::ctor(struct s_1413f4540_1 *a2, uint32_t a3)
{
    struct s_1413f4540_33 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint32_t local_2c;

    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146397350_vtbl *)((void *)&g_146397350));
    this->f0x40_32 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 16);
    VCALL(a2, 1)(a2, &local_2c);
    this->f0x44_32 = local_2c;
    *(uint128_u *)(((char *)((void *)this)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 220);
    v1 = (struct s_1413f4540_33 *)sub_14001cef0(a2);
    this->f0x58_32 = v1->f0xc_32;
    this->f0x5c_32 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 12);
    this->f0x80_32 = 0;
    this->f0x84_32 = (uint32_t)sub_1413f4b40(a2);
    *(uint128_u *)(((char *)((void *)this)) + 136) = *(uint128_u *)(((char *)((void *)a2)) + 292);
    this->f0x98_32 = a3;
    this->f0xa0_64 = *(uint64_u *)(*(uint64_u *)&g_149df78e0 + 0x3190);
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_64 = 0;
    v2 = (void *)VCALL(a2, 13)(a2);
    this->f0xc0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2);
    this->f0x14c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    this->f0x1dc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 404) = v256(0, 0, 0, 0);
    this->f0x26c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 548) = v256(0, 0, 0, 0);
    this->f0x2fc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 692) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    this->f0x38c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 836) = v256(0, 0, 0, 0);
    this->f0x41c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 980) = v256(0, 0, 0, 0);
    this->f0x4ac_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1064) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1124) = v256(0, 0, 0, 0);
    this->f0x53c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1268) = v256(0, 0, 0, 0);
    this->f0x5cc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1412) = v256(0, 0, 0, 0);
    this->f0x65c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1556) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1496) = v256(0, 0, 0, 0);
    this->f0x6ec_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1700) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1640) = v256(0, 0, 0, 0);
    this->f0x77c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1844) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1784) = v256(0, 0, 0, 0);
    this->f0x80c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1988) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1928) = v256(0, 0, 0, 0);
    this->f0x89c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2072) = v256(0, 0, 0, 0);
    this->f0x92c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2276) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2216) = v256(0, 0, 0, 0);
    this->f0x9bc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2420) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2360) = v256(0, 0, 0, 0);
    this->f0xa4c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2564) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2504) = v256(0, 0, 0, 0);
    this->f0xadc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2708) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2648) = v256(0, 0, 0, 0);
    this->f0xb6c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2852) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2792) = v256(0, 0, 0, 0);
    this->f0xbfc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2996) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2936) = v256(0, 0, 0, 0);
    this->f0xc08_32 = 0;
    this->f0xc0c_32 = (uint32_t)sub_1413f49b0(((struct class_146393b60 *)(v1->f0x48_64)));
    this->f0xc10_64 = a2->f0x114_64;
    *(uint128_u *)(((char *)((void *)this)) + 3096) = *(uint128_u *)(((char *)((void *)a2)) + 308);
    this->f0xc28_32 = a2->f0x8_32;
    v3 = sub_1413f4960(a2);
    v4 = this->f0x80_32;
    if (((v4 < 8) & ((uint32_t)v3 != 0)) == 1) {
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 2) + 96) = v3;
        this->f0x80_32 = this->f0x80_32 + 1;
    }
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 268);
    v6 = a2->f0x108_32;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v6, (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    this->f0x20_64 = a2->f0x144_64;
    if (this->f0xc0_32 == 0) {
        this->f0xc0_32 = a2->f0x11c_32;
    }
    return this;
}

int32_t sub_1413f4960(void *a1)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x33535186)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc35da6e)   == 0) {
            return 0;
        }
    }
    v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 24);
    return v1;
}

int32_t sub_1413f49b0(struct s_1413f49b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_140604ec0_0 *v3;

    if ((uint8_t)sub_144fd5ee0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_1413f4a10((uint32_t)v2) == 0) {
            v1 = 0;
        } else {
            v3 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
            v4 = VCALL(a1, 1)(a1);
            v5 = ((uint64_t)(sub_1413f4ac0(((struct class_146395130 *)(v3)), (uint32_t)v4)));
            if (v5 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)v5;
            }
        }
    }
    return v1;
}

int8_t sub_1413f4a10(uint32_t a1)
{
    struct s_1413f4a10_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v5, v8, v9;
    bool v10;

    if ((uint8_t)sub_144fd5f50(a1) != 0) {
        v1 = (struct s_1413f4a10_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)));
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = (uint64_t)v2 << 4;
                v5 = 0;
                do {
                    v1 = (struct s_1413f4a10_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) + v5 + 4) == a1), 1)) {
                        return (uint64_t)v1;
                    }
                    v5 = v5 + 16;
                } while (v4 != v5);
            }
        }
    }
    if ((uint8_t)sub_1413f4ab0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1413f4a10_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)));
    if (v1 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(((char *)((void *)v1)) + 44);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(((char *)((void *)v1)) + 48);
    v8 = ((uint64_t)v6 << 3) - 8;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v7)) + v9 + 4) == a1;
        v1 = (struct s_1413f4a10_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v10);
        if (__builtin_expect(!!(v10), 1)) {
            return (uint64_t)v1;
        }
        if (v8 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1413f4ab0(uint32_t a1)
{
    return a1 + 0x3ffffffa < 3;
}

void *sub_1413f4ac0(struct class_146395130 *a1, uint32_t a2)
{
    struct s_1413f4ac0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_144fd5f10(a2) == 0), 0)) {
        return NULL;
    }
    if ((uint8_t)sub_1413f4a10(a2) == 0) {
        return NULL;
    }
    v1 = (struct s_1413f4ac0_32 *)sub_140604ec0(((struct s_140604ec0_0 *)(a1)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = sub_1413f4ab0(a2);
    v5 = (uint64_t)v2 << 4;
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        do {
            if (*(uint32_u *)(((char *)(v3)) + 12) == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
        return NULL;
    }
    do {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) + 4) == a2), 1)) {
            return v3;
        }
        v3 = ((char *)(v3)) + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    return NULL;
}

uint64_t sub_1413f4b40(void *a1)
{
    uint64_t v1, v2, v6, v7;
    struct s_1413f4b40_32 *v3;
    uint32_t v4;
    void *v5;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x76529583)   != 0), 0)) {
        v1 = 52;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc2ed5a52)   != 0), 0)) {
            v1 = 28;
            v2 = *(uint32_u *)(VCALL(a1, 13)(a1)   + v1);
            return v2;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc35da6e)   == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x61e068df)   != 0), 0)) {
                v1 = 28;
                v2 = *(uint32_u *)(VCALL(a1, 13)(a1)   + v1);
                return v2;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xa9cc1a47)   == 0) {
                return 0;
            }
            v3 = (struct s_1413f4b40_32 *)VCALL(a1, 13)(a1);
            v4 = v3->f0x1c_32;
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)v3->f0x20_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            for (;;) {
                v2 = sub_1413f4b40(((void *)(*(uint64_u *)(((char *)(v5)) + v7))));
                if ((uint32_t)v2 != 0) break;
                v7 = v7 + 8;
                if (v6 == v7) {
                    return 0;
                }
            }
            return v2;
        }
        v1 = 32;
    }
    v2 = *(uint32_u *)(VCALL(a1, 13)(a1)   + v1);
    return v2;
}
