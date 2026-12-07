#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d6a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *class_1462e68f0::vf82()
{
    struct s_14501d6a0_32 *v1;
    struct s_14501d6a0_33 *v2;

    v1 = (struct s_14501d6a0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(this)));
    if (v1 != NULL) {
        if (sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64) != 0) {
            v2 = ((struct s_140014c60_34 *)(*(ptr_u *)(v1->f0x1a8_64 + 24)));
            return (void *)v2->f0x18_64;
        }
    }
    v2 = (struct s_14501d6a0_33 *)sub_144e91330(((struct class_1463e5de0 *)(this->f0x20_64)));
    if (v2 == NULL) {
        return NULL;
    }
    return (void *)v2->f0x18_64;
}
