#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145969ab0.h"
#include "americas/src/sub_story/game/animation/animation_1420c2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb070 *sub_145969ab0(void)
{
    struct class_1465cb070 *v1;

    v1 = (struct class_1465cb070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cb070 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cb070 *class_1465cb070::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb070_vtbl *)((void *)&g_1465cb070));
    this->f0x10_32 = 0x3f800000;
    return this;
}
