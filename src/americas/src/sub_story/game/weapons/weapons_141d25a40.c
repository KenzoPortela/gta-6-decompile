#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_141d25a40(void *a1, struct s_141d25a40_1 *a2)
{
    uint32_t v1;
    struct s_141d25a40_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_141d25a40_32 *)sub_144e59150(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x2b_8 & 8) == 0 ? (uint32_t)0x6d155a1b : 0x1c2b2213;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
