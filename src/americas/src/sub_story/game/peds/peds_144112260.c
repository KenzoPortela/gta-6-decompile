#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144112260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int32_t sub_144112260(struct s_144112260_0 *a1)
{
    struct s_144112260_32 *v1;

    v1 = (struct s_144112260_32 *)sub_14536abf0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143b01150(v1->f0x20_64);
}
