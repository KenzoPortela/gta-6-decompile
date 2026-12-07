#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161ddf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4250 *sub_14161ddf0(void)
{
    struct class_1463b4250 *v1;

    v1 = (struct class_1463b4250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_1463b4250 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4250 *class_1463b4250::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4250_vtbl *)((void *)&g_1463b4250));
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_64 = 0xbf80000000000000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 140) = v256(0, 0, 0, 0);
    this->f0xd0_8 = 1;
    this->f0xe8_64 = 0;
    return this;
}
