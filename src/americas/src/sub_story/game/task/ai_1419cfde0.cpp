#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419cfde0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4ee90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fec90 *sub_1419cfde0(void)
{
    struct class_1465fec90 *v1;

    v1 = (struct class_1465fec90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465fec90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fec90 *class_1465fec90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fec90_vtbl *)((void *)&g_1465fec90));
    this->f0x10_64 = 0x100000000;
    this->f0x18_64 = 0;
    return this;
}
