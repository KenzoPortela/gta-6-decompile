#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102920.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

int8_t class_146646300::vf4(struct s_14004dc20_0 *a2)
{
    uint8_t v1;
    struct s_142102920_32 *v2;

    if (__builtin_expect(!!(sub_144e6ea20(a2, this->f0x10_32) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142102920_32 *)sub_144ea4d00();
        v1 = v2->f0x12c_32 == 4;
    }
    return v1;
}
