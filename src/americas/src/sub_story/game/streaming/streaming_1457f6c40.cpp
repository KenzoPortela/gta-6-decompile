#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fb70.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a1828 *sub_1457f6c40(void)
{
    struct class_1466a1828 *v1;

    v1 = (struct class_1466a1828 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 16);
    if (v1 != NULL) {
        ((struct class_1466a1828 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a1828 *class_1466a1828::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a1828_vtbl *)((void *)&g_1466a1828));
    this->f0xb0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0x3f800000;
    this->f0x120_64 = (uint64_t)&g_14671a010;
    this->f0x128_64 = 0;
    this->f0x130_64 = (uint64_t)&g_14671a010;
    this->f0x138_64 = 0;
    this->f0x140_64 = (uint64_t)&g_14671a010;
    this->f0x148_64 = 0;
    this->f0x150_64 = (uint64_t)&g_14671a010;
    this->f0x158_64 = 0;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
