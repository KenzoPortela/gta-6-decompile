#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0c80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/peds/peds_14233e5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b65a0 *sub_1458c0c80(void)
{
    struct class_1461b65a0 *v1;

    v1 = (struct class_1461b65a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(376, 8);
    if (v1 != NULL) {
        ((struct class_1461b65a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b65a0 *class_1461b65a0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b65a0_vtbl *)((void *)&g_1461b65a0));
    this->f0x8_64 = (uint64_t)&g_1461b6638;
    this->f0x10_64 = (uint64_t)&g_1461b6648;
    this->f0x18_64 = (uint64_t)&g_1461b6658;
    this->f0x20_64 = (uint64_t)&g_1461b6668;
    this->f0x28_64 = (uint64_t)&g_1461b6678;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 64)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x16e_64 = 0;
    return this;
}
