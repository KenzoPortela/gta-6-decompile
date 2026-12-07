#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f920.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24f0.h"

struct class_1463800a0 *class_1463800a0::ctor()
{
    ((struct class_14637ff80 *)((struct class_14637ff80 *)this))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_1463800a0_vtbl *)((void *)&g_1463800a0));
    this->f0x50_16 = 256;
    this->f0x52_8 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    return this;
}
