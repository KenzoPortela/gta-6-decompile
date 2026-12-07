#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fa0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"

struct class_1463d8f38 *class_1463d8f38::ctor()
{
    this->vt = ((struct class_1463d8f38_vtbl *)((void *)&g_1463d8f38));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xffffffff000007d0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 1;
    this->f0x28_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    sub_1412fe110(this);
    return this;
}
