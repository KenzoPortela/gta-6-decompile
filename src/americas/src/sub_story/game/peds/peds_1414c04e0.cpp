#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141c69ce0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1414c04e0(void *a1, uint64_t a2, uint32_t a3, struct class_146545c10 *a4)
{
    struct s_1414c04e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1414c04e0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 45) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 720) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadd8));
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
                a4 = ((struct class_146545c10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545c10 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadd8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 45) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1414c0610(struct s_1414c0610_0 *a1, uint64_t a2, struct s_1414c0610_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545c10 *)((struct class_146545c10 *)a3))->vf1();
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

uint64_t class_146545c10::vf1()
{
    void *v1;
    struct s_1414c0660_32 *v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1414c0660_32 *)sub_1414c06b0(*(uint32_u *)(((char *)(v1)) + 156));
    this->f0x121_8 = (this->f0x121_8 & 0xbf) | (v2->f0x20_8 << 6);
    return sub_141c69ce0(this, ((struct s_140001440_32 *)(v1)));
}

void *sub_1414c06b0(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 1548);
}

void sub_1414c06d0(struct s_1414c06d0_0 *a1, uint64_t a2)
{
    struct s_1414c06d0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1414c06d0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 222) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1768)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadd8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545c10 *class_146545c10::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545c10_vtbl *)((void *)&g_146545c10));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_1492e1cf0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 129) = 0;
    this->f0x70_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 169) = 0;
    this->f0x98_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 209) = 0;
    this->f0xc0_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)this)) + 249) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0xe8_64 = (uint64_t)&g_1463545f8;
    this->f0x120_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    this->f0x121_8 = (this->f0x121_8 & 0xc0) | 0x20;
    this->f0x124_32 = 0;
    return this;
}
