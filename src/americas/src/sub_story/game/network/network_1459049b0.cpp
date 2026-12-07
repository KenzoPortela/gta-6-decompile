#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459049b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1449522c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1449522d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_14669fff0 *sub_1459049b0(void)
{
    struct class_14669fff0 *v1;

    v1 = (struct class_14669fff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_14669fff0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14669fff0 *class_14669fff0::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_14669fff0_vtbl *)((void *)&g_14669fff0));
    this->f0x20_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_64 = 0x3f0000003f000000;
    this->f0x50_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0x3f800000;
    this->f0x118_64 = (uint64_t)&g_14671a010;
    this->f0x120_64 = 0;
    this->f0x128_64 = (uint64_t)&g_14671a010;
    this->f0x130_64 = 0;
    this->f0x138_64 = (uint64_t)&g_14671a010;
    this->f0x140_64 = 0;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
