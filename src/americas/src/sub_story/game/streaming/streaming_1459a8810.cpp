#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8810.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f100.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8880.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a88b0.h"

void sub_1459a8810(uint64_t a1, struct class_14634a4d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a4d8 *)(a2))->ctor(); return;
}

struct class_14634a4d8 *class_14634a4d8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a4d8_vtbl *)((void *)&g_14634a4d8));
    this->f0x10_64 = 0;
    sub_1459a8880(((struct s_1400df830_33 *)(((char *)((void *)this)) + 24)));
    this->f0x5c_8 = 0;
    sub_1459a88b0(((struct s_1459a88b0_0 *)(((char *)((void *)this)) + 96)));
    sub_1457d8d30(((char *)((void *)this)) + 168);
    this->f0xb0_64 = 0;
    return this;
}
