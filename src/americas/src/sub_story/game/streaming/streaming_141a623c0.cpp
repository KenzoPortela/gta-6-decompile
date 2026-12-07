#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a623c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

struct class_146195e20 *sub_141a623c0(void)
{
    struct class_146195e20 *v1;

    v1 = (struct class_146195e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146195e20 *)(v1))->ctor();
    }
    return v1;
}

struct class_146195e20 *class_146195e20::ctor()
{
    sub_144ec8b40();
    ((struct class_14630da30 *)((struct class_14630da30 *)this))->ctor(((uint64_t)(sub_1418ba5f0())));
    this->vt = ((struct class_146195e20_vtbl *)((void *)&g_146195e20));
    this->f0x18_64 = (uint64_t)&g_146198058;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    this->f0x37_64 = 0;
    this->f0x3f_8 = 0;
    this->f0x40_16 = 257;
    return this;
}
