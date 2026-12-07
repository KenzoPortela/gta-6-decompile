#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a2c210.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"
#include "americas/src/sub_story/game/network/network_142a2bd00.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

void class_1463149a0::dtor()
{
    struct class_1463149a0 *self = this;
    void *v1, *v2, *v3, *v5, *v14, *v15, *v16;
    struct s_142a2c210_32 *v4, *v6;
    bool v7;
    struct s_1456c99f0_0 *v8;
    struct s_142a2c210_33 *v9, *v13;
    struct s_142a2c210_34 *v10, *v12;
    struct s_142a2c210_35 *v11;
    uint64_t local_20;

    self->vt = ((struct class_1463149a0_vtbl *)((void *)&g_1463149a0));
    self->f0x8_64 = (uint64_t)&g_146314d08;
    self->f0x10_64 = (uint64_t)&g_146314d18;
    self->f0x18_64 = (uint64_t)&g_146314d28;
    self->f0x20_64 = (uint64_t)&g_146314d38;
    self->f0x28_64 = (uint64_t)&g_146314d48;
    self->f0x1c8_64 = (uint64_t)&g_146314d58;
    self->f0x1d0_64 = (uint64_t)&g_146314d70;
    v1 = (void *)self->f0x330_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v1, self->f0x328_16, 88);
    }
    self->f0x330_64 = 0;
    v2 = (void *)self->f0x320_64;
    if (v2 != NULL) {
        sub_14587b740(v2, self->f0x318_16);
    }
    self->f0x320_64 = 0;
    v3 = (void *)self->f0x310_64;
    if (v3 != NULL) {
        sub_14587b740(v3, self->f0x308_16);
    }
    self->f0x310_64 = 0;
    self->f0x2f0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x300_64)));
    self->f0x2d8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x2e8_64)));
    self->f0x2c0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(self->f0x2d0_64)));
    v4 = (struct s_142a2c210_32 *)self->f0x2a8_64;
    if (v4 != NULL) {
        v5 = ((char *)((void *)self)) + 648;
        local_20 = (uint64_t)v5;
        v6 = (struct s_142a2c210_32 *)atomic_cas64((uint64_t)&self->f0x2a8_64, (uint64_t)v4, 0);
        v7 = v4 == v6;
        if ((uint64_t)v4 == (v7 ? (uint64_t)v4 : (uint64_t)v6)) {
            v8 = (struct s_1456c99f0_0 *)v4->f0x18_64;
            if (v8 != NULL) {
                sub_1456c99f0(v8, &local_20);
            }
            v9 = (struct s_142a2c210_33 *)v4->f0x0_64;
            if (v9 != v5) {
                v10 = (struct s_142a2c210_34 *)v4->f0x8_64;
                if (v10 != v5) {
                    v11 = (struct s_142a2c210_35 *)self->f0x298_64;
                    *(ptr_u *)(self->f0x2a0_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x2a0_64;
                    *(uint128_u *)&self->f0x298_64 = 0;
                } else {
                    v4->f0x8_64 = v10->f0x18_64;
                    self->f0x2a0_64 = 0;
                    v12 = (struct s_142a2c210_34 *)v4->f0x8_64;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                }
            } else {
                v4->f0x0_64 = v9->f0x10_64;
                self->f0x298_64 = 0;
                v13 = (struct s_142a2c210_33 *)v4->f0x0_64;
                if (v13 != NULL) {
                    v13->f0x18_64 = 0;
                } else {
                    v4->f0x8_64 = 0;
                }
            }
            v4->f0x10_64 = v4->f0x10_64 - 1;
        }
    }
    self->f0x1d8_64 = (uint64_t)&g_1463174e0;
    self->f0x1e0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1e8_64 = (uint64_t)&g_1461aa920;
    self->f0x1f0_64 = (uint64_t)&g_1461aa930;
    self->f0x1f8_64 = (uint64_t)&g_1461aa940;
    self->f0x200_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(self->f0x258_64)));
    self->f0x1d8_64 = (uint64_t)&g_1463175c0;
    self->f0x1e0_64 = (uint64_t)&g_14619e6c8;
    self->f0x1e8_64 = (uint64_t)&g_1461aa920;
    self->f0x1f0_64 = (uint64_t)&g_1461aa930;
    self->f0x1f8_64 = (uint64_t)&g_1461aa940;
    self->f0x200_64 = (uint64_t)&g_1461aa950;
    v14 = (void *)self->f0x240_64;
    if (v14 != NULL) {
        VCALL(v14, 4)(v14, 1);
    }
    v15 = (void *)self->f0x248_64;
    if (v15 != NULL) {
        VCALL(v15, 4)(v15, 1);
    }
    v16 = (void *)self->f0x238_64;
    if (v16 != NULL) {
        VCALL(v16, 4)(v16, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)&self->f0x1d8_64))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)self))->dtor(); return;
}
