#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a560a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c5120 *sub_145a560a0(void)
{
    struct class_1465c5120 *v1;

    v1 = (struct class_1465c5120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465c5120 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c5120 *class_1465c5120::ctor()
{
    this->vt = ((struct class_1465c5120_vtbl *)((void *)&g_1465c5120));
    this->f0x8_32 = 0;
    return this;
}
