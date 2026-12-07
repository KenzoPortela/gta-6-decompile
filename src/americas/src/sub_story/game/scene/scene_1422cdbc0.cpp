#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cdbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619cd20 *sub_1422cdbc0(void)
{
    struct class_14619cd20 *v1;

    v1 = (struct class_14619cd20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14619cd20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422cdbf0(uint64_t a1, struct class_14619cd20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cd20 *)(a2))->ctor(); return;
}

struct class_14619cd20 *class_14619cd20::ctor()
{
    this->vt = ((struct class_14619cd20_vtbl *)((void *)&g_14619cd20));
    return this;
}
