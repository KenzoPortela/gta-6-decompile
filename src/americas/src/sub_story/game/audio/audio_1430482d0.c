#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430482d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void sub_1430482d0(void *a1, struct s_1430482d0_1 *a2)
{
    uint32_t v1;
    struct s_1430482d0_32 *v2;
    struct s_1430482d0_33 *v3;
    uint64_t v4;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_1430482d0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = (struct s_1430482d0_33 *)v2->f0x88_64;
        if (v3 == NULL) {
            v4 = sub_144ef6450(v2->f0x15c_16);
            v1 = *(uint32_u *)(v4 + ((uint64_t)((~(uint32_t)v2->f0x2b_8 >> 3) & 1) << 2) + 160);
        } else {
            v1 = v3->f0x60_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
