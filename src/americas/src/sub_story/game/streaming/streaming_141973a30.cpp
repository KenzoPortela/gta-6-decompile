#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141973a30.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/task/ai_141442050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461965c0 *sub_141973a30(void)
{
    struct class_1461965c0 *v1;

    v1 = (struct class_1461965c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461965c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461965c0 *class_1461965c0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461965c0_vtbl *)((void *)&g_1461965c0));
    return this;
}
