#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133e5f0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327020 *sub_14133e5f0(void)
{
    struct class_146327020 *v1;

    v1 = (struct class_146327020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146327020 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327020 *class_146327020::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146327020_vtbl *)((void *)&g_146327020));
    this->f0x10_64 = 0;
    return this;
}
