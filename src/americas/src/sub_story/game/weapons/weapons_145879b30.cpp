#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145879b30.h"
#include "americas/src/sub_story/game/audio/audio_1422d1c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c7d0 *sub_145879b30(void)
{
    struct class_14619c7d0 *v1;

    v1 = (struct class_14619c7d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14619c7d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c7d0 *class_14619c7d0::ctor()
{
    this->vt = ((struct class_14619c7d0_vtbl *)((void *)&g_14619c7d0));
    return this;
}
