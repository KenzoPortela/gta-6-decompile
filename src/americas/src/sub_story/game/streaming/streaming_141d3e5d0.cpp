#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67620.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145dd1c00.h"

struct class_146560770 *class_146560770::ctor_2(void *a2)
{
    struct class_146560770 *self = this;
    uint64_t v1, v2;
    struct s_141d3e5d0_32 *v3;
    struct s_140008d40_0 *v4;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_146560770_vtbl *)((void *)&g_146560770));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), ((void *)(*(uint64_u *)a2)));
    self->f0x54_32 = 0;
    sub_145ca7ac0(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 72);
    if (self->f0x50_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_145dd1c00(((void *)(*(uint64_u *)a2)), ((void *)(v2 + self->f0x48_64)));
            v3 = ((struct s_141d3e5d0_32 *)(*(ptr_u *)(self->f0x48_64 + v2)));
            while (v3 != NULL) {
                sub_145dd1c00(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
                sub_145b67620(((char *)((void *)v3)) + 8);
                v3 = (struct s_141d3e5d0_32 *)v3->f0x10_64;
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
    return self;
}
