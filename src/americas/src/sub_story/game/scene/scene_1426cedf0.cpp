#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cedf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

uint64_t class_1465283f0::class_14625c0a0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1467149b0 *)((struct class_1467149b0 *)((uint64_t)this - 304)))->class_14625c0a0__deleting_dtor(a2)));
}

int8_t class_14625c0a0__vf1_off304(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x33ba0025);
}

void *class_14625c0a0__vf2_off304(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x33ba0025;
    return a2;
}

struct class_1467149b0 *class_1467149b0::class_14625c0a0__deleting_dtor(uint32_t a2)
{
    struct class_1467149b0 *self = this;
    struct s_1450cb0e0_0 *v1;
    struct s_1426cee30_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    bool v9;

    self->f0x130_64 = (uint64_t)&g_1465283f0;
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)self)) + 320)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0x130_64))->dtor();
    self->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    v1 = (struct s_1450cb0e0_0 *)self->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)self)) + 256);
    }
    self->f0x100_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)self))->dtor();
    if (a2 == 0) {
        return self;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)self - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, self);
    }
    return self;
}
