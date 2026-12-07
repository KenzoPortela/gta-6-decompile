#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a1cf0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/task/ai_141442050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461964a0 *sub_1419a1cf0(void)
{
    struct class_1461964a0 *v1;

    v1 = (struct class_1461964a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461964a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461964a0 *class_1461964a0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461964a0_vtbl *)((void *)&g_1461964a0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
