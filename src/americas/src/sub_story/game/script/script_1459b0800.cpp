#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0800.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/audio/audio_141fc3390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463257f0 *sub_1459b0800(void)
{
    struct class_1463257f0 *v1;

    v1 = (struct class_1463257f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463257f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463257f0 *class_1463257f0::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_1463257f0_vtbl *)((void *)&g_1463257f0));
    this->f0x28_64 = 0x4040000000000000;
    return this;
}
