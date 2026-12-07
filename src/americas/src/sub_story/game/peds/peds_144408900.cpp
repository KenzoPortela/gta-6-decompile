#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144408900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/task/ai_144408890.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450708e0.h"

int8_t class_146611e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144408900_32 *v1;
    struct s_144408900_33 *v2;
    struct s_144408900_34 *v3;

    v1 = (struct s_144408900_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144408900_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144408900_34 *)sub_145070b10(((void *)(v2->f0x1d70_64)), v2->f0x1d78_16);
            if (v3->f0x30_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
