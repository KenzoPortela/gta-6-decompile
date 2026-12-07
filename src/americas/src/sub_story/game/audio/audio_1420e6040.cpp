#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660ee70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e6040_32 *v1;
    struct s_1420e6040_33 *v2;
    struct s_1420e6040_34 *v3;
    uint32_t v4;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = (struct s_1420e6040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e6040_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420e6040_34 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x118_32;
            if (v4 == this->f0x14_32) {
                return 1;
            }
        }
    }
    return 0;
}
