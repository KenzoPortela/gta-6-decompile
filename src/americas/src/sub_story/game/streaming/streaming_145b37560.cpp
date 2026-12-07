#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b37560.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_144950160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a17c8 *sub_145b37560(void)
{
    struct class_1466a17c8 *v1;

    v1 = (struct class_1466a17c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 16);
    if (v1 != NULL) {
        ((struct class_1466a17c8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a17c8 *class_1466a17c8::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a17c8_vtbl *)((void *)&g_1466a17c8));
    this->f0x20_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_64 = 0x3f0000003f000000;
    this->f0x50_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    this->f0x70_64 = 0x3f0000003f000000;
    this->f0x80_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f8000003f800000;
    this->f0xa0_64 = 0x3f0000003f000000;
    this->f0xb0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f8000003f800000;
    this->f0xd0_64 = 0x3f0000003f000000;
    this->f0xe0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f8000003f800000;
    this->f0x100_64 = 0x3f0000003f000000;
    this->f0x110_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f8000003f800000;
    this->f0x130_64 = 0x3f0000003f000000;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
