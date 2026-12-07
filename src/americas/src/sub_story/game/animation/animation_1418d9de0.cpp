#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d9de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2548 *sub_1418d9de0(void)
{
    struct class_1466a2548 *v1;

    v1 = (struct class_1466a2548 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466a2548 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a2548 *class_1466a2548::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a2548_vtbl *)((void *)&g_1466a2548));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x28_8 = 1;
    sub_1411b3760(this);
    return this;
}
