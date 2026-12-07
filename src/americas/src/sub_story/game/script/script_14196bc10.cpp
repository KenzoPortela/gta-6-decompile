#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196bc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196af0 *sub_14196bc10(void)
{
    struct class_146196af0 *v1;

    v1 = (struct class_146196af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146196af0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196af0 *class_146196af0::ctor()
{
    this->vt = ((struct class_146196af0_vtbl *)((void *)&g_146196af0));
    this->f0x8_64 = 0;
    this->f0xe_64 = 0;
    return this;
}
