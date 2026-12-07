#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580f710.h"
#include "americas/src/sub_story/game/network/network_141a42c20.h"
#include "americas/src/sub_story/game/audio/audio_142c29080.h"
#include "americas/src/sub_story/game/audio/audio_142c29090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cb58 *sub_14580f710(void)
{
    struct class_14634cb58 *v1;

    v1 = (struct class_14634cb58 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_14634cb58 *)(v1))->ctor();
    }
    return v1;
}

struct class_14634cb58 *class_14634cb58::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14634cb58_vtbl *)((void *)&g_14634cb58));
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 16)))->ctor();
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 64)))->ctor();
    ((struct class_1463472f0 *)((struct class_1463472f0 *)((uint64_t)this + 112)))->ctor();
    return this;
}
