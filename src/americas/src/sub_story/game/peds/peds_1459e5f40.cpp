#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e5f40.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a3160 *sub_1459e5f40(void)
{
    struct class_1461a3160 *v1;

    v1 = (struct class_1461a3160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(456, 8);
    if (v1 != NULL) {
        ((struct class_1461a3160 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a3160 *class_1461a3160::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_1461a3160_vtbl *)((void *)&g_1461a3160));
    this->f0x8_64 = (uint64_t)&g_1461a34b8;
    this->f0x10_64 = (uint64_t)&g_1461a34c8;
    this->f0x18_64 = (uint64_t)&g_1461a34d8;
    this->f0x20_64 = (uint64_t)&g_1461a34e8;
    this->f0x28_64 = (uint64_t)&g_1461a34f8;
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = 0;
    return this;
}
