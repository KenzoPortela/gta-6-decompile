#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820e40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3cb0 *sub_145820e40(void)
{
    struct class_1463a3cb0 *v1;

    v1 = (struct class_1463a3cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3cb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3cb0 *class_1463a3cb0::ctor()
{
    this->vt = ((struct class_1463a3cb0_vtbl *)((void *)&g_1463a3cb0));
    this->f0x8_64 = 0;
    return this;
}
