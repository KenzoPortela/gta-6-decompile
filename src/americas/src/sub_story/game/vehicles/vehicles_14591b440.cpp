#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b440.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd10a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd10b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380220 *sub_14591b440(void)
{
    struct class_146380220 *v1;

    v1 = (struct class_146380220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146380220 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380220 *class_146380220::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380220_vtbl *)((void *)&g_146380220));
    this->f0x84_32 = 0;
    this->f0x88_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 149) = 0;
    this->f0xa8_64 = 0x4120000040a00000;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 193) = 0;
    return this;
}
