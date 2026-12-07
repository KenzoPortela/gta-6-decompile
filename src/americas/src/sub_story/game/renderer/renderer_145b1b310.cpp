#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b310.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_1446190b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b3b0.h"

void sub_145b1b310(uint64_t a1, struct class_146640668 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640668 *)(a2))->ctor(); return;
}

struct class_146640668 *class_146640668::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f140;
    this->vt = ((struct class_146640668_vtbl *)((void *)&g_146640668));
    this->f0x30_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x41200000;
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    this->f0x70_64 = 0x41200000c2b3cccd;
    this->f0x78_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0x3e800001388;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0x3e8000003e8;
    this->f0x8c_64 = 0x3e8000003e8;
    sub_145b1b3b0(((struct s_145b1b3b0_0 *)(((char *)((void *)this)) + 148)));
    return this;
}
