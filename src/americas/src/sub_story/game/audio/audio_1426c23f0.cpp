#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c23f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void *class_14628a4a0::vf74(void *a2)
{
    struct s_1426c23f0_32 *v1;
    uint32_t v2;
    struct s_1426c23f0_33 *v3;
    struct s_1426c23f0_34 *v4;

    v1 = (struct s_1426c23f0_32 *)sub_140886700(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1426c23f0_33 *)sub_144eaa5c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1426c23f0_34 *)v3->f0x1f08_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
