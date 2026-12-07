#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/audio/audio_140008d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14023c3f0.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/audio/audio_1440aed90.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f56780.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_14023c450(struct class_14655f370 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14655f370 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_14655f370 *class_14655f370::ctor(void *a2)
{
    struct class_14655f370 *self = this;
    uint64_t v1, v2, v5, v6, v8, v9;
    struct s_14023c460_32 *v3;
    struct s_140008d40_0 *v4;
    void *v7;
    struct s_14023c460_33 *v10;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14655f370_vtbl *)((void *)&g_146560770));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), ((void *)(*(uint64_u *)a2)));
    self->f0x54_32 = 0;
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 72);
    if (self->f0x50_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_144db82a0(((void *)(*(uint64_u *)a2)), ((void *)(v2 + self->f0x48_64)));
            v3 = ((struct s_14023c460_32 *)(*(ptr_u *)(self->f0x48_64 + v2)));
            while (v3 != NULL) {
                sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
                sub_144f56780(((char *)((void *)v3)) + 8);
                v3 = (struct s_14023c460_32 *)v3->f0x10_64;
            }
            v1 = v1 + 1;
        } while (v1 < self->f0x50_32);
    }
    sub_144e774f0(((char *)((void *)self)) + 96);
    self->f0x6c_8 = self->f0x6c_8 | 4;
    if (self->f0x68_32 == 0) {
        v4 = (struct s_140008d40_0 *)self->f0x38_64;
        self->f0x68_32 = (uint32_t)sub_144fc21d0(((void *)((int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb))), 0);
    }
    self->vt = ((struct class_14655f370_vtbl *)((void *)&g_146560760));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 112);
    if (self->f0x78_16 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(self->f0x70_64 + v5);
            sub_1402a4e60(v7);
            if (*(uint8_t *)(((char *)(v7)) + 12) == 1) {
                sub_140008d30(((struct class_1465603a8 *)(*(uint64_u *)v7)), a2);
            }
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < self->f0x78_16);
    }
    self->f0x8c_32 = 0;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 128);
    if (self->f0x88_32 != 0) {
        v8 = 0;
        do {
            v9 = v8 << 3;
            sub_144db82a0(((void *)(*(uint64_u *)a2)), ((void *)(v9 + self->f0x80_64)));
            v10 = ((struct s_14023c460_33 *)(*(ptr_u *)(self->f0x80_64 + v9)));
            while (v10 != NULL) {
                sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v10)) + 8);
                v10 = (struct s_14023c460_33 *)v10->f0x8_64;
            }
            v8 = v8 + 1;
        } while (v8 < self->f0x88_32);
    }
    self->vt = ((struct class_14655f370_vtbl *)((void *)&g_14655f370));
    sub_1440aed90(((struct s_14001b020_1 *)(((char *)((void *)self)) + 160)));
    return self;
}
