#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

void sub_145d29800(struct s_145d29800_0 *a1, struct s_145d29800_1 *a2)
{
    struct s_145d29800_32 *v1;
    struct s_1452fbe00_1 *v2;

    v1 = (struct s_145d29800_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v2 != NULL) {
            a2->f0xc_32 = (uint32_t)sub_141779710(v1, v2, 1, 1, 1);
            a2->f0x10_32 = (uint32_t)sub_141779710(a1->f0x50_64, v2, 0, 1, 1);
        }
    }
    return;
}
