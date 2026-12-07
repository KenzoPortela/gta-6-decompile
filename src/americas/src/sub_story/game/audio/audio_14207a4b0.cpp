#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207a4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t class_14652c520::vf2()
{
    struct s_14207a4b0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14207a4b0_33 *v4;

    v1 = (struct s_14207a4b0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14207a4b0_33 *)sub_144da0df0(v3);
        if (v4 != NULL) {
            v5 = v4->f0x98_32;
            if (v5 != 0) {
                return v5;
            }
        }
        v2 = *(uint32_u *)(((char *)(sub_144db6340(v3))) + 1704);
    }
    return v2;
}
