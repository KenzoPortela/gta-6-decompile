#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e15e8 *sub_140fbe690(void)
{
    struct class_1466e15e8 *v1;

    v1 = (struct class_1466e15e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466e15e8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466e15e8 *class_1466e15e8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466e15e8_vtbl *)((void *)&g_1466e15e8));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}
