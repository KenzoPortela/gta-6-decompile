#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465603a8 *class_1465603a8::ctor(void *a2)
{
    struct class_1465603a8 *self = this;
    uint64_t v1, v2;
    struct s_144db8180_32 *v3;
    struct s_140008d40_0 *v4;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1465603a8_vtbl *)((void *)&g_146560770));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), ((void *)(*(uint64_u *)a2)));
    self->f0x54_32 = 0;
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 72);
    if (self->f0x50_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_144db82a0(((void *)(*(uint64_u *)a2)), ((void *)(v2 + self->f0x48_64)));
            v3 = ((struct s_144db8180_32 *)(*(ptr_u *)(self->f0x48_64 + v2)));
            if (v3 == NULL) goto continue_b2;
            do {
                sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
                sub_144db8290(((char *)((void *)v3)) + 8);
                v3 = (struct s_144db8180_32 *)v3->f0x10_64;
            } while (v3 != NULL);
        continue_b2:
            v1 = v1 + 1;
        } while (v1 < self->f0x50_32);
    }
    sub_144e774f0(((char *)((void *)self)) + 96);
    self->f0x6c_8 = self->f0x6c_8 | 4;
    if (self->f0x68_32 == 0) {
        v4 = (struct s_140008d40_0 *)self->f0x38_64;
        self->f0x68_32 = (uint32_t)sub_144fc21d0(((void *)((int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb))), 0);
    }
    self->vt = ((struct class_1465603a8_vtbl *)((void *)&g_1465603a8));
    return self;
}

void sub_144db8290(void *a1)
{
    sub_144db82d0(a1); return;
}

void sub_144db82a0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        *(uint64_u *)a2 = sub_144da62d0(a1, v1) + v1;
    }
    return;
}

void sub_144db82d0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_14667a140 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_14667a140 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_14667a140 *)(*(ptr_u *)a1));
    }
    sub_144db8400(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_144db8400(struct class_14667a140 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14667a140 *)(a1))->ctor(a2); return;
    }
    return;
}
