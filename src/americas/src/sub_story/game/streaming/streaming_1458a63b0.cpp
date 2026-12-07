#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/script/script_1416a6d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6420.h"

struct class_14637dc20 *class_14637dc20::ctor()
{
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    this->vt = ((struct class_14637dc20_vtbl *)((void *)&g_14637dc20));
    ((struct class_146380080 *)((struct class_146380080 *)((uint64_t)this + 112)))->ctor();
    this->f0x104_64 = 0xfffcffff;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0xff_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x110_64 = (uint64_t)&g_146383208;
    this->f0x128_8 = 0;
    this->f0x68_32 = 0;
    return this;
}
