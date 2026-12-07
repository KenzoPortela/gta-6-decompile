#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885580.h"
#include "americas/src/sub_story/game/task/ai_142049c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ecdf0 *sub_145885580(void)
{
    struct class_1464ecdf0 *v1;

    v1 = (struct class_1464ecdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecdf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ecdf0 *class_1464ecdf0::ctor()
{
    this->vt = ((struct class_1464ecdf0_vtbl *)((void *)&g_1464ecdf0));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 2;
    return this;
}
