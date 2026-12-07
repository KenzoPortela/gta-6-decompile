#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/text/text_1403dfe40.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_141281a30.h"
#include "americas/src/sub_story/game/audio/audio_141fc8ab0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14633c110::vf4(struct s_1406947a0_33 *a2)
{
    return sub_140d6a970(a2, this);
}

uint64_t sub_140d6a970(struct s_144ffe2e0_0 *a1, struct class_14633c110 *a2)
{
    struct class_14633bd40 *v1;

    v1 = (struct class_14633bd40 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17d60)));
    if (v1 == NULL) {
        v1 = (struct class_14633bd40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 512, 16);
    }
    ((struct class_14633bd40 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bd40 *class_14633bd40::ctor(void *a2, struct class_14633c110 *a3)
{
    struct class_14633bd40 *self = this;
    uint64_t v1, v2, v8;
    uint8_t v3, v4, v9;
    struct s_14428c000_0 *v5, *v6, *v7;
    struct s_140d6a9e0_40 *v10;
    struct s_1403e0520_0 *v11, *v12;
    uint32_t v13, v14;
    void *v15;

    ((struct class_14633b830 *)((struct class_14633b830 *)self))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    self->vt = ((struct class_14633bd40_vtbl *)((void *)&g_14633bd40));
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    self->f0xd0_32 = 0xffffffff;
    self->f0x16c_64 = 0;
    self->f0x174_32 = 0;
    *(v256_u *)&self->f0xd8_64 = v256(0, 0, 0, 0);
    self->f0xf8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 268) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 277) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 309) = 0;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    self->f0x168_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x178_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x179_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x17a_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x17b_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x180_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xff7fffffff7fffff;
    self->f0x17a_8 = 0;
    self->f0x100_64 = 0;
    self->f0x108_32 = 0xffffffff;
    self->f0x184_64 = 0;
    self->f0x18c_32 = 0x3f800000;
    v3 = self->f0x1f2_8;
    self->f0x1f0_8 = (self->f0x1f0_8 & 1) | 0x1e;
    self->f0x17b_16 = 255;
    self->f0x1f1_8 = 34;
    self->f0x178_16 = 255;
    self->f0x1f2_8 = v3 & 0x42;
    self->f0x1f3_8 = self->f0x1f3_8 & 0xfc;
    v4 = *(uint8_t *)(*(uint64_u *)a2 + 48);
    self->f0x1f2_8 = v3 & 0x40;
    if (v4 == 3) {
        v5 = (struct s_14428c000_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
        if (v5 == NULL) {
            v6 = (struct s_14428c000_0 *)self->f0xe8_64;
            if (v6 != NULL) {
                self->f0xe8_64 = 0;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
        } else {
            sub_14428c000(v5, self);
            v7 = (struct s_14428c000_0 *)self->f0xe8_64;
            if (v7 == v5) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            } else {
                self->f0xe8_64 = (uint64_t)v5;
                if (v7 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
                }
            }
        }
        self->f0x1f2_8 = self->f0x1f2_8 | 2;
        v8 = sub_144db7870(a2);
        v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14a952378 + 192);
        if (v9 != 255) {
            v10 = ((struct s_140218410_32 *)(*(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16)));
            if (v10 != NULL) {
                if (sub_144efb7e0(((struct class_146696f80 *)(v10->f0x28_64)), 4) != 0) {
                    self->f0x1f2_8 = self->f0x1f2_8 | 1;
                }
            }
        }
    }
    if (a3->f0x10_8 == 1) {
        if ((uint8_t)sub_141fc8ab0(*(uint64_u *)self->f0x8_64)   != 0) {
            v11 = (struct s_1403e0520_0 *)sub_144f97130(672);
            if (v11 != NULL) {
                sub_141281a30(v11, self);
            }
            v12 = (struct s_1403e0520_0 *)self->f0xd8_64;
            if (v12 != NULL) {
                sub_1403e0520(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
            }
            self->f0xd8_64 = (uint64_t)v11;
        }
    }
    self->f0xd4_32 = 0;
    if (v4 == 4) {
        v13 = 1;
        self->f0xd4_32 = v13;
    } else if (v4 == 2) {
        v14 = 2;
        self->f0xd4_32 = v14;
    }
    self->f0x1d0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v15 = (void *)&g_14abce29c;
    } else {
        v15 = *(ptr_u *)&g_14abce2a8;
    }
    self->f0x1d8_32 = *(uint32_u *)v15 - 255;
    self->f0x1dc_32 = 0xbf800000;
    self->f0x1e0_8 = 0;
    self->f0x1e4_64 = 0xffffffff;
    self->f0x1ec_32 = 0xffffffff;
    self->f0x1b0_32 = 0;
    self->f0x1f0_8 = self->f0x1f0_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)self)) + 436) = 0;
    self->f0x1c4_32 = 0x800000;
    return self;
}
