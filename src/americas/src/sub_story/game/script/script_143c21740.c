#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_143c21740(struct s_143c21740_0 *a1, struct s_1403d1eb0_2 *a2)
{
    uint8_t v1, v4;
    struct s_143c21740_32 *v2, *v3;

    if (a1 == NULL || a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143c21740_32 *)sub_144fc0920(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_143c21740_32 *)sub_1403d1eb0(v2->f0x14_32, v2->f0x18_64, a2);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}
