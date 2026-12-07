#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437133c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140fd1400.h"
#include "americas/src/sub_story/game/audio/audio_143713370.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"

int32_t class_1464fb0f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fd1400_0 *v1;
    struct s_144fc0db0_1 *v2;

    v1 = (struct s_140fd1400_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fc0db0_1 *)sub_144e587b0(a2, this->f0x14_32);
    if (v2 == NULL) {
        return sub_140fd1400(v1);
    }
    return sub_14385dbb0(v1, v2);
}
