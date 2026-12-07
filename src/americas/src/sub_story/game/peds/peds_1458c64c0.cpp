#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf9b0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1458c64c0(void *a1, uint64_t a2, uint32_t a3, struct class_146543510 *a4)
{
    struct s_1458c64c0_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 64) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146543510 *)sub_141bdf9b0();
        ((struct class_146543510 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fed00));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1458c6580(struct s_1458c6580_0 *a1, uint64_t a2, struct s_1458c6580_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146543510 *)((struct class_146543510 *)a3))->vf1();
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

void sub_1458c65d0(struct s_1458c65d0_0 *a1, uint64_t a2)
{
    sub_1458c6620(a1->f0x4_32, ((struct s_1458c6620_1 *)(a1->f0x8_64)), a2); return;
}

int32_t class_146543510::vf1()
{
    uint32_t v1;

    v1 = (uint32_t)((*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 232) & 0x3c0000) != 0x1c0000) << 8;
    this->f0x10_32 = (this->f0x10_32 & 0xfffffeff) | v1;
    return v1;
}

void sub_1458c6620(int32_t a1, struct s_1458c6620_1 *a2, uint64_t a3)
{
    struct s_1458c6620_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1458c6620_33 *v3;
    uint32_t v4;

    if (a1 >= 181) {
        v1 = (struct s_1458c6620_32 *)a2->f0x5a0_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fed00));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146543510 *class_146543510::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146543510_vtbl *)((void *)&g_146543510));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_32 = 0;
    this->f0x18_64 = 0x4270000000000000;
    this->f0x20_32 = 0;
    this->f0x24_32 = *(uint32_u *)&g_14abbef44;
    this->f0x28_8 = 0;
    this->f0x2c_64 = 0xf00000000;
    this->f0x34_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xffffffff00000000;
    this->f0xd0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd8_8 = this->f0xd8_8 & 0xf0;
    this->f0xdc_64 = 0;
    return this;
}
