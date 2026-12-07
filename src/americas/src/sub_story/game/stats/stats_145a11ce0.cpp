#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145798840.h"

struct class_14634a4c8 *class_14634a4c8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a4c8_vtbl *)((void *)&g_14634a4c8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_16 = 257;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
