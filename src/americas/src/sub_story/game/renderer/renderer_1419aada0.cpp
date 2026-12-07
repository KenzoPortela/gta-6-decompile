#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aada0.h"
#include "americas/src/sub_story/game/peds/peds_14142ffa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ed70 *sub_1419aada0(void)
{
    struct class_14633ed70 *v1;

    v1 = (struct class_14633ed70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14633ed70 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ed70 *class_14633ed70::ctor()
{
    this->vt = ((struct class_14633ed70_vtbl *)((void *)&g_14633ed70));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return this;
}
