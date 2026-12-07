#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246eed0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1466c7160 *class_1466c7160::class_1461dc3f0__deleting_dtor(uint32_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)this + 16)))->ctor_3();
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
