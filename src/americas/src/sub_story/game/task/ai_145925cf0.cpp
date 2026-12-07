#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143609050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464781d0 *sub_145925cf0(void)
{
    struct class_1464781d0 *v1;

    v1 = (struct class_1464781d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464781d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464781d0 *class_1464781d0::ctor()
{
    this->vt = ((struct class_1464781d0_vtbl *)((void *)&g_1464781d0));
    this->f0x8_32 = 8;
    return this;
}
