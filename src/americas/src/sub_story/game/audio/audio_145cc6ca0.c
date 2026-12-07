#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cc6ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t class_146211010__vf21(uint64_t a1, struct s_145cc6ca0_1 *a2)
{
    struct s_145cc6ca0_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_145cc6ca0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x10_8 & 0x20) >> 5;
        }
    }
    return 0;
}
