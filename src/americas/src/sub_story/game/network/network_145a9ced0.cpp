#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9ced0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/network/network_1419e58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463801f0 *sub_145a9ced0(void)
{
    struct class_1463801f0 *v1;

    v1 = (struct class_1463801f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        ((struct class_1463801f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463801f0 *class_1463801f0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463801f0_vtbl *)((void *)&g_1463801f0));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 140) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x42c80000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 1;
    return this;
}
