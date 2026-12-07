#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145969a60.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e9450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb240 *sub_145969a60(void)
{
    struct class_1465cb240 *v1;

    v1 = (struct class_1465cb240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cb240 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb240 *class_1465cb240::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb240_vtbl *)((void *)&g_1465cb240));
    this->f0x10_32 = 0xffffffff;
    return this;
}
