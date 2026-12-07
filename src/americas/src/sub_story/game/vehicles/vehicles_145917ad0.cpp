#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_14049b9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c820 *sub_145917ad0(void)
{
    struct class_14619c820 *v1;

    v1 = (struct class_14619c820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c820 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c820 *class_14619c820::ctor()
{
    this->vt = ((struct class_14619c820_vtbl *)((void *)&g_14619c820));
    this->f0x8_8 = 1;
    return this;
}
