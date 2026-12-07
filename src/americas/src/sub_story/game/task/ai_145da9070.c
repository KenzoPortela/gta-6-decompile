#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9070.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t class_146533a80__vf4(uint64_t a1, struct s_145da9070_1 *a2)
{
    struct s_145da9070_32 *v1;
    struct s_145da9070_33 *v2;

    v1 = (struct s_145da9070_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            v2 = (struct s_145da9070_33 *)v1->f0x20_64;
            return v2->f0x1c8_32 == 0;
        }
    }
    return 0;
}
