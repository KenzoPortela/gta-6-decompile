#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141426e40.h"
#include "americas/src/sub_story/game/text/text_1410ff150.h"
#include "americas/src/sub_story/game/animation/animation_1410ff1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463357f0 *sub_141426e40(void)
{
    struct class_1463357f0 *v1;

    v1 = (struct class_1463357f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1463357f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463357f0 *class_1463357f0::ctor()
{
    ((struct class_1463357e0 *)((struct class_1463357e0 *)this))->ctor();
    this->vt = ((struct class_1463357f0_vtbl *)((void *)&g_1463357f0));
    this->f0x30_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}
