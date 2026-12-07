#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aedbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/scene/scene_142c15dc0.h"
#include "americas/src/sub_story/game/physics/physics_143d472f0.h"
#include "americas/src/sub_story/game/physics/physics_143d476c0.h"
#include "americas/src/sub_story/game/physics/physics_143d47710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_141aedbc0(void *a1, uint64_t a2, uint32_t a3, struct class_146545070 *a4)
{
    struct s_141aedbc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141aedbc0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 33) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 528) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadc8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146545070 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545070 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 33) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141aedcf0(struct s_141aedcf0_0 *a1, uint64_t a2, struct s_141aedcf0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146545070 *)((struct class_146545070 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141aedd40(struct s_141aedd40_0 *a1, uint64_t a2)
{
    struct s_141aedd40_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141aedd40_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 210) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1672)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545070 *class_146545070::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545070_vtbl *)((void *)&g_146545070));
    this->f0x10_64 = 0x3f800000;
    this->f0x18_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x3f_32 = 0;
    this->f0x68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = 6;
    this->f0x88_64 = 0x100000001;
    this->f0x90_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 164) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 172) = 0x3ffffffff;
    this->f0xb4_64 = 0x3f8000003f800000;
    this->f0xbc_64 = 0xffffffff3f800000;
    this->f0xc4_32 = 0;
    this->f0x100_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0x104_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 286) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x140_64 = 0;
    this->f0x145_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_16 = 1;
    return this;
}

void class_146545070::vf1()
{
    struct s_141aede90_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v4, *v13;
    uint128_t v10, v14;

    v1 = (struct s_141aede90_32 *)sub_144fe37f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v4 = (void *)v1->f0x38_64;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v4)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v6) {
                        v3 = v17 | (v12 << 4);
                        v18 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 184);
                        if (v18 == 0) {
                            return;
                        }
                        this->sub_141aedfc0((uint32_t)(v18 != 1) + 1); return;
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
    v18 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 184);
    if (v18 == 0) {
        return;
    }
    this->sub_141aedfc0((uint32_t)(v18 != 1) + 1); return;
}

void class_146545070::sub_141aedfc0(uint32_t a2)
{
    void *v1;
    uint32_t v2, v4;
    int32_t v3, v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_141aee210(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)), a2);
    sub_141aee210(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), a2 << 1);
    if ((int32_t)this->f0x4c_32 >= 1) {
        v2 = 0;
        do {
            this->sub_141aee050(v1, *(uint64_u *)&g_149fefda0, v2, 0);
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < (int32_t)this->f0x4c_32);
    }
    if ((int32_t)this->f0x5c_32 >= 1) {
        v4 = 0;
        do {
            this->sub_141aee050(v1, *(uint64_u *)&g_149fefda8, v4, 1);
            v5 = v4 + 1;
            v4 = v5;
        } while ((int32_t)v4 < (int32_t)this->f0x5c_32);
    }
    return;
}

void class_146545070::sub_141aee050(void *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v9;
    struct s_141aee050_32 *v3;
    v256_t v5;
    uint128_t v6, v7;
    uint64_t v8;
    uint32_t local_180;
    uint8_t local_17c[9];
    uint8_t local_170[17];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[146];

    v1 = a5;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(ptr_u *)local_170 = this;
    *(uint32_u *)&local_170[8] = v2;
    *(uint32_u *)&local_170[12] = a4;
    local_180 = v2;
    *(uint32_u *)local_17c = v2;
    *(uint32_u *)&local_17c[4] = a4;
    *(uint8_t *)&local_170[16] = v1;
    *(uint8_t *)&local_17c[8] = v1;
    sub_14068de80(((struct s_14068de80_0 *)(local_d8)), 0x3fffff, 4);
    v5 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)local_d8 = v5;
    v6 = *(uint128_t *)(((char *)(a2)) + 112);
    *(ptr_u *)local_f8 = local_17c;
    *(ptr_u *)&local_f8[8] = (void *)sub_143d472f0;
    *(ptr_u *)local_118 = &local_180;
    *(ptr_u *)local_138 = local_170;
    *(ptr_u *)&local_f8[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_118[8] = (void *)sub_143d476c0;
    *(ptr_u *)&local_118[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    *(ptr_u *)&local_138[8] = (void *)sub_143d47710;
    *(ptr_u *)&local_138[16] = (void *)sub_142c15dc0;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint32_u *)&local_d8[96] = 4;
    *(uint8_t *)&local_d8[64] = 2;
    *(uint64_u *)&local_d8[80] = a3;
    *(uint8_t *)&local_d8[145] = *(uint8_t *)&local_d8[145] | 1;
    v8 = sub_141276fa0(((struct s_141277140_1 *)(local_d8)), local_138, local_158, local_118, ((uint64_t)(local_f8)));
    v9 = this->f0x6c_32;
    this->f0x6c_32 = v9 + 1;
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 2) + 112) = v8;
    return;
}

void sub_141aee210(struct s_141aee210_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6, v7, v8, v11, v12, v13, v15;
    void *v9, *v10;
    struct s_141aee210_32 *v14;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
        v3 = a2;
        v4 = a1->f0x8_64;
    } else {
        v3 = a2;
        v4 = sub_144d9c140(16, (v3 << 5) + (v3 << 8));
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 8);
            v7 = a1->f0x8_64 + 4;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    v10 = (void *)(v7 + v8);
                    *(uint32_u *)v9 = *(uint32_u *)(((char *)(v10)) - 4);
                    memcpy(((char *)(v9)) + 4, v10, 277);
                }
                v8 = v8 + 288;
            } while (v6 != v8);
        }
        v11 = a1->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v12 = v2;
    v13 = (v12 << 5) + (v12 << 8);
    v14 = (struct s_141aee210_32 *)(v4 + v13);
    v15 = (v3 << 5) + (v3 << 8) - v13;
    do {
        if (v14 != NULL) {
            v14->f0x0_32 = 0x1ffff;
            v14->f0x4_16 = 0;
            *(uint128_u *)(((char *)((void *)v14)) + 8) = 0;
            v14->f0x18_32 = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 32) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v14)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 48) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v14)) + 56) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 64) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 72) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v14)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 96) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v14)) + 104) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 112) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v14)) + 120) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 128) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 136) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v14)) + 144) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 160) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v14)) + 168) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 176) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v14)) + 184) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 192) = 0;
            *(uint64_u *)(((char *)((void *)v14)) + 200) = 0x3f800000;
            *(v256_u *)(((char *)((void *)v14)) + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v14)) + 240) = v256(0, 0, 0, 0);
            v14->f0x110_64 = 0xffffffff;
            v14->f0x118_8 = 0;
        }
        v14 = ((struct s_141aee210_32 *)(((char *)((void *)v14)) + 288));
        v15 = v15 - 288;
    } while (v15 != 0);
    a1->f0x4_32 = a2;
    return;
}
