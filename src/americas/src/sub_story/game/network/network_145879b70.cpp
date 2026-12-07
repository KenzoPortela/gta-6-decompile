#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879b70.h"
#include "americas/src/sub_story/game/audio/audio_1422d1f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c6b0 *sub_145879b70(void)
{
    struct class_14619c6b0 *v1;

    v1 = (struct class_14619c6b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14619c6b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c6b0 *class_14619c6b0::ctor()
{
    this->vt = ((struct class_14619c6b0_vtbl *)((void *)&g_14619c6b0));
    return this;
}
