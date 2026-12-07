#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11d60.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a20d0.h"

struct class_14634a4f8 *class_14634a4f8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a4f8_vtbl *)((void *)&g_14634a4f8));
    this->f0x10_64 = 0x42b40000c2b40000;
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->ctor();
    this->f0x50_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
