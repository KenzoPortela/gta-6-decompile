#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144619490.h"
#include "americas/src/sub_story/game/audio/audio_1446194c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b6090.h"
#include "americas/src/sub_story/game/audio/audio_1458b60a0.h"
#include "americas/src/sub_story/game/audio/audio_1458b60c0.h"

void sub_145b89b20(uint64_t a1, struct class_1466405e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466405e0 *)(a2))->ctor(); return;
}

struct class_1466405e0 *class_1466405e0::ctor()
{
    ((struct class_1466405d0 *)((struct class_1466405d0 *)this))->ctor();
    this->vt = ((struct class_1466405e0_vtbl *)((void *)&g_1466405e0));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    sub_1458b6090(((char *)((void *)this)) + 96);
    sub_1458b6090(((char *)((void *)this)) + 112);
    sub_1458b6090(((char *)((void *)this)) + 128);
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x42c8000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f00000042340000;
    this->f0xa0_32 = 0x3fc00000;
    this->f0xa4_16 = 257;
    sub_1458b60a0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 168)));
    this->f0xcc_32 = 0x40400000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x1f4000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x1f4000003e8;
    this->f0xe0_64 = 0x1f4000003e8;
    return this;
}
