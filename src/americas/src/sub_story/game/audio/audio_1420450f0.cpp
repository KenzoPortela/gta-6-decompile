#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420450f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/network/network_14522b460.h"

int32_t class_1464fbb10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420450f0_32 *v1;

    v1 = (struct s_1420450f0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        return sub_14522b460(v1->f0x30_8, v1->f0x9c_32);
    }
    return 0;
}
