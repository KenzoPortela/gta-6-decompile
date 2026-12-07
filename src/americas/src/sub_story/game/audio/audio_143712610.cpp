#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_143712580.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fb870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140567c50_0 *v1;
    struct s_140567c50_1 *v2;

    v1 = (struct s_140567c50_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140567c50_1 *)sub_144e587b0(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    return sub_140567c50(v1, v2);
}
