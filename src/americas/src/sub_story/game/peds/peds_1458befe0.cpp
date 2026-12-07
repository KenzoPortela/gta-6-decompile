#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458befe0.h"
#include "americas/src/sub_story/game/system/system_143ae1b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146528fc0 *sub_1458befe0(void)
{
    struct class_146528fc0 *v1;

    v1 = (struct class_146528fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146528fc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146528fc0 *class_146528fc0::ctor()
{
    this->vt = ((struct class_146528fc0_vtbl *)((void *)&g_146528fc0));
    this->f0x8_32 = 0;
    return this;
}
