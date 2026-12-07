#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197caf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463470c0 *sub_14197caf0(void)
{
    struct class_1463470c0 *v1;

    v1 = (struct class_1463470c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_1463470c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463470c0 *class_1463470c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463470c0_vtbl *)((void *)&g_1463470c0));
    this->f0x10_32 = 0;
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0, 0, 0, 0);
    return this;
}
