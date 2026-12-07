#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141488a70.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327120 *sub_141488a70(void)
{
    struct class_146327120 *v1;

    v1 = (struct class_146327120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146327120 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327120 *class_146327120::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146327120_vtbl *)((void *)&g_146327120));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
