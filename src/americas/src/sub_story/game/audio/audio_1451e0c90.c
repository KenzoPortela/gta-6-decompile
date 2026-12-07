#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"

uint64_t sub_1451e0c90(struct s_1451e0c90_0 *a1)
{
    struct s_1451e0c90_32 *v1;
    struct s_1451e0c90_33 *v2;

    v1 = (struct s_1451e0c90_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1451e0c90_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            return sub_1451e0ce0(a1, v2->f0xd8_32, 0);
        }
    }
    return 0;
}
