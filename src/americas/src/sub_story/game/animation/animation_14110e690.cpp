#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110e690.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/animation/animation_1404f4c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void sub_14110e690(struct class_1466784a0 *a1, struct s_14110e690_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144ff22e0_0 *v1;
    struct s_144ea31c0_0 *v2;
    struct class_146676330 *v3;
    uint32_t v4;
    uint8_t local_48[12];

    v1 = (struct s_144ff22e0_0 *)a6;
    v2 = (struct s_144ea31c0_0 *)a5;
    v3 = (struct class_146676330 *)sub_1401379f0(104);
    v4 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = v4;
    ((struct class_146676330 *)(v3))->ctor(a1, ((struct s_140004ce0_1 *)(local_48)), a3, a4);
    sub_144ea3190(((struct class_146675d60 *)(v3)), v2);
    ((struct class_1466759e0 *)(v3))->sub_1404f4cb0(v1); return;
}

struct class_146676330 *class_146676330::ctor(struct class_1466784a0 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    struct class_146676330 *self = this;
    uint32_t v1, v2, v6, v7, v10, v11;
    void *v3, *v9;
    uint64_t v4, v5, v8, v12;

    v1 = a5;
    ((struct class_1466759e0 *)((struct class_1466759e0 *)self))->ctor(0);
    self->vt = ((struct class_146676330_vtbl *)((void *)&g_146676330));
    self->f0x40_64 = (uint64_t)a2;
    self->f0x48_64 = a4;
    *(uint128_u *)&self->f0x50_32 = 0;
    self->f0x60_32 = v1;
    v2 = a3->f0x8_32;
    if (v2 == 0) {
        return self;
    }
    v3 = (void *)a3->f0x0_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        v7 = self->f0x54_32;
        if (v7 != self->f0x50_32) {
            v8 = v7;
            v9 = (void *)self->f0x58_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = self->f0x54_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x58_64)), (uint64_t)v11 << 2);
            }
            v12 = self->f0x58_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x58_64 = (uint64_t)v9;
            self->f0x50_32 = v10;
            v8 = self->f0x54_32;
        }
        v5 = v5 + 4;
        self->f0x54_32 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v6;
        if (v4 == v5) break;
    }
    return self;
}
