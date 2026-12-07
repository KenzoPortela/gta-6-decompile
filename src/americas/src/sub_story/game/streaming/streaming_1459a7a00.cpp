#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463231b0 *sub_1459a7a00(void)
{
    struct class_1463231b0 *v1;

    v1 = (struct class_1463231b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1463231b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463231b0 *class_1463231b0::ctor()
{
    this->vt = ((struct class_1463231b0_vtbl *)((void *)&g_1463231b0));
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
