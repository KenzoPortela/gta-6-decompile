#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333770 *sub_142b44eb0(void)
{
    struct class_146333770 *v1;

    v1 = (struct class_146333770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        ((struct class_146333770 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b44ee0(uint64_t a1, struct class_146333770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333770 *)(a2))->ctor(); return;
}

struct class_146333770 *class_146333770::ctor()
{
    ((struct class_1463336d0 *)((struct class_1463336d0 *)this))->ctor();
    this->vt = ((struct class_146333770_vtbl *)((void *)&g_146333770));
    this->f0xe0_64 = 0x1e84d00c1e84d00c;
    return this;
}
