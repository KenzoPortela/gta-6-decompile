#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_146609830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441b4a0_32 *v1;
    struct s_14441b4a0_33 *v2;
    struct s_142c8b320_0 *v3;

    if (this->f0x1c_8 == 0 && this->f0x1d_8 != 1) {
        return 0;
    }
    v1 = (struct s_14441b4a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441b4a0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 != 1) {
        v3 = NULL;
    } else {
        v3 = ((struct s_140040ec0_34 *)(*(ptr_u *)sub_142da4c20(v2, 1)));
    }
    if (this->f0x1d_8 == 1 && v3 == NULL) {
        v3 = (struct s_142c8b320_0 *)v2->f0x4c8_64;
    }
    if (v3 != NULL) {
        return sub_142c8b320(v3, this->f0x14_32, this->f0x18_32);
    }
    return 0;
}
