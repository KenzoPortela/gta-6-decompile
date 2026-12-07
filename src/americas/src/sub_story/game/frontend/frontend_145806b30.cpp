#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806b30.h"
#include "americas/src/sub_story/game/streaming/streaming_142300ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9160 *sub_145806b30(void)
{
    struct class_1461a9160 *v1;

    v1 = (struct class_1461a9160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9160 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9160 *class_1461a9160::ctor()
{
    this->vt = ((struct class_1461a9160_vtbl *)((void *)&g_1461a9160));
    this->f0x8_64 = 0;
    return this;
}
