#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bba90.h"
#include "americas/src/sub_story/game/streaming/streaming_143305bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143305c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1c70 *sub_1458bba90(void)
{
    struct class_1463f1c70 *v1;

    v1 = (struct class_1463f1c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1463f1c70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463f1c70 *class_1463f1c70::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463f1c70_vtbl *)((void *)&g_1463f1c70));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_32 = 0;
    this->f0x64_16 = 0;
    return this;
}
