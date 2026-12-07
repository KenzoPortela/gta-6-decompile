#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141601810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658f670 *sub_141601810(void)
{
    struct class_14658f670 *v1;

    v1 = (struct class_14658f670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14658f670 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658f670 *class_14658f670::ctor()
{
    this->vt = ((struct class_14658f670_vtbl *)((void *)&g_14658f670));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf800000bf800000;
    return this;
}
