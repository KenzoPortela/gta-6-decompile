#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c19c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"

uint64_t class_1465cb7e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c19c0_32 *v1;

    v1 = (struct s_1420c19c0_32 *)sub_1412a9500(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1412a94d0(v1->f0x1c_32, this->f0x10_32, this->f0x14_32, this->f0x18_8)));
}
