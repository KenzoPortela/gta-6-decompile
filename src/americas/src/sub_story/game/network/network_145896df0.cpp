#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145896df0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_142acaaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327160 *sub_145896df0(void)
{
    struct class_146327160 *v1;

    v1 = (struct class_146327160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146327160 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327160 *class_146327160::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146327160_vtbl *)((void *)&g_146327160));
    this->f0x10_64 = 0;
    this->f0x18_16 = 0;
    return this;
}
