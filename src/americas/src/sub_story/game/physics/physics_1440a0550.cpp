#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a0550.h"
#include "americas/src/sub_story/game/audio/audio_140013670.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/physics/physics_1440a0100.h"

int32_t class_1465a3300::vf6()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = v2 != 1 ? v2 + (uint64_t)this + 32 : 0;
    v4 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    v5 = 0;
    while (v4 != v5) {
        v1 = sub_140013670(*(uint8_t *)(v3 + v5), (uint32_t)v1);
        v5 = v5 + 1;
    }
    return v1;
}
