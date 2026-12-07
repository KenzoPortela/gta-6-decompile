#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141601860.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9090 *sub_141601860(void)
{
    struct class_1461a9090 *v1;

    v1 = (struct class_1461a9090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9090 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9090 *class_1461a9090::ctor()
{
    this->vt = ((struct class_1461a9090_vtbl *)((void *)&g_1461a9090));
    this->f0x8_64 = 0;
    return this;
}
