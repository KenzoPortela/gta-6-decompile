#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145b84be0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_145b84c70.h"

struct class_1465aff40 *class_1465aff40::ctor(struct s_1404f7fd0_16 *a2)
{
    struct class_1465aff40 *self = this;
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;

    ((struct class_1465afeb0 *)((struct class_1465afeb0 *)self))->ctor(((struct s_141aaff20_1 *)(a2)));
    self->vt = ((struct class_1465aff40_vtbl *)((void *)&g_1465aff40));
    self->f0x70_64 = (uint64_t)a2;
    self->f0x78_32 = 2;
    *(v256_u *)&self->f0x7c_32 = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a2->f0x54_32;
    v3 = a2->f0x58_32 - v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    self->f0x7c_f32 = (float)(int32_t)(f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v2);
    return self;
}
