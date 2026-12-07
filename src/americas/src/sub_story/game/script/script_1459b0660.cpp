#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0660.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f6790 *sub_1459b0660(void)
{
    struct class_1461f6790 *v1;

    v1 = (struct class_1461f6790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461f6790 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461f6790 *class_1461f6790::ctor()
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->ctor();
    this->vt = ((struct class_1461f6790_vtbl *)((void *)&g_1461f6790));
    this->f0x40_64 = 0;
    this->f0x48_16 = 0;
    return this;
}
