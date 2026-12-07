#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145493d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/physics/physics_140c03e90.h"
#include "americas/src/sub_story/game/physics/physics_140c03ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146302ea0 *class_146302ea0::ctor()
{
    struct class_146302ea0 *self = this;
    uint64_t v1, v2, v3, v7, v10;
    uint32_t v4, v5, v8;
    uint128_t v6, v13;
    void *v9;
    struct s_145493d90_43 *v11, *v12;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146302ea0_vtbl *)((void *)&g_146302ea0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x14_32 = 0;
    }
    self->f0x18_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
    self->f0x30_64 = 0x1ffff;
    self->f0x38_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x3c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x40_32 = 0;
    }
    self->f0x50_32 = 0;
    self->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 184) = 0;
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    self->f0xf0_64 = 0x1ffff0001ffff;
    self->f0x140_64 = 0;
    self->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 248) = v256(0, 0, 0, 0);
    self->f0x138_8 = 1;
    self->f0x150_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    self->f0x170_32 = 6;
    self->f0x2df_8 = 0;
    *(uint128_u *)&self->f0x2c8_64 = 0;
    self->f0x2d8_32 = 0;
    sub_140c03e90(((struct s_140c03b50_0 *)(((char *)((void *)self)) + 736)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        self->f0x2f0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x2f4_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x2f8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        self->f0x2fc_32 = 0;
    }
    self->f0x308_64 = 0x1ffff00000000;
    self->f0x300_64 = 0;
    self->f0x314_32 = 0;
    sub_140c03ea0(((struct s_140c03ea0_0 *)(((char *)((void *)self)) + 792)));
    self->f0x328_32 = 0;
    self->f0x338_64 = 0;
    self->f0x340_32 = 0;
    self->f0x344_64 = 0x3f8000003f800000;
    self->f0x34c_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 856) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x368_32 = 0;
    }
    self->f0x370_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 912) = v256(0, 0, 0, 0);
    self->f0x3b0_16 = 0;
    self->f0x3b4_64 = 0xbf800000bf800000;
    v4 = self->f0x2d0_32;
    v5 = self->f0x2d8_32;
    if (__builtin_expect(!!(((v5 != 0) & (v4 != 0)) != 1), 0)) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        v8 = v5;
        do {
            v9 = (void *)self->f0x2c8_64;
            v10 = v7 << 3;
            v11 = ((struct s_145493d90_43 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v11 == NULL) goto continue_b33;
            do {
                v12 = (struct s_145493d90_43 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16,   &v6);
                v8 = v8 - 1;
                v11 = v12;
            } while (v11 != NULL);
            v9 = (void *)self->f0x2c8_64;
        continue_b33:
            *(uint64_u *)(((char *)(v9)) + v10) = 0;
            v7 = v7 + 1;
        } while (v7 < v4 && v8 != 0);
    }
    v13 = v_eq32x4(v6, v6);
    self->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 884) = v13;
    *(uint128_u *)(((char *)((void *)self)) + 896) = v13;
    return self;
}
