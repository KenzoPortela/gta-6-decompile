#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145810430.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3e00 *sub_145810430(void)
{
    struct class_1463a3e00 *v1;

    v1 = (struct class_1463a3e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3e00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3e00 *class_1463a3e00::ctor()
{
    this->vt = ((struct class_1463a3e00_vtbl *)((void *)&g_1463a3e00));
    this->f0x8_64 = 0x1f400000000;
    return this;
}
