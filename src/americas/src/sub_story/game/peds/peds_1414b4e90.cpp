#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b4e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1414b4e90(void *a1, uint64_t a2, uint32_t a3, struct class_146377600 *a4)
{
    struct s_1414b4e90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1414b4e90_33 *v10;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 59) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 944) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1d8));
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
                a4 = ((struct class_146377600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377600 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1d8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 59) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146377600 *class_146377600::ctor()
{
    struct class_146377600 *self = this;
    self->f0x8_64 = 0;
    self->vt = ((struct class_146377600_vtbl *)((void *)&g_146377600));
    self->f0x10_64 = 4;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0xe0_64 = 0;
    *(v256_u *)&self->f0x80_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->f0x68_32 = 4;
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_16 = 0;
    self->f0x38_64 = (uint64_t)&g_14637af40;
    *(uint128_u *)(((char *)((void *)self)) + 112) = 0;
    self->f0x80_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 132) = 0;
    self->f0x94_64 = 0x1ffff00000000;
    self->f0xac_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 156) = 0;
    self->f0xb0_32 = 0x1ffff;
    self->f0xc4_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 180) = 0;
    self->f0xc8_32 = 0x1ffff;
    self->f0x6c_32 = 4;
    sub_1408490b0(((char *)((void *)self)) + 232);
    sub_1408490b0(((char *)((void *)self)) + 236);
    self->f0xf0_64 = 0;
    self->f0xf8_32 = 0;
    self->f0xfc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = 0;
    self->f0x114_16 = 255;
    self->f0x116_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x170_64 = 0;
        self->f0x178_32 = 0;
    }
    self->f0x181_64 = 0;
    self->f0x17c_64 = 0;
    if (self->f0x6c_32 != 4) {
        VCALL(&self->f0x38_64, 1)(((char *)((void *)self)) + 56, 4);
    }
    return self;
}
