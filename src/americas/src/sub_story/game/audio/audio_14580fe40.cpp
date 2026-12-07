#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fe40.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c610 *sub_14580fe40(void)
{
    struct class_14619c610 *v1;

    v1 = (struct class_14619c610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c610 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c610 *class_14619c610::ctor()
{
    this->vt = ((struct class_14619c610_vtbl *)((void *)&g_14619c610));
    this->f0x8_32 = 0xffffffff;
    return this;
}
