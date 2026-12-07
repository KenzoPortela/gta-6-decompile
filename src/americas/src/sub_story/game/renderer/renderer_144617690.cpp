#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144617690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458b8850.h"

struct class_146641770 *sub_144617690(void)
{
    struct class_146641770 *v1;

    v1 = (struct class_146641770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146641770 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446176c0(uint64_t a1, struct class_146641770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641770 *)(a2))->ctor(); return;
}

struct class_146641770 *class_146641770::ctor()
{
    ((struct class_1466412f0 *)((struct class_1466412f0 *)this))->ctor();
    this->vt = ((struct class_146641770_vtbl *)((void *)&g_146641770));
    this->f0x70_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    return this;
}
