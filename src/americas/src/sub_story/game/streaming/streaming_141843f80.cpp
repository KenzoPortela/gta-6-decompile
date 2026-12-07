#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141843f80.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/task/ai_141442050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196440 *sub_141843f80(void)
{
    struct class_146196440 *v1;

    v1 = (struct class_146196440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146196440 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196440 *class_146196440::ctor()
{
    ((struct class_1461963e0 *)((struct class_1461963e0 *)this))->ctor();
    this->vt = ((struct class_146196440_vtbl *)((void *)&g_146196440));
    return this;
}

struct class_1461963e0 *class_1461963e0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461963e0_vtbl *)((void *)&g_1461963e0));
    this->f0x20_32 = 0;
    this->f0x30_32 = 0;
    this->f0x28_64 = 0;
    return this;
}
