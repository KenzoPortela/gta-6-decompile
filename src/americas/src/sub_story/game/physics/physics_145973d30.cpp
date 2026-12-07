#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973d30.h"
#include "americas/src/sub_story/game/task/ai_14069ba70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ffb70 *sub_145973d30(void)
{
    struct class_1465ffb70 *v1;

    v1 = (struct class_1465ffb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ffb70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ffb70 *class_1465ffb70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffb70_vtbl *)((void *)&g_1465ffb70));
    this->f0x10_64 = 0xffffffffffffffff;
    return this;
}
