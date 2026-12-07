#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142451eb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int8_t class_1461d8dd0::vf11()
{
    struct s_142451eb0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142451eb0_32 *)this->f0x1c8_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144e66270(v1->f0xc_32);
        v2 = (uint32_t)v3 != 0;
    }
    return v2;
}
