#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dce10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9ab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146621190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dce10_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420dce10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x14_32, 0, 1, 0, 0, 0);
    }
    return v2;
}
