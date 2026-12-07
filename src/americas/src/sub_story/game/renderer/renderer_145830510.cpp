#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145830510.h"
#include "americas/src/sub_story/game/task/ai_142dd2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637ff40 *sub_145830510(void)
{
    struct class_14637ff40 *v1;

    v1 = (struct class_14637ff40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14637ff40 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637ff40 *class_14637ff40::ctor()
{
    ((struct class_14637ff20 *)((struct class_14637ff20 *)this))->ctor();
    this->vt = ((struct class_14637ff40_vtbl *)((void *)&g_14637ff40));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}

struct class_14637ff20 *class_14637ff20::ctor()
{
    this->vt = ((struct class_14637ff20_vtbl *)((void *)&g_14637ff20));
    this->f0x8_64 = 0xbf800000bf800000;
    this->f0x10_32 = 0;
    return this;
}
