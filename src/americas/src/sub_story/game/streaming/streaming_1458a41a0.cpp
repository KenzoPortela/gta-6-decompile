#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a41a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fde60 *sub_1458a41a0(void)
{
    struct class_1465fde60 *v1;

    v1 = (struct class_1465fde60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465fde60 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fde60 *class_1465fde60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fde60_vtbl *)((void *)&g_1465fde60));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f80000000000000;
    this->f0x1c_16 = 257;
    return this;
}
