#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d7510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/physics/physics_1427d7500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

struct class_1462f63b0 *class_1462f63b0::vf0(uint32_t a2)
{
    sub_1427d7700(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1462f63b0::vf1()
{
    struct s_1427d7540_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_1427d7540_32 *)this->f0x48_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t class_1462f63b0::vf2()
{
    struct s_1427d75b0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427d75b0_32 *)this->f0x48_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t class_1462f63b0::vf3()
{
    struct s_1427d7610_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427d7610_32 *)this->f0x48_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t class_1462f63b0::vf4()
{
    struct s_1427d7660_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427d7660_32 *)this->f0x48_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t class_1462f63b0::vf6()
{
    struct s_1427d76b0_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1427d76b0_32 *)this->f0x48_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_1427d7700(struct s_1427d7700_0 *a1)
{
    struct s_1427d7700_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1427d7700_32 *)a1->f0x48_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x50_64;
            local_38 = *(uint128_u *)&a1->f0x48_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct class_146625660 *)a1->f0x50_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x38_64)));
    sub_144fb0750(((void *)(a1->f0x30_64)));
    sub_144fb0750(((void *)(a1->f0x10_64)));
    sub_144fb0750(((void *)(a1->f0x8_64)));
    return;
}

struct class_1462f1920 *class_1462f1920::deleting_dtor(uint32_t a2)
{
    struct class_1462f1920 *self = this;
    struct s_1427d77e0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1427d77e0_33 *v5;
    struct s_1427d77e0_34 *v6;
    struct s_1427d77e0_35 *v7, *v8;
    struct s_1427d77e0_36 *v9, *v10;
    struct s_1427d77e0_37 *v11;

    self->vt = ((struct class_1462f1920_vtbl *)((void *)&g_1462f1920));
    v1 = (struct s_1427d77e0_32 *)self->f0xa0_64;
    if (v1 != NULL) {
        v2 = (struct s_1427d77e0_32 *)atomic_cas64((uint64_t)&self->f0xa0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 128;
            v5 = (struct s_1427d77e0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1427d77e0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1427d77e0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1427d77e0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x90_64 = 0;
                v8 = (struct s_1427d77e0_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1427d77e0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x98_64 = 0;
                    v10 = (struct s_1427d77e0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1427d77e0_37 *)self->f0x90_64;
                    *(ptr_u *)(self->f0x98_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x98_64;
                    *(uint128_u *)&self->f0x90_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_1427d7700(((struct class_1462f63b0 *)(((char *)((void *)self)) + 32)));
    ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(self)));
    }
    return self;
}
