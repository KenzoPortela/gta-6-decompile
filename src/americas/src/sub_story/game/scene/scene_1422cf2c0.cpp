#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cf2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619ca50 *sub_1422cf2c0(void)
{
    struct class_14619ca50 *v1;

    v1 = (struct class_14619ca50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619ca50 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422cf2f0(uint64_t a1, struct class_14619ca50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619ca50 *)(a2))->ctor(); return;
}

struct class_14619ca50 *class_14619ca50::ctor()
{
    this->vt = ((struct class_14619ca50_vtbl *)((void *)&g_14619ca50));
    this->f0x8_8 = 0;
    return this;
}
