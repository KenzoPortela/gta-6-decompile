#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4b70.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9300 *sub_1417c4b70(void)
{
    struct class_1461a9300 *v1;

    v1 = (struct class_1461a9300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461a9300 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9300 *class_1461a9300::ctor()
{
    this->vt = ((struct class_1461a9300_vtbl *)((void *)&g_1461a9300));
    return this;
}
