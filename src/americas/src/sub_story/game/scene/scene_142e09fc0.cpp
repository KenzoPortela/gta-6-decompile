#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e09fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e0a030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463852e0 *sub_142e09fc0(void)
{
    struct class_1463852e0 *v1;

    v1 = (struct class_1463852e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1463852e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e09ff0(uint64_t a1, struct class_1463852e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463852e0 *)(a2))->ctor(); return;
}

struct class_1463852e0 *class_1463852e0::ctor()
{
    ((struct class_146385260 *)((struct class_146385260 *)this))->ctor();
    this->vt = ((struct class_1463852e0_vtbl *)((void *)&g_1463852e0));
    this->f0x40_32 = 0xbf800000;
    return this;
}
