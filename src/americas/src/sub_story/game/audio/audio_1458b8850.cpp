#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8850.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"

struct class_1466412f0 *class_1466412f0::ctor()
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_1466412f0_vtbl *)((void *)&g_1466412f0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 1;
    return this;
}
