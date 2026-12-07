#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141776230.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1e30 *sub_141776230(void)
{
    struct class_1463a1e30 *v1;

    v1 = (struct class_1463a1e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1463a1e30 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a1e30 *class_1463a1e30::ctor()
{
    ((struct class_1463a1df0 *)((struct class_1463a1df0 *)this))->ctor();
    this->vt = ((struct class_1463a1e30_vtbl *)((void *)&g_1463a1e30));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    return this;
}
