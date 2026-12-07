#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebe150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145ebe150(uint64_t a1, struct s_145ebe150_1 *a2)
{
    struct s_145ebe150_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_145ebe150_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0xfa_8 == 1;
        }
    }
    return 0;
}
