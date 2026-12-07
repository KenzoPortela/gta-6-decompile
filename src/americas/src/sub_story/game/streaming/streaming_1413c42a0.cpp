#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413c42a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9078 *sub_1413c42a0(void)
{
    struct class_1461a9078 *v1;

    v1 = (struct class_1461a9078 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461a9078 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9078 *class_1461a9078::ctor()
{
    this->vt = ((struct class_1461a9078_vtbl *)((void *)&g_1461a9078));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    return this;
}
