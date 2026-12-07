#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_142145500(struct s_142145500_0 *a1)
{
    uint32_t v1;
    struct s_142145500_32 *v2;
    struct s_142145500_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145500_32 *)sub_144e59150(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142145500_33 *)v2->f0x88_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x118_32;
            }
        }
    }
    return v1;
}
