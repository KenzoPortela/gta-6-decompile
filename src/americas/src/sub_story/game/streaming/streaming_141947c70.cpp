#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141843f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196320 *sub_141947c70(void)
{
    struct class_146196320 *v1;

    v1 = (struct class_146196320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146196320 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196320 *class_146196320::ctor()
{
    ((struct class_1461963e0 *)((struct class_1461963e0 *)this))->ctor();
    this->vt = ((struct class_146196320_vtbl *)((void *)&g_146196320));
    return this;
}
