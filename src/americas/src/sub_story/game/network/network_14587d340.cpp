#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d340.h"
#include "americas/src/sub_story/game/network/network_141a15c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146476ef0 *sub_14587d340(void)
{
    struct class_146476ef0 *v1;

    v1 = (struct class_146476ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146476ef0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146476ef0 *class_146476ef0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476ef0_vtbl *)((void *)&g_146476ef0));
    this->f0x10_32 = 0;
    return this;
}
