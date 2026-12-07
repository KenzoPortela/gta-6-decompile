#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fdf80 *sub_141746df0(void)
{
    struct class_1465fdf80 *v1;

    v1 = (struct class_1465fdf80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fdf80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fdf80 *class_1465fdf80::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdf80_vtbl *)((void *)&g_1465fdf80));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xfffe796000000000;
    this->f0x20_32 = 0x186a0;
    return this;
}
