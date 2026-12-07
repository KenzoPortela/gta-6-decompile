#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e5dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t class_14660f470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5dc0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (struct s_1420e5dc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(sub_144e59150(v1->f0x9c_32) + 348);
        v4 = *(uint32_u *)(((char *)(sub_144ef6450(v3))) + 156);
        v2 = v4 == this->f0x14_32;
    }
    return v2;
}
