#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"

struct class_1461b2790 *class_1461b2790::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461b2790_vtbl *)((void *)&g_1461b2790));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0;
    sub_145a8fc30(((char *)((void *)this)) + 168);
    this->f0xb4_8 = 0;
    return this;
}

void *sub_145a8fc30(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 8) = 1;
    *(uint8_t *)(((char *)(a1)) + 10) = 1;
    return a1;
}
