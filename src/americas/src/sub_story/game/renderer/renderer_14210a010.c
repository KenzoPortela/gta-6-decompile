#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_14210a010(struct s_14210a010_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14210a010_32 *v2;
    struct s_14210a010_33 *v3;

    v1 = a1->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        return;
    }
    if (!(*(float_u *)&g_14a950790 > a2)) {
        return;
    }
    v2 = (struct s_14210a010_32 *)sub_14526f780(v1);
    if (v2 != NULL) {
        v3 = (struct s_14210a010_33 *)sub_14526f740(a1);
        if (v3 == NULL || (v3->f0x31_8 & 0x10) == 0) {
            v2->f0x1c_8 = v2->f0x1c_8 | 1;
        }
    }
    return;
}
