#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310420.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int32_t sub_141310420(struct s_141310420_0 *a1)
{
    uint32_t v1, v2;
    struct s_141310420_32 *v3;
    uint32_t local_14;

    sub_140bea090(a1, &local_14);
    v1 = local_14;
    v2 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 255;
    if (v1 != 0) {
        v3 = (struct s_141310420_32 *)sub_144f61f30(v1);
        if (v3 != NULL) {
            if (v3->f0x344_8 == 7) {
                v2 = 255;
            } else {
                v2 = a1->f0xd8_32;
            }
        }
    }
    return v2;
}
