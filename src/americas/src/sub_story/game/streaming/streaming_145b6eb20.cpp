#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6eb20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"

struct class_1461b2670 *class_1461b2670::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461b2670_vtbl *)((void *)&g_1461b2670));
    (*(uint64_u *)((char *)(this) + 0x80)) = 0;
    (*(uint64_u *)((char *)(this) + 0x86)) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    sub_144daa2b0(((char *)((void *)this)) + 192);
    this->f0xc8_32 = 0;
    this->f0xcb_32 = 0;
    return this;
}
