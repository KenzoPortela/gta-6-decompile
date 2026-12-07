#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419623f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669c498 *sub_1419623f0(void)
{
    struct class_14669c498 *v1;

    v1 = (struct class_14669c498 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14669c498 *)(v1))->ctor();
    }
    return v1;
}

struct class_14669c498 *class_14669c498::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    sub_1411b3760(this);
    return this;
}
