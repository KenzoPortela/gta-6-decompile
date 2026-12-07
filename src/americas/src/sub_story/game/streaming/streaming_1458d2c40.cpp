#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2c40.h"
#include "americas/src/sub_story/game/task/ai_142049cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ecd50 *sub_1458d2c40(void)
{
    struct class_1464ecd50 *v1;

    v1 = (struct class_1464ecd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464ecd50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ecd50 *class_1464ecd50::ctor()
{
    this->vt = ((struct class_1464ecd50_vtbl *)((void *)&g_1464ecd50));
    this->f0x8_64 = 0x100000000;
    return this;
}
