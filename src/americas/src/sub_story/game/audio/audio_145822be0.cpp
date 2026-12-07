#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822be0.h"
#include "americas/src/sub_story/game/audio/audio_142e81c70.h"
#include "americas/src/sub_story/game/audio/audio_142e81c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638e190 *sub_145822be0(void)
{
    struct class_14638e190 *v1;

    v1 = (struct class_14638e190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14638e190 *)(v1))->ctor();
    }
    return v1;
}

struct class_14638e190 *class_14638e190::ctor()
{
    ((struct class_14638e170 *)((struct class_14638e170 *)this))->ctor();
    this->vt = ((struct class_14638e190_vtbl *)((void *)&g_14638e190));
    this->f0x10_32 = 3;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_14638e170 *class_14638e170::ctor()
{
    this->vt = ((struct class_14638e170_vtbl *)((void *)&g_14638e170));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
