#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416aa570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324180 *sub_1459ab3d0(void)
{
    struct class_146324180 *v1;

    v1 = (struct class_146324180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146324180 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324180 *class_146324180::ctor()
{
    this->vt = ((struct class_146324180_vtbl *)((void *)&g_146324180));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_16 = 1;
    this->f0x3c_32 = 0;
    return this;
}
