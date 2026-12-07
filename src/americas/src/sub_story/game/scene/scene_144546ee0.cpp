#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546ee0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t class_14662bf00::vf15(uint32_t a2)
{
    struct s_14241c970_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241a320(v1, a2, local_4);
    }
    return v2;
}
