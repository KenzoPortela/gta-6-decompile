#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420470a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1464f85d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234970_0 *v1;
    uint8_t v2;

    v1 = (struct s_145234970_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = ((uint64_t)(sub_145234970(v1, this->f0x14_8, this->f0x15_8))) == (uint64_t)v1;
    }
    return (v1 != NULL) & v2;
}
