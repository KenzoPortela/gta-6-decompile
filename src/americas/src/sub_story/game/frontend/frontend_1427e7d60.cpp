#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7d60.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/network/network_144032da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ed560 *sub_1427e7d60(void)
{
    struct class_1462ed560 *v1;

    v1 = (struct class_1462ed560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462ed560 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427e7d90(uint64_t a1, struct class_1462ed560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ed560 *)(a2))->ctor(); return;
}

struct class_1462ed560 *class_1462ed560::ctor()
{
    ((struct class_14658e180 *)((struct class_14658e180 *)this))->ctor();
    this->vt = ((struct class_1462ed560_vtbl *)((void *)&g_1462ed560));
    this->f0x28_8 = 0;
    return this;
}
