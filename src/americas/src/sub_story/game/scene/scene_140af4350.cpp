#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140af4350(uint64_t a1, struct s_140af4350_1 *a2, uint64_t a3)
{
    if (a2->f0x10_32 != 0) {
        if (__builtin_expect(!!((a2->f0xfb_8 & 8) != 0), 0)) {
            sub_140af4620(a2);
        }
        sub_1454352a0(a2);
        a3 = __clobbered_r8;
    }
    sub_1451f3770(a2, 0, (a3 & 0xffffffffffffff00) | 1);
    return VCALL(a2, 0)(a2, 1);
}

struct class_14651c380 *class_14651c380::deleting_dtor(uint32_t a2)
{
    struct s_140af43a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_140af4480_0 *sub_140af4480(struct s_140af4480_0 *a1, struct s_140af4480_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_141e07720(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 3);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_140af4560(uint64_t a1, uint32_t a2)
{
    struct s_140af4560_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149e576c8));
    v2 = a2 & 0xffffff;
    sub_140af4590(((void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0))); return;
}

void sub_140af4590(void *a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v5, v8, v10;
    bool v4;
    struct s_140af4590_32 *v7;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4ee0;
    v2 = *(uint32_u *)&g_1476d4ee4;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_1476d4ee4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(ptr_u *)(*(uint64_u *)&g_1476d4ee8 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
            break;
        }
        v2 = v5;
    }
    v6 = *(uint32_u *)&g_1476d4ec4;
    if (v6 != 0) {
        v7 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_1476d4ec8));
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            if (v7->f0x0_64 == (uint64_t)a1) {
                v7->f0x10_8 = 1;
                return;
            }
            v7 = ((struct s_14000d780_32 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    v9 = *(uint32_u *)&g_14856269c;
    if (v9 != 0) {
        v7 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_1485626a0));
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        do {
            if (v7->f0x0_64 == (uint64_t)a1) {
                v7->f0x10_8 = 1;
                return;
            }
            v7 = ((struct s_14000d780_32 *)(((char *)((void *)v7)) + 24));
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    return;
}

void sub_140af4620(struct s_140af4620_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v3, v7, v10;
    bool v2, v4;
    uint32_t v5, v12, v14;
    struct s_140af4620_36 *v6;
    void *v8, *v9, *v13, *v20, *v30;
    uint64_t v11, v15, v18, v21, v22;
    v256_t v16, v17, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[9];
    uint8_t local_a8[9];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_a8 = 0;
    *(uint8_t *)&local_a8[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_a8 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    *(uint64_u *)local_b8 = 0;
    *(uint8_t *)&local_b8[8] = v3 == 0;
    v4 = v3 != 0;
    if (!v4) {
        *(ptr_u *)local_b8 = (void *)&g_14a95de00;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v5 = a1->f0x10_32;
    v6 = ((struct s_140af4620_36 *)(*(ptr_u *)&g_149095b00));
    v7 = *(uint16_u *)(v6->f0x8_64 + ((uint64_t)(uint16_t)v5 << 1));
    if (__builtin_expect(!!(v7 < (uint16_t)v6->f0x14_32), 1)) {
        v8 = (void *)v6->f0x18_64;
        v9 = ((char *)(v8)) + ((uint64_t)v7 << 2);
        if (__builtin_expect(!!(*(uint32_u *)v9 == v5), 1)) {
            v10 = v6->f0x14_32 - 1;
            v11 = (uint64_t)v10 << 2;
            v12 = *(uint32_u *)(((char *)(v8)) + v11);
            *(uint32_u *)v9 = v12;
            if (v6->f0x14_32 < v10) {
                if (__builtin_expect(!!(v6->f0x10_32 >= v10), 1)) {
                    v13 = (void *)v6->f0x18_64;
                } else {
                    v13 = (void *)v6->f0x18_64;
                    if (v6->f0x14_32 != 0) {
                        memcpy(0, v13, (uint64_t)v6->f0x14_32 << 2);
                        xmm4 = __clobbered_xmm4;
                        ymm4h = __clobbered_ymm4h;
                    }
                    if (v13 == NULL) {
                        v6->f0x18_64 = 0;
                    }
                    v6->f0x10_32 = v10;
                }
                v14 = v6->f0x14_32;
                if (v14 != v10) {
                    v15 = (uint64_t)v14 << 2;
                    v16 = concat256_128(ymm4h, xmm4);
                    v17 = v_eq32x8(v16, v16);
                    v18 = v11 - v15 - 4;
                    local_c8 = ((v18 >> 2) + 8) & 0xfffffffffffffff8;
                    v19 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v20 = ((char *)(v13)) + v15;
                    v21 = 0;
                    do {
                        local_c0 = (uint64_t)v20 + 16;
                        v22 = v21 + 8;
                        v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                        v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)local_c0, (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v17);
                        v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                        v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v17);
                        v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v20,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
                        v20 = ((char *)(v20)) + 32;
                        v21 = v22;
                    } while (local_c8 != v21);
                }
            }
            v6->f0x14_32 = v10;
            *(uint16_u *)(v6->f0x8_64 + ((uint64_t)(uint16_t)v12 << 1)) = v7;
            v30 = (void *)v6->f0x30_64;
            *(v256_u *)(((char *)(v30)) + ((uint32_t)v7 << 5)) = *(v256_u *)(((char *)(v30)) + ((uint32_t)v10 << 5));
        }
    }
    if (!v4) {
        sub_14098cf70(local_b8);
    }
    if (!v2) {
        sub_14098cf70(local_a8);
    }
    return;
}
