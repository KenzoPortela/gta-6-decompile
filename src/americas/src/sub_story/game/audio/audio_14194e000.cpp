#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194e000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a3690 *sub_14194e000(void)
{
    struct class_1461a3690 *v1;

    v1 = (struct class_1461a3690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (v1 != NULL) {
        ((struct class_1461a3690 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a3690 *class_1461a3690::ctor()
{
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->deleting_dtor();
    this->vt = ((struct class_1461a3690_vtbl *)((void *)&g_1461a3690));
    this->f0x8_64 = (uint64_t)&g_1461a3890;
    this->f0x10_64 = (uint64_t)&g_1461a38a0;
    this->f0x18_64 = (uint64_t)&g_1461a38b0;
    this->f0x20_64 = (uint64_t)&g_1461a38c0;
    this->f0x28_64 = (uint64_t)&g_1461a38d0;
    this->f0x178_64 = 0x42b4000042b40000;
    return this;
}
