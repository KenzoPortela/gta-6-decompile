#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973270.h"
#include "americas/src/sub_story/game/system/system_142c24ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347330 *sub_145973270(void)
{
    struct class_146347330 *v1;

    v1 = (struct class_146347330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146347330 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347330 *class_146347330::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347330_vtbl *)((void *)&g_146347330));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
