#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145830510.h"

struct class_14637ff60 *sub_145a2e1c0(void)
{
    struct class_14637ff60 *v1;

    v1 = (struct class_14637ff60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14637ff60 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637ff60 *class_14637ff60::ctor()
{
    ((struct class_14637ff20 *)((struct class_14637ff20 *)this))->ctor();
    this->vt = ((struct class_14637ff60_vtbl *)((void *)&g_14637ff60));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    this->f0x28_64 = 0x3f8000003f800000;
    this->f0x30_64 = 0x3f800000ffffffff;
    return this;
}
