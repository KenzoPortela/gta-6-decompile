#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d8a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146697760 *sub_14186d8a0(void)
{
    struct class_146697760 *v1;

    v1 = (struct class_146697760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146697760 *)(v1))->ctor();
    }
    return v1;
}

struct class_146697760 *class_146697760::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_146697760_vtbl *)((void *)&g_146697760));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
