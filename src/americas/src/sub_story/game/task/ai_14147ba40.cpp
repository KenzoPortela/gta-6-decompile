#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14147ba40.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326d60 *sub_14147ba40(void)
{
    struct class_146326d60 *v1;

    v1 = (struct class_146326d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146326d60 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326d60 *class_146326d60::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326d60_vtbl *)((void *)&g_146326d60));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
