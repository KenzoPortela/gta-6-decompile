#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d530.h"
#include "americas/src/sub_story/game/renderer/renderer_143604710.h"
#include "americas/src/sub_story/game/renderer/renderer_143604720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464783c0 *sub_145a8d530(void)
{
    struct class_1464783c0 *v1;

    v1 = (struct class_1464783c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1464783c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464783c0 *class_1464783c0::ctor()
{
    this->vt = ((struct class_1464783c0_vtbl *)((void *)&g_1464783c0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    return this;
}
