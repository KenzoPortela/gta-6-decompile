#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458ddbe0.h"

void sub_141b254c0(struct s_141b254c0_0 *a1, void *a2, struct s_141b254c0_2 *a3, struct s_141b254c0_3 *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v7, v12, v15, v16, v19, v22, v23;
    struct s_140069300_1 *v4;
    uint64_t v8, v9, v11, v13, v17, v18, v20, v24, v28, v29;
    void *v10, *v14, *v21;
    struct s_140069300_0 *v25;
    struct s_141b254c0_32 *v26;
    float v27;
    uint8_t local_138[88];
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[56];

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x14_32;
    if ((uint16_t)sub_1404a56a0(v2) == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint64_u *)local_138 = v1;
        *(uint64_u *)&local_138[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v3 = v2;
            v4 = NULL;
        } else {
            v4 = (struct s_140069300_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_138)));
            v3 = a3->f0x14_32;
        }
    } else {
        v3 = v2;
        v4 = NULL;
    }
    local_c8 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x18_32, 0, 1, 2, 4);
    sub_141b259e0(((struct s_1400f8e20_33 *)(local_138)), 0, v3, &local_c8);
    v5 = *(uint32_u *)&local_138[16];
    v6 = *(uint32_u *)&local_138[24];
    *(uint32_u *)&local_138[16] = ((-(uint32_t)a3->f0x27_8 ^ v5) & 0x100) ^ ((-(uint32_t)a3->f0x26_8 ^ v5) & 0x20000) ^ (((-(uint32_t)a3->f0x25_8 ^ v5) & 0x2000000) ^ (uint32_t)((v5 & 0xf6ffffff) + (uint64_t)(-(uint32_t)a3->f0x24_8 & 0x8000000) + 0x1000000));
    *(uint32_u *)&local_138[24] = ((-(uint32_t)a3->f0x29_8 ^ v6) & 0x1000) ^ (uint32_t)((v6 & 0xffffbdff) + (uint64_t)(-(uint32_t)a3->f0x28_8 & 0x200) + 0x4000);
    *(uint32_u *)&local_138[28] = (*(uint32_u *)&local_138[28] & 0xffffffdf) | (-a3->f0x2a_8 & 0x20);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v7 = a4->f0xc_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            *(uint64_u *)&local_138[80] = a4->f0x10_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(*(uint64_u *)&local_138[80] + v9);
                v11 = VCALL(v10, 6)(v10, 1);
                v12 = *(uint32_u *)&local_138[68];
                if (v12 != *(uint32_u *)&local_138[64]) {
                    v13 = v12;
                    v14 = *(ptr_u *)&local_138[72];
                } else {
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                    v16 = *(uint32_u *)&local_138[68];
                    if (v16 != 0) {
                        memcpy(v14, ((void *)(*(uint64_u *)&local_138[72])), (uint64_t)v16 << 3);
                    }
                    v17 = *(uint64_u *)&local_138[72];
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(ptr_u *)&local_138[72] = v14;
                    *(uint32_u *)&local_138[64] = v15;
                    v13 = *(uint32_u *)&local_138[68];
                }
                v9 = v9 + 8;
                *(uint32_u *)&local_138[68] = v13 + 1;
                *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
            } while (v8 != v9);
        }
    }
    local_d8 = *(uint128_t *)a3;
    v18 = sub_141b25920(&local_d8);
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = *(uint32_u *)&local_138[68];
        if (v19 != *(uint32_u *)&local_138[64]) {
            v20 = v19;
            v21 = *(ptr_u *)&local_138[72];
        } else {
            v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
            v23 = *(uint32_u *)&local_138[68];
            if (v23 != 0) {
                memcpy(v21, ((void *)(*(uint64_u *)&local_138[72])), (uint64_t)v23 << 3);
            }
            v24 = *(uint64_u *)&local_138[72];
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(ptr_u *)&local_138[72] = v21;
            *(uint32_u *)&local_138[64] = v22;
            v20 = *(uint32_u *)&local_138[68];
        }
        *(uint32_u *)&local_138[68] = v20 + 1;
        *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = v18;
    }
    v25 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
    local_dc = 0;
    v26 = (struct s_141b254c0_32 *)sub_141b25a60(v25, ((struct s_140036d30_16 *)(local_138)), v4, (__clobbered_r9 & 0xffffffffffffff00) | 5, ((uint64_t)(&local_dc)));
    if (v26 != NULL) {
        v27 = a3->f0x20_f32;
        if (v27 > 0.0f) {
            sub_1433e6310(((struct s_14001cf20_0 *)(v26)), v27);
        }
        sub_141b258c0(v26->f0x10_64, ((struct s_140070be0_0 *)(local_a0)));
        ((struct class_146309990 *)((struct class_146309990 *)local_90))->ctor(local_a0);
        sub_141b258e0(sub_140a54d90(), ((struct s_140007b80_0 *)(local_b0)), ((struct class_146309480 *)(local_90)));
        v28 = *(uint64_u *)local_b0;
        v29 = *(uint64_u *)&local_b0[8];
        a1->f0x0_32 = v28;
        a1->f0x4_32 = (uint32_t)(v28 >> 32);
        a1->f0x8_32 = v29;
        a1->f0xc_32 = (uint32_t)(v29 >> 32);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_138)));
        return;
    }
    sub_1416a9910(((struct s_1416a9910_0 *)(local_138)));
    *(uint128_u *)a1 = 0;
    return;
}

void sub_141b258c0(uint64_t a1, struct s_141b258c0_1 *a2)
{
    a2->f0x0_32 = a1;
    a2->f0x4_32 = (uint32_t)(a1 >> 32);
    a2->f0x8_64 = 0;
    return;
}

void sub_141b258e0(void *a1, struct s_14512af20_0 *a2, struct class_146309480 *a3)
{
    uint64_t v1;

    v1 = VCALL(a1, 19)(a1, a3, 0);
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    sub_14512af20(a2, ((struct s_1404372d0_0 *)(v1 + 24))); return;
}

uint64_t sub_141b25920(void *a1)
{
    struct class_1463fec80 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_144dece80(((struct s_1401decb0_0 *)(local_2c)), &local_28, 0);
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_2c, *(uint16_u *)&local_2c[2]) != 0), 0)) {
        v1 = (struct class_1463fec80 *)sub_144f97130(32);
        ((struct class_1463fec80 *)(v1))->ctor_2();
        v1->f0x1c_32 = *(uint32_u *)local_2c;
    } else {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

struct class_146309990 *class_146309990::ctor(void *a2)
{
    uint128_t local_28;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(41, 0xffffffff);
    this->vt = ((struct class_146309990_vtbl *)((void *)&g_146309990));
    *(uint32_u *)&g_147bc4fec = *(uint32_u *)&g_147bc4fec + 1;
    this->f0x10_32 = (uint32_t)sub_144dd1900(a2, 16, 0);
    local_28 = *(uint128_u *)a2;
    sub_14512af20(((struct s_140007b80_0 *)(((char *)((void *)this)) + 24)), ((struct s_1404372d0_0 *)(&local_28)));
    return this;
}

struct s_141b259e0_0 *sub_141b259e0(struct s_141b259e0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return a1;
}
