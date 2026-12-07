#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194ddf0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f0fd0 *sub_14194ddf0(void)
{
    struct class_1462f0fd0 *v1;

    v1 = (struct class_1462f0fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462f0fd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462f0fd0 *class_1462f0fd0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f0fd0_vtbl *)((void *)&g_1462f0fd0));
    this->f0x20_32 = 0;
    this->f0x2c_32 = 0;
    return this;
}
