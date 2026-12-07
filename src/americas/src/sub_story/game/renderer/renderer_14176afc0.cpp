#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176afc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9080 *sub_14176afc0(void)
{
    struct class_1461a9080 *v1;

    v1 = (struct class_1461a9080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461a9080 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9080 *class_1461a9080::ctor()
{
    this->vt = ((struct class_1461a9080_vtbl *)((void *)&g_1461a9080));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 2;
    this->f0x1c_16 = 0;
    return this;
}
