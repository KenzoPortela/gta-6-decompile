#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/scene/scene_141653b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466ff390 *class_1466ff390::ctor(uint64_t a2)
{
    struct class_1466ff390 *self = this;
    void *v1;

    ((struct class_1463cd890 *)((struct class_1463cd890 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_1466ff390_vtbl *)((void *)&g_1466ff390));
    *(uint128_u *)&self->f0x98_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0xa8_32 = 0;
    }
    self->f0xac_32 = 0x1ffff;
    v1 = *(ptr_u *)(self->f0x8_64 + 72);
    if (v1 != NULL) {
        self->f0x98_64 = VCALL(v1, 3)(v1);
    }
    return self;
}
