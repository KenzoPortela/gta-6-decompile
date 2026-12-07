#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872620.h"
#include "americas/src/sub_story/game/scene/scene_1442e6f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cbe40 *sub_145872620(void)
{
    struct class_1465cbe40 *v1;

    v1 = (struct class_1465cbe40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cbe40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cbe40 *class_1465cbe40::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbe40_vtbl *)((void *)&g_1465cbe40));
    this->f0x10_64 = 0x40000000c0000000;
    return this;
}
