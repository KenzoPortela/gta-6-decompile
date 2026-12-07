#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925f00.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c5170 *sub_145925f00(void)
{
    struct class_1465c5170 *v1;

    v1 = (struct class_1465c5170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465c5170 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c5170 *class_1465c5170::ctor()
{
    this->vt = ((struct class_1465c5170_vtbl *)((void *)&g_1465c5170));
    this->f0x8_32 = 0;
    return this;
}
