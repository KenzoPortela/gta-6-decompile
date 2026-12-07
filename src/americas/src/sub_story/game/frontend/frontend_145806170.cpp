#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806170.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/streaming/streaming_142357350.h"
#include "americas/src/sub_story/game/streaming/streaming_1423573c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b24b0 *sub_145806170(void)
{
    struct class_1461b24b0 *v1;

    v1 = (struct class_1461b24b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461b24b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b24b0 *class_1461b24b0::ctor()
{
    ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)this))->ctor();
    this->vt = ((struct class_1461b24b0_vtbl *)((void *)&g_1461b24b0));
    this->f0x8_64 = 0;
    return this;
}
