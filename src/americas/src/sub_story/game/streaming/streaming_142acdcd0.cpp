#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdcd0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326de0 *sub_142acdcd0(void)
{
    struct class_146326de0 *v1;

    v1 = (struct class_146326de0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146326de0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142acdd00(uint64_t a1, struct class_146326de0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326de0 *)(a2))->ctor(); return;
}

struct class_146326de0 *class_146326de0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326de0_vtbl *)((void *)&g_146326de0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
