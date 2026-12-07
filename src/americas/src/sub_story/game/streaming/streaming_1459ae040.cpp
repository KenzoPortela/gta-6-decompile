#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae040.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/audio/audio_141fc3530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146325770 *sub_1459ae040(void)
{
    struct class_146325770 *v1;

    v1 = (struct class_146325770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146325770 *)(v1))->ctor();
    }
    return v1;
}

struct class_146325770 *class_146325770::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_146325770_vtbl *)((void *)&g_146325770));
    this->f0x28_32 = 0;
    this->f0x2c_16 = 257;
    return this;
}
