#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458beb30.h"
#include "americas/src/sub_story/game/network/network_142bea8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ef20 *sub_1458beb30(void)
{
    struct class_14633ef20 *v1;

    v1 = (struct class_14633ef20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ef20 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ef20 *class_14633ef20::ctor()
{
    this->vt = ((struct class_14633ef20_vtbl *)((void *)&g_14633ef20));
    this->f0x8_32 = 0;
    return this;
}
