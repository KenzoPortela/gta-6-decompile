#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458727a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/camera/camera_141b72860.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_144243ac0.h"

struct class_1465b9b10 *class_146646e80::vf1()
{
    struct class_1465b9b10 *v1;

    v1 = (struct class_1465b9b10 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9b10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9b10 *class_1465b9b10::ctor(struct class_146646e80 *a2)
{
    struct class_1465b9b10 *self = this;
    ((struct class_1465be730 *)((struct class_1465be730 *)self))->ctor(a2);
    self->vt = ((struct class_1465b9b10_vtbl *)((void *)&g_1465b9b10));
    self->f0x68_64 = 0;
    self->f0x78_64 = 0;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 128)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 176)))->ctor();
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0xd0_64))->ctor();
    self->f0xd0_64 = (uint64_t)&g_146648c70;
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)self + 288)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 432)))->ctor();
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)self)) + 464)));
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)self)) + 480)));
    self->f0x1f0_8 = 0;
    return self;
}
