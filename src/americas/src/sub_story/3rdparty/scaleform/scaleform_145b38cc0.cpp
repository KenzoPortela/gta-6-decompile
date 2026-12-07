#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38cc0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_1446197e0.h"

void sub_145b38cc0(uint64_t a1, struct class_146640570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640570 *)(a2))->ctor(); return;
}

struct class_146640570 *class_146640570::ctor()
{
    v256_t v1, v2;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f340;
    this->vt = ((struct class_146640570_vtbl *)((void *)&g_146640570));
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    this->f0x50_64 = 0x42b3000041a00000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3dcccccd41000000;
    v2 = *(v256_t *)&g_14617f3a0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3e99999a3f800000;
    *(v256_u *)(((char *)((void *)this)) + 128) = v2;
    this->f0xa0_32 = 0x40266666;
    return this;
}
