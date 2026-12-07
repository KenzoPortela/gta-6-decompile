#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c07e0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d6f8 *sub_1458c07e0(void)
{
    struct class_14652d6f8 *v1;

    v1 = (struct class_14652d6f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14652d6f8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14652d6f8 *class_14652d6f8::ctor()
{
    this->vt = ((struct class_14652d6f8_vtbl *)((void *)&g_14652d6f8));
    this->f0x8_64 = 0;
    return this;
}
