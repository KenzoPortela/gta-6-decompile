#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f73a90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

uint64_t class_1461d9250::vf32()
{
    struct s_141f73a90_32 *v1;

    v1 = (struct s_141f73a90_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145020220(v1->f0x30_8, v1->f0x9c_32)));
}
