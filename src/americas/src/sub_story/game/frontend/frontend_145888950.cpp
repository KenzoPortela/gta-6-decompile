#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888950.h"
#include "americas/src/sub_story/game/peds/peds_1407c73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466424e0 *sub_145888950(void)
{
    struct class_1466424e0 *v1;

    v1 = (struct class_1466424e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466424e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466424e0 *class_1466424e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466424e0_vtbl *)((void *)&g_1466424e0));
    this->f0x10_64 = 0x3fc90fd8bfc90fd8;
    return this;
}
