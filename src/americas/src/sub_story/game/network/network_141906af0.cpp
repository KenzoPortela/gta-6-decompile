#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141906af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146345ba8 *sub_141906af0(void)
{
    struct class_146345ba8 *v1;

    v1 = (struct class_146345ba8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146345ba8 *)(v1))->ctor();
    }
    return v1;
}

struct class_146345ba8 *class_146345ba8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345ba8_vtbl *)((void *)&g_146345ba8));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0xbf800000;
    return this;
}
