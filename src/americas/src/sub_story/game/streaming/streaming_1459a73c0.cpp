#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a73c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142301870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145835960.h"

struct class_1461a9040 *sub_1459a73c0(void)
{
    struct class_1461a9040 *v1;

    v1 = (struct class_1461a9040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461a9040 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9040 *class_1461a9040::ctor()
{
    ((struct class_1461a9010 *)((struct class_1461a9010 *)this))->ctor();
    this->vt = ((struct class_1461a9040_vtbl *)((void *)&g_1461a9040));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
