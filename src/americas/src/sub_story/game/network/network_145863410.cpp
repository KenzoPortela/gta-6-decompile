#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637fee0 *sub_145863410(void)
{
    struct class_14637fee0 *v1;

    v1 = (struct class_14637fee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14637fee0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637fee0 *class_14637fee0::ctor()
{
    this->vt = ((struct class_14637fee0_vtbl *)((void *)&g_14637fee0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x3d_64 = 0;
    return this;
}
