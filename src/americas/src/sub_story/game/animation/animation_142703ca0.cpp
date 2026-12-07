#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142703ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/animation/animation_141fa38a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462449f0 *class_1462449f0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct class_1462449f0 *self = this;
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3;
    struct s_142703ca0_32 *v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->f0xc0_32 = 0;
    *(uint128_u *)&self->f0xb0_32 = 0;
    self->f0x10_32 = 413;
    self->vt = ((struct class_1462449f0_vtbl *)((void *)&g_1462449f0));
    self->f0xc8_32 = 0x1ffff;
    self->f0xa0_32 = a2;
    self->f0xa4_32 = a3;
    self->f0xa8_32 = a4;
    self->f0xac_32 = v1;
    self->f0xb0_32 = *(uint32_u *)v2;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    self->f0xc8_32 = v4;
    return self;
}
