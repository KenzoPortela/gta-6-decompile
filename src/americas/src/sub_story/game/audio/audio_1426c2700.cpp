#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/physics/physics_1426b9900.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628fba0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426c2700_32 *v1;

    v1 = (struct s_1426c2700_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 325;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
