#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"

float class_146535930::vf103(struct class_14651ccc0 *a2)
{
    struct s_142063410_32 *v1;
    struct s_142063410_33 *v2;

    if (a2 == NULL) {
        return 0.75f;
    }
    if ((this->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_142063410_32 *)this->f0x48_64;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_142063410_33 *)a2->f0x48_64;
    }
    if (v1 != NULL && v2 != NULL) {
        if ((uint8_t)sub_144f51b50(v1->f0x9c_32) != 0 && v2->f0x30_8 == 2) {
            return 1.2f;
        }
    }
    return 0.75f;
}
