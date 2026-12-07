#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141993f70.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326f60 *sub_141993f70(void)
{
    struct class_146326f60 *v1;

    v1 = (struct class_146326f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146326f60 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326f60 *class_146326f60::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326f60_vtbl *)((void *)&g_146326f60));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_8 = 0;
    return this;
}
