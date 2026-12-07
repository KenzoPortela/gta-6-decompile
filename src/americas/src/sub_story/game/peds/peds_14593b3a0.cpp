#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323710 *sub_14593b3a0(void)
{
    struct class_146323710 *v1;

    v1 = (struct class_146323710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323710 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323710 *class_146323710::ctor()
{
    this->vt = ((struct class_146323710_vtbl *)((void *)&g_146323710));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
