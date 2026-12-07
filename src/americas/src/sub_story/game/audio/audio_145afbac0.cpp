#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145afbac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/animation/animation_142cccf40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146362ce0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145afbac0_32 *v1;
    struct s_141d45400_2 *v2;
    struct s_141d45140_0 *v3;

    v1 = (struct s_145afbac0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_141d45400_2 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v1 != NULL) {
        v3 = (struct s_141d45140_0 *)sub_141169b70(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_141d45140(v3, v2); return;
        }
    }
    return;
}
