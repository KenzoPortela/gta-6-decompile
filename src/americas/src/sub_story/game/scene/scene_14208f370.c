#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int32_t sub_14208f370(struct s_14208f370_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14208f370_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (a1->f0x30_8 != 4) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v3 = (struct s_14208f370_32 *)sub_144de6230(v2);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            v1 = 0;
        }
    }
    return v1;
}
