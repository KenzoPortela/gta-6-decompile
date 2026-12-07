#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140695e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a02a0.h"
#include "americas/src/sub_story/game/audio/audio_145180cd0.h"

void class_14630a370__vf9(void)
{
    ((struct class_14655cec0 *)(*(uint64_u *)&g_14a02dfb8))->sub_140695e60();
    sub_140695e30(); return;
}

void sub_140695e30(void)
{
    struct s_140695e30_32 *v1;

    v1 = ((struct s_140695e30_32 *)(*(ptr_u *)&g_147455e68));
    if (v1->f0x480_8 != 1) {
        return;
    }
    sub_145180cd0(((struct s_145180ce0_0 *)(v1->f0x468_64)), 1, 0, 0); return;
}

void class_14655cec0::sub_140695e60()
{
    struct class_14655cec0 *self = this;
    uint32_t v1;

    if (self->f0x7cc_8 == 1) {
        sub_145180cd0(((struct s_145180ce0_0 *)(self->f0x468_64)), 1, 0, 0);
        v1 = atomic_add32((uint64_t)&self->f0x7c8_32, 0xffffffff);
        if (v1 == 1) {
            sub_1420a02a0(((struct s_145180ce0_0 *)(self->f0x468_64)), 0); return;
        }
    }
    return;
}
